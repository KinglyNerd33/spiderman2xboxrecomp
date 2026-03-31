#define RECOMP_GENERATED_CODE
#include "recomp_types.h"
#include <stdio.h>
#include <string.h>

extern uint32_t xbox_HeapAlloc(uint32_t size, uint32_t alignment);
extern uint32_t g_seh_ebp;

static void manual_sub_00227FA0(void) {
    uint32_t size = MEM32(esp + 4);
    eax = xbox_HeapAlloc(size, 8);
    esp += 8; return;
}

static void manual_sub_0027AD10(void) {
    if (MEM32(0x4F6EA8) == 0) return;
    extern void sub_0027AD10(void);
    sub_0027AD10();
}

extern void sub_00399D74(void);
static void manual_sub_00399D74(void) {
    sub_00399D74();
    g_seh_ebp = MEM32(0) + 0x10;
}

static void manual_sub_00392298(void) {
    uint32_t _icall_esp;
    uint32_t thread_func = MEM32(esp + 4);
    uint32_t thread_arg  = MEM32(esp + 8);
    fprintf(stderr, "  [392298] thread_func=0x%08X thread_arg=0x%08X\n",
        thread_func, thread_arg);
    fflush(stderr);
    extern void sub_00392160(void);
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    sub_00392160();
    if (thread_func) {
        PUSH32(esp, thread_arg);
        _icall_esp = g_esp + 4;
        PUSH32(esp, 0);
        RECOMP_ICALL_SAFE(thread_func, _icall_esp);
    }
    fprintf(stderr, "  [392298] thread done eax=0x%08X MEM32(0x531320)=0x%08X\n",
        g_eax, MEM32(0x531320));
    fflush(stderr);
    uint32_t exit_code = eax;
    PUSH32(esp, exit_code);
    _icall_esp = g_esp + 4;
    PUSH32(esp, 0);
    RECOMP_ICALL_SAFE(MEM32(0x44C400), _icall_esp);
}

extern void sub_00393210(void);
static void manual_sub_00393210(void) {
    sub_00393210();
    uint32_t handle = MEM32(0x530FD4);
    if (handle) {
        MEM32(0x530FD4) = handle & 0xFFFFF000u;
        MEM32(0x531320) = 3;
    }
}

/* sub_0039BB2C - interlocked fetch-and-add for static init table iterator.
 * The Xbox CRT uses this to hand out unique byte offsets into the init table,
 * allowing multiple threads to safely iterate constructors/destructors.
 * Returns old counter value, advances by 'size' bytes. */
static uint32_t g_bb2c_counter = 0;
static void manual_sub_0039BB2C(void) {
    uint32_t size = MEM32(esp + 4);
    uint32_t old = g_bb2c_counter;
    g_bb2c_counter += size;
    eax = old;
    esp += 4; return;
}

recomp_func_t recomp_lookup_manual(uint32_t xbox_va) {
    if (xbox_va == 0x00227FA0) return manual_sub_00227FA0;
    if (xbox_va == 0x0027AD10) return manual_sub_0027AD10;
    if (xbox_va == 0x00399D74) return manual_sub_00399D74;
    if (xbox_va == 0x00392298) return manual_sub_00392298;
    if (xbox_va == 0x00393210) return manual_sub_00393210;
    if (xbox_va == 0x0039BB2C) return manual_sub_0039BB2C;
    return 0;
}

void recomp_icall_fail_log(uint32_t va) {
    static int count = 0;
    count++;
    if (count <= 20 || count % 1000 == 0) {
        printf("ICALL FAIL #%d: 0x%08X\n", count, va);
        fflush(stdout);
    }
}