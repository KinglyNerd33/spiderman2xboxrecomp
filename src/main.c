#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <xbox/xboxrecomp.h>

extern uint32_t g_eax, g_ecx, g_edx, g_esp;
extern uint32_t g_ebx, g_esi, g_edi;
extern uint32_t g_seh_ebp;
extern ptrdiff_t g_xbox_mem_offset;
extern uint32_t xbox_HeapAlloc(uint32_t size, uint32_t alignment);
extern volatile uint32_t g_icall_trace[16];
extern volatile uint32_t g_icall_trace_idx;

#define SM2_XBE_PATH  "game_files\\default.xbe"
#define SM2_GAME_DIR  "game_files"

extern void nv2a_hook_init(ptrdiff_t xbox_mem_offset);
extern bool nv2a_hook_handle_mmio(PCONTEXT ctx, uintptr_t fault_addr,
                                   uint32_t fault_xbox_va, int is_write);
extern bool nv2a_hook_handle_vram(uintptr_t fault_addr, uint32_t fault_xbox_va);

static BOOL load_xbe(const char *path, void **out_data, size_t *out_size);
extern void xbe_entry_point(void);
typedef void (*recomp_func_t)(void);
recomp_func_t recomp_lookup(uint32_t xbox_va);

#define XBOX_MEM32(va) (*(volatile uint32_t*)((uintptr_t)(uint32_t)(va) + g_xbox_mem_offset))

static LONG CALLBACK veh_handler(PEXCEPTION_POINTERS ep)
{
    if (ep->ExceptionRecord->ExceptionCode == EXCEPTION_ACCESS_VIOLATION) {
        uintptr_t fault_addr = ep->ExceptionRecord->ExceptionInformation[1];
        int is_write = (int)ep->ExceptionRecord->ExceptionInformation[0];
        uint32_t fault_xbox_va = (uint32_t)(fault_addr - (uintptr_t)g_xbox_mem_offset);
        if (fault_xbox_va >= 0xFD000000u && fault_xbox_va < 0xFE000000u) {
            if (nv2a_hook_handle_mmio(ep->ContextRecord, fault_addr, fault_xbox_va, is_write))
                return EXCEPTION_CONTINUE_EXECUTION;
        }
        if (fault_xbox_va >= 0xF0000000u && fault_xbox_va < 0xF4000000u) {
            if (nv2a_hook_handle_vram(fault_addr, fault_xbox_va))
                return EXCEPTION_CONTINUE_EXECUTION;
        }
        fprintf(stderr, "[CRASH] AV at RIP=0x%llX, fault=0x%llX (%s)\n",
            (unsigned long long)ep->ContextRecord->Rip,
            (unsigned long long)fault_addr, is_write ? "write" : "read");
        fprintf(stderr, "  eax=0x%08X ecx=0x%08X edx=0x%08X esp=0x%08X\n",
            g_eax, g_ecx, g_edx, g_esp);
        fprintf(stderr, "  ebx=0x%08X esi=0x%08X edi=0x%08X\n",
            g_ebx, g_esi, g_edi);
        fprintf(stderr, "  Xbox VA: 0x%08X\n", fault_xbox_va);
        fprintf(stderr, "  Last ICALLs:");
        for (int _i = 15; _i >= 0; _i--) {
            uint32_t _va = g_icall_trace[(g_icall_trace_idx - 1 - _i) & 15];
            if (_va) fprintf(stderr, " 0x%08X", _va);
        }
        fprintf(stderr, "\n");
        fflush(stderr);
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

static DWORD WINAPI game_thread(LPVOID param)
{
    (void)param;
    g_esp = XBOX_STACK_TOP;
    g_seh_ebp = g_esp - 0x10;

    int called = 0, skipped = 0;
    for (uint32_t i = 0; i < 895; i++) {
        uint32_t fptr = XBOX_MEM32(0x004AF4B4 + i*4);
        if (fptr >= 0x00390000 && fptr < 0x003C0000) { skipped++; continue; }
        recomp_func_t fn = recomp_lookup(fptr);
        if (fn) { fn(); called++; }
    }
    fprintf(stderr, "Inits: %d called, %d skipped\n", called, skipped);
    fflush(stderr);

    xbe_entry_point();
    fprintf(stderr, "Entry returned esp=0x%08X\n", g_esp);
    fflush(stderr);

    g_ecx = 0;
    g_seh_ebp = g_esp - 0x10;
    g_esp -= 4;
    XBOX_MEM32(g_esp) = 0;
    recomp_func_t ctor941 = recomp_lookup(0x000941C0);
    if (ctor941) { ctor941(); }
    uint32_t obj = g_eax;
    fprintf(stderr, "Object=0x%08X\n", obj);
    fflush(stderr);
    if (!obj) { fprintf(stderr, "Construction failed\n"); return 1; }

    g_ecx = obj;
    g_seh_ebp = g_esp - 0x10;
    recomp_func_t fn_bd20 = recomp_lookup(0x0008BD20);
    if (fn_bd20) { fn_bd20(); }
    fprintf(stderr, "Init done, entering game loop\n");
    fflush(stderr);

    recomp_func_t game_loop = recomp_lookup(0x0008BEC0);
    int frame = 0;
    uint32_t base_esp = g_esp;
    while (1) {
        g_esp = base_esp;
        g_ecx = obj;
        g_seh_ebp = g_esp - 0x10;
        g_esp -= 4;
        XBOX_MEM32(g_esp) = 0;
        if (game_loop) game_loop();
        frame++;
        if (frame % 60 == 0) {
            fprintf(stderr, "Frame %d esp=0x%08X eax=0x%08X\n", frame, g_esp, g_eax);
            fflush(stderr);
        }
        if (g_eax == 0) {
            fprintf(stderr, "Game loop returned 0 at frame %d\n", frame);
            break;
        }
    }
    return 0;
}

int main(int argc, char **argv)
{
    (void)argc; (void)argv;
    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stderr, NULL, _IONBF, 0);
    printf("=== Spider-Man 2 - Static Recompilation ===\n");
    AddVectoredExceptionHandler(1, veh_handler);

    void *xbe_data = NULL; size_t xbe_size = 0;
    if (!load_xbe(SM2_XBE_PATH, &xbe_data, &xbe_size)) {
        fprintf(stderr, "Failed to load XBE\n"); return 1;
    }
    if (!xbox_MemoryLayoutInit(xbe_data, xbe_size)) {
        fprintf(stderr, "Memory layout failed\n"); free(xbe_data); return 1;
    }
    g_xbox_mem_offset = xbox_GetMemoryOffset();
    xbox_kernel_init();
    xbox_path_init(SM2_GAME_DIR, "C:\\Users\\joeym\\AppData\\Local\\SpiderMan2");
    xbox_kernel_bridge_init();
    xbox_Direct3DCreate8(0);
    nv2a_hook_init(g_xbox_mem_offset);

    /* Run on a thread with 64MB native stack to handle deep init recursion */
    HANDLE hThread = CreateThread(NULL, 64ULL*1024*1024, game_thread, NULL,
                                   STACK_SIZE_PARAM_IS_A_RESERVATION, NULL);
    if (!hThread) { fprintf(stderr, "CreateThread failed: %lu\n", GetLastError()); return 1; }
    WaitForSingleObject(hThread, INFINITE);
    CloseHandle(hThread);
    return 0;
}

static BOOL load_xbe(const char *path, void **out_data, size_t *out_size)
{
    FILE *f = fopen(path, "rb");
    if (!f) { fprintf(stderr, "Cannot open XBE: %s\n", path); return FALSE; }
    fseek(f, 0, SEEK_END); long size = ftell(f); fseek(f, 0, SEEK_SET);
    if (size <= 0) { fclose(f); return FALSE; }
    void *data = malloc((size_t)size);
    if (!data) { fclose(f); return FALSE; }
    if (fread(data, 1, (size_t)size, f) != (size_t)size) { free(data); fclose(f); return FALSE; }
    fclose(f); *out_data = data; *out_size = (size_t)size; return TRUE;
}