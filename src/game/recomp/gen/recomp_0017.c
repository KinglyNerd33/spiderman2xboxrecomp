/**
 * Burnout 3 - Recompiled code chunk 17
 * Functions: 493 (0x0043A986 - 0x004EE860)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_0043A986
 * Original: 0x0043A986 - 0x0043A98B (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043A986(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043A986:
    g_seh_ebp = ebp; sub_0043A754(); return; /* tail jmp 0x0043A754 */

}

/**
 * sub_0043A9A1
 * Original: 0x0043A9A1 - 0x0043A9C8 (39 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043A9A1(void)
{
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043A9A1:
    eax = MEM32(esp + 4);
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_push(MEMF(eax)); /* fld float */
    /* fld st(0) */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    /* fld st(2) */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() += fp_top(); fp_pop(); /* faddp */
    /* fld st(3) */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() += fp_top(); fp_pop(); /* faddp */
    fp_top() = sqrt(fp_top()); /* fsqrt */
    /* fstp st(3) */
    /* fstp st(0) */
    /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043A9C8
 * Original: 0x0043A9C8 - 0x0043A9FA (50 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043A9C8(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043A9C8:
    fp_push(MEMF(esp + 4)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [0x44e21c] */
    /* fnstsw ax - store FPU status word */
    if (TEST_NZ(HI8(eax), 1)) { sub_0043A9FA(); return; } /* jne: not equal / not zero */

loc_0043A9D9:
    fp_push(MEMF(esp + 4)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    /* FPU: fldlg2  */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch */
    /* FPU: fyl2x  */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043A9F8:
    g_seh_ebp = ebp; sub_0043A9FC(); return; /* tail jmp 0x0043A9FC */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043A9FF
 * Original: 0x0043A9FF - 0x0043AA17 (24 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043A9FF(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043A9FF:
    fp_push(MEMF(esp + 4)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [0x44e21c] */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) { sub_0043AA17(); return; } /* jp: parity */

loc_0043AA10:
    eax = 0xFFFFD8F0u;
    g_seh_ebp = ebp; sub_0043AA45(); return; /* tail jmp 0x0043AA45 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AA48
 * Original: 0x0043AA48 - 0x0043AA85 (61 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AA48(void)
{
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AA48:
    ecx = MEM32(esp + 8);
    eax = MEM32(esp + 4);
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    edx = MEM32(esp + 0xC);
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() -= fp_top(); fp_pop(); /* fsubp */
    MEMF(edx) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(eax)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_push(MEMF(ecx)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() -= fp_top(); fp_pop(); /* fsubp */
    MEMF(edx + 4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(ecx)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_push(MEMF(eax)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() -= fp_top(); fp_pop(); /* fsubp */
    MEMF(edx + 8) = (float)fp_top(); fp_popp(); /* fstp */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AA85
 * Original: 0x0043AA85 - 0x0043AAFC (119 bytes, 44 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AA85(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AA85:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    fp_push(MEMF(esi)); /* fld float */
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0xC);
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    eax = ebp + -12;
    PUSH32(esp, eax);
    MEMF(ebp + -12) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    MEMF(ebp + -8) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    MEMF(ebp + -4) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043A9A1(); /* call 0x0043A9A1 */

loc_0043AAB5:
    MEMF(ebp + 8) = (float)fp_top(); fp_popp(); /* fstp */
    eax = ebp + -12;
    fp_push(MEMF(esi)); /* fld float */
    PUSH32(esp, eax);
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEMF(ebp + -12) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEMF(ebp + -8) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEMF(ebp + -4) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043A9A1(); /* call 0x0043A9A1 */

loc_0043AADA:
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcom dword ptr [ebp + 8] */
    POP32(esp, edi);
    POP32(esp, esi);
    /* fnstsw ax - store FPU status word */
    (void)0; /* test HI8(eax), 5 - flags set for next jcc */
    eax = MEM32(ebp + 0x10);
    if (1 /* jp after test - parity */) { sub_0043AAFC(); return; } /* jp: parity */

loc_0043AAE9:
    fp_st1() /= fp_top(); fp_pop(); /* fdiv */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(eax) = (float)fp_top(); fp_popp(); /* fstp */
    g_seh_ebp = ebp; sub_0043AB17(); return; /* tail jmp 0x0043AB17 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AB1B
 * Original: 0x0043AB1B - 0x0043AB3E (35 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AB1B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AB1B:
    PUSH32(esp, ebp);
    ebp = esp;
    (void)0; /* cmp MEM32(ebp + 8), 1 - flags set for next jcc */
    eax = MEM32(ebp + 0x10);
    fp_push(MEMF(eax + 8)); /* fld float */
    if (CMP_NE(MEM32(ebp + 8), 1)) { sub_0043AB3E(); return; } /* jne: not equal / not zero */

loc_0043AB2A:
    ecx = MEM32(ebp + 0x14);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() += fp_top(); fp_pop(); /* faddp */
    fp_push(MEMF(eax)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    g_seh_ebp = ebp; sub_0043AB5B(); return; /* tail jmp 0x0043AB5B */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AB66
 * Original: 0x0043AB66 - 0x0043AC6B (261 bytes, 93 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AB66(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AB66:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    PUSH32(esp, esi);
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [ebp + 0xc] */
    PUSH32(esp, edi);
    /* fnstsw ax - store FPU status word */
    if (TEST_NZ(HI8(eax), 0x41)) { sub_0043AC6B(); return; } /* jne: not equal / not zero */

loc_0043AB7E:
    if (CMP_EQ(MEM32(ebp + 0x20), 0)) goto loc_0043AB9F; /* je: equal / zero */

loc_0043AB84:
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [ebp + 0x10] */
    /* fnstsw ax - store FPU status word */
    if (TEST_NZ(HI8(eax), 1)) goto loc_0043AB9F; /* jne: not equal / not zero */

loc_0043AB91:
    eax = MEM32(ebp + 0x24);
    MEM32(eax) = 0xFFFFD8F0u;
    g_seh_ebp = ebp; sub_0043AC71(); return; /* tail jmp 0x0043AC71 */

loc_0043AB9F:
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [ebp + 0x10] */
    /* fnstsw ax - store FPU status word */
    if (TEST_NZ(HI8(eax), 0x41)) goto loc_0043ABB2; /* jne: not equal / not zero */

loc_0043ABAC:
    eax = MEM32(ebp + 0x10);
    MEM32(ebp + 0x1C) = eax;

loc_0043ABB2:
    edi = MEM32(ebp + 0x14);
    if (TEST_Z(edi, edi)) goto loc_0043AC51; /* je: equal / zero */

loc_0043ABBD:
    esi = MEM32(ebp + 0x18);
    if (TEST_Z(esi, esi)) goto loc_0043AC51; /* je: equal / zero */

loc_0043ABC8:
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(ebp + 0x1C) = esi;
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_push(MEMF(ebp + 0x10)); /* fld float */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_push((double)SMEM32(ebp + 0x1C)); /* fild */
    if (CMP_GE(esi & esi, 0)) goto loc_0043ABE2; /* jge: greater or equal (signed >=) */

loc_0043ABDC:
    fp_st1() += fp_top(); fp_pop(); /* fadd */

loc_0043ABE2:
    fp_st1() /= fp_top(); fp_pop(); /* fdivp */
    fp_push(1.0); /* fld1 */
    fp_st1() /= fp_top(); fp_pop(); /* fdiv */
    MEMF(ebp + 0x1C) = (float)fp_top(); fp_pop(); /* fst */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, 0); sub_00397D14(); /* call 0x00397D14 */

loc_0043ABF2:
    if (CMP_B(eax, esi)) goto loc_0043ABF9; /* jb: below (unsigned <) */

loc_0043ABF6:
    eax = esi + -1;

loc_0043ABF9:
    if (TEST_NZ(eax, eax)) goto loc_0043AC0B; /* jne: not equal / not zero */

loc_0043ABFD:
    eax = MEM32(edi);
    /* fstp st(0) */
    fp_push(1.0); /* fld1 */
    MEM32(ebp + -4) = eax;
    MEMF(ebp + -8) = (float)fp_top(); fp_popp(); /* fstp */
    goto loc_0043AC2F;

loc_0043AC0B:
    (void)0; /* test eax, eax - flags set for next jcc */
    ecx = edi + eax * 4;
    edx = MEM32(ecx + -4);
    ecx = MEM32(ecx);
    MEM32(ebp + 0x10) = eax;
    fp_push((double)SMEM32(ebp + 0x10)); /* fild */
    MEM32(ebp + -8) = edx;
    MEM32(ebp + -4) = ecx;
    if (CMP_GE(eax & eax, 0)) goto loc_0043AC29; /* jge: greater or equal (signed >=) */

loc_0043AC23:
    fp_st1() += fp_top(); fp_pop(); /* fadd */

loc_0043AC29:
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() -= fp_top(); fp_pop(); /* fsubp */
    /* fstp st(0) */

loc_0043AC2F:
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_push(MEMF(ebp + -4)); /* fld float */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_st1() *= fp_top(); fp_pop(); /* fmulp */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    /* fstp st(0) */
    PUSH32(esp, 0); sub_004374D4(); /* call 0x004374D4 */

loc_0043AC4A:
    ecx = MEM32(ebp + 0x24);
    MEM32(ecx) = eax;
    g_seh_ebp = ebp; sub_0043AC71(); return; /* tail jmp 0x0043AC71 */

loc_0043AC51:
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() /= fp_top(); fp_pop(); /* fdiv */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043A9C8(); /* call 0x0043A9C8 */

loc_0043AC69:
    goto loc_0043AC4A;

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AC77
 * Original: 0x0043AC77 - 0x0043ACA0 (41 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AC77(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AC77:
    PUSH32(esp, ebp);
    ebp = esp;
    edx = MEM32(ebp + 8);
    fp_push((double)SMEM32(ebp + 8)); /* fild */
    if (CMP_GE(edx & edx, 0)) goto loc_0043AC8A; /* jge: greater or equal (signed >=) */

loc_0043AC84:
    fp_st1() += fp_top(); fp_pop(); /* fadd */

loc_0043AC8A:
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp st(1) */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) { sub_0043ACA0(); return; } /* jp: parity */

loc_0043AC96:
    eax = MEM32(ebp + 0x18);
    /* fstp st(0) */
    MEM32(eax) = MEM32(eax) & 0;
    g_seh_ebp = ebp; sub_0043AD03(); return; /* tail jmp 0x0043AD03 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AD07
 * Original: 0x0043AD07 - 0x0043AD2E (39 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AD07(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AD07:
    PUSH32(esp, ebp);
    ebp = esp;
    fp_push(MEMF(ebp + 8)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_push(MEMF(0x44E21C)); /* fld float */
    /* fld st(1) */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fucompp  */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) { sub_0043AD2E(); return; } /* jp: parity */

loc_0043AD24:
    eax = MEM32(ebp + 0x14);
    /* fstp st(0) */
    MEM32(eax) = MEM32(eax) & 0;
    g_seh_ebp = ebp; sub_0043AD7C(); return; /* tail jmp 0x0043AD7C */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AD80
 * Original: 0x0043AD80 - 0x0043ADBA (58 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AD80(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AD80:
    PUSH32(esp, ebp);
    ebp = esp;
    (void)0; /* cmp MEM32(ebp + 8), 1 - flags set for next jcc */
    ecx = MEM32(ebp + 0x10);
    fp_push(MEMF(ecx)); /* fld float */
    eax = MEM32(ebp + 0x14);
    MEMF(eax) = (float)fp_top(); fp_popp(); /* fstp */
    ecx = MEM32(ecx + 8);
    MEM32(eax + 8) = ecx;
    if (CMP_EQ(MEM32(ebp + 8), 1)) goto loc_0043ADAB; /* je: equal / zero */

loc_0043AD99:
    fp_push(MEMF(eax)); /* fld float */
    ecx = MEM32(ebp + 0xC);
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    MEMF(eax) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    MEMF(eax + 8) = (float)fp_top(); fp_popp(); /* fstp */

loc_0043ADAB:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043CFDA(); /* call 0x0043CFDA */

loc_0043ADB1:
    eax = MEM32(ebp + 0x18);
    MEMF(eax) = (float)fp_top(); fp_popp(); /* fstp */
    POP32(esp, ebp);
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043ADBA
 * Original: 0x0043ADBA - 0x0043ADCE (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043ADBA(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043ADBA:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    if (CMP_EQ(MEM32(ebp + 8), 1)) { sub_0043ADCE(); return; } /* je: equal / zero */

loc_0043ADC6:
    ecx = MEM32(ebp + 0x14);
    edx = MEM32(ebp + 0xC);
    g_seh_ebp = ebp; sub_0043ADD8(); return; /* tail jmp 0x0043ADD8 */

}

/**
 * sub_0043AEA2
 * Original: 0x0043AEA2 - 0x0043AF46 (164 bytes, 60 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AEA2(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AEA2:
    PUSH32(esp, ebp);
    ebp = esp;
    if (CMP_EQ(MEM32(ebp + 0x18), 0)) { sub_0043AF46(); return; } /* je: equal / zero */

loc_0043AEAF:
    fp_push(MEMF(ebp + 8)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_push(MEMF(ebp + 0x10)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    MEMF(ebp + 0x18) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(0x44E400)); /* fld float */
    fp_push(MEMF(0x44E218)); /* fld float */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    MEMF(ebp + 0x18) = (float)fp_top(); fp_pop(); /* fst */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp st(1) */
    /* fnstsw ax - store FPU status word */
    if (TEST_NZ(HI8(eax), 0x41)) goto loc_0043AEEC; /* jne: not equal / not zero */

loc_0043AEE8:
    fp_push(1.0); /* fld1 */
    goto loc_0043AEFE;

loc_0043AEEC:
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [0x44e21c] */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) goto loc_0043AF01; /* jp: parity */

loc_0043AEFC:
    fp_push(0.0); /* fldz */

loc_0043AEFE:
    MEMF(ebp + 0x18) = (float)fp_top(); fp_popp(); /* fstp */

loc_0043AF01:
    /* fld st(2) */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp st(2) */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) goto loc_0043AF1A; /* jp: parity */

loc_0043AF0C:
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ebp + 0x18) = (float)fp_top(); fp_popp(); /* fstp */

loc_0043AF1A:
    /* fstp st(0) */
    PUSH32(esp, ecx);
    /* fstp st(0) */
    /* fstp st(0) */
    fp_push(1.0); /* fld1 */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043A9FF(); /* call 0x0043A9FF */

loc_0043AF2E:
    ecx = MEM32(ebp + 0x1C);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    MEM32(ecx) = eax;
    PUSH32(esp, 0); sub_0043A9FF(); /* call 0x0043A9FF */

loc_0043AF3F:
    ecx = MEM32(ebp + 0x20);
    MEM32(ecx) = eax;
    g_seh_ebp = ebp; sub_0043AF55(); return; /* tail jmp 0x0043AF55 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AF59
 * Original: 0x0043AF59 - 0x0043AFAF (86 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AF59(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AF59:
    PUSH32(esp, ebp);
    ebp = esp;
    fp_push(MEMF(ebp + 8)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcom dword ptr [0x44e21c] */
    /* fnstsw ax - store FPU status word */
    if (TEST_Z(HI8(eax), 1)) goto loc_0043AF6E; /* je: equal / zero */

loc_0043AF6C:
    fp_top() = -fp_top(); /* fchs */

loc_0043AF6E:
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043AF77:
    if (CMP_GE(eax, 0x2D)) { sub_0043AFAF(); return; } /* jge: greater or equal (signed >=) */

loc_0043AF7C:
    PUSH32(esp, esi);
    esi = eax;
    esi = esi << 2;
    fp_push(MEMF(esi + 0x442A68)); /* fld float */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374D4(); /* call 0x004374D4 */

loc_0043AF91:
    ecx = MEM32(ebp + 0x14);
    fp_push(1.0); /* fld1 */
    MEM32(ecx) = eax;
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374D4(); /* call 0x004374D4 */

loc_0043AFA7:
    ecx = MEM32(ebp + 0x10);
    MEM32(ecx) = eax;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_0043AFBE(); return; /* tail jmp 0x0043AFBE */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043AFC2
 * Original: 0x0043AFC2 - 0x0043B033 (113 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043AFC2(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043AFC2:
    PUSH32(esp, ebp);
    ebp = esp;
    fp_push(MEMF(ebp + 8)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = fabs(fp_top()); /* fabs */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043AFD9:
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    PUSH32(esp, 3);
    POP32(esp, ecx);
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ecx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ecx)); }
    (void)0; /* cmp MEM32(ebp + 0x10), 0 - flags set for next jcc */
    ecx = eax + eax * 2;
    eax = 0xB4;
    if (CMP_EQ(MEM32(ebp + 0x10), 0)) goto loc_0043AFF8; /* je: equal / zero */

loc_0043AFED:
    if (CMP_LE(ecx, 0x5A)) goto loc_0043AFF8; /* jle: less or equal (signed <=) */

loc_0043AFF2:
    edx = eax;
    edx = edx - ecx;
    ecx = edx;

loc_0043AFF8:
    if (CMP_LE(ecx, eax)) goto loc_0043AFFE; /* jle: less or equal (signed <=) */

loc_0043AFFC:
    ecx = 0; /* xor self */

loc_0043AFFE:
    eax = eax - ecx;
    fp_push(MEMF(ebp + 8)); /* fld float */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [0x44e21c] */
    PUSH32(esp, 3);
    POP32(esp, ecx);
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ecx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ecx)); }
    ecx = eax;
    /* fnstsw ax - store FPU status word */
    ecx = ecx << 1;
    ecx = ecx << 5;
    edx = ecx + 0x442B20;
    (void)0; /* test HI8(eax), 1 - flags set for next jcc */
    eax = MEM32(ebp + 0x14);
    ecx = ecx + 0x442B40;
    if (TEST_NZ(HI8(eax), 1)) { sub_0043B033(); return; } /* jne: not equal / not zero */

loc_0043B02C:
    MEM32(eax) = edx;
    MEM32(eax + 4) = ecx;
    g_seh_ebp = ebp; sub_0043B038(); return; /* tail jmp 0x0043B038 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043B03C
 * Original: 0x0043B03C - 0x0043B0AB (111 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B03C(void)
{

loc_0043B03C:
    MEM32(0x444284) = 0x43AD80;
    MEM32(0x444288) = 0x43ADBA;
    MEM32(0x44428C) = 0x43AA85;
    MEM32(0x444290) = 0x43AB1B;
    MEM32(0x444294) = 0x43AB66;
    MEM32(0x444298) = 0x43AC77;
    MEM32(0x44429C) = 0x43AEA2;
    MEM32(0x4442A0) = 0x43AF59;
    MEM32(0x4442A4) = 0x43AD07;
    MEM32(0x4442A8) = 0x43AFC2;
    MEM32(0x4442AC) = 4;
    esp += 4; return; /* ret */

}

/**
 * sub_0043B0AB
 * Original: 0x0043B0AB - 0x0043B0CA (31 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B0AB(void)
{

loc_0043B0AB:
    eax = ecx;
    ecx = 0; /* xor self */
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x14) = 0x1000;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x18) = 0x8000;
    MEM32(eax + 0x1C) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0043B0CA
 * Original: 0x0043B0CA - 0x0043B0EA (32 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B0CA(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043B0CA:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 1);
    PUSH32(esp, 8);
    edi = 0x626F5344;
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_0043B0DD:
    if (TEST_Z(eax, eax)) { sub_0043B0EA(); return; } /* je: equal / zero */

loc_0043B0E1:
    MEM32(eax) = MEM32(eax) & 0;
    MEM32(eax + 4) = MEM32(eax + 4) & 0;
    g_seh_ebp = ebp; sub_0043B0EC(); return; /* tail jmp 0x0043B0EC */

}

/**
 * sub_0043B13F
 * Original: 0x0043B13F - 0x0043B1A6 (103 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B13F(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043B13F:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x1C;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 8);
    eax = MEM32(eax + 0x10);
    ebx = MEM32(eax);
    eax = MEM32(ebx + 0x80C);
    eax = eax + MEM32(ebx + 0x804);
    ecx = MEM32(edi + 0x20);
    esi = ebx + eax * 4 + 0x818;
    eax = MEM32(esi);
    eax--;
    eax = eax << 5;
    eax = eax + 0x28;
    (void)0; /* test ecx, ecx - flags set for next jcc */
    MEM32(ebp + -20) = edi;
    MEM32(ebp + -16) = eax;
    if (TEST_Z(ecx, ecx)) goto loc_0043B188; /* je: equal / zero */

loc_0043B17B:
    PUSH32(esp, ecx);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_0043B181:
    MEM32(edi + 0x20) = MEM32(edi + 0x20) & 0;
    eax = MEM32(ebp + -16);

loc_0043B188:
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x626F5344);
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_0043B195:
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(edi + 0x20) = eax;
    if (TEST_NZ(eax, eax)) { sub_0043B1A6(); return; } /* jne: not equal / not zero */

loc_0043B19C:
    eax = 0x8007000Eu;
    g_seh_ebp = ebp; sub_0043B2AD(); return; /* tail jmp 0x0043B2AD */

}

/**
 * sub_0043B2B4
 * Original: 0x0043B2B4 - 0x0043B2C9 (21 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B2B4(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043B2B4:
    eax = MEM32(ecx + 0x20);
    edx = MEM32(eax);
    ecx = MEM32(esp + 4);
    edx--;
    if (CMP_BE(ecx, edx)) { sub_0043B2C9(); return; } /* jbe: below or equal (unsigned <=) */

loc_0043B2C2:
    eax = 0x88780032u;
    g_seh_ebp = ebp; sub_0043B2D8(); return; /* tail jmp 0x0043B2D8 */

}

/**
 * sub_0043B2DB
 * Original: 0x0043B2DB - 0x0043B340 (101 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B2DB(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043B2DB:
    edx = MEM32(esp + 8);
    (void)0; /* test edx, edx - flags set for next jcc */
    PUSH32(esp, esi);
    if (TEST_NZ(edx, edx)) goto loc_0043B2F8; /* jne: not equal / not zero */

loc_0043B2E4:
    esi = MEM32(ecx + 0x18);
    (void)0; /* cmp esi, 0x8000 - flags set for next jcc */
    edx = MEM32(ecx + 0x1C);
    if (CMP_EQ(esi, 0x8000)) goto loc_0043B33C; /* je: equal / zero */

loc_0043B2F2:
    if (TEST_Z(edx, edx)) goto loc_0043B33C; /* je: equal / zero */

loc_0043B2F6:
    goto loc_0043B2FC;

loc_0043B2F8:
    esi = MEM32(esp + 8);

loc_0043B2FC:
    eax = MEM32(ecx + 8);
    eax = MEM32(eax + 0x10);
    eax = MEM32(eax);
    eax = eax + 0x800;

loc_0043B309:
    if (CMP_NE(MEM32(eax + 0x10), 0)) goto loc_0043B309; /* jne: not equal / not zero */

loc_0043B30F:
    PUSH32(esp, ebx);
    ebx = esi;
    ebx = ebx >> 2;
    ebx = ebx - MEM32(eax + 4);
    edx = edx >> 2;
    ebx = ebx - 0x206;
    MEM32(eax) = ebx;
    MEM32(eax + 8) = esi;
    MEM32(eax + 0xC) = edx;
    MEM32(eax + 0x10) = 2;
    MEM32(ecx + 0x1C) = MEM32(ecx + 0x1C) & 0;
    MEM32(ecx + 0x18) = 0x8000;
    POP32(esp, ebx);

loc_0043B33C:
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043B340
 * Original: 0x0043B340 - 0x0043B354 (20 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B340(void)
{

loc_0043B340:
    PUSH32(esp, ecx);
    PUSH32(esp, MEM32(esp + 0xC));
    ecx = MEM32(ecx + 8);
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0); sub_00440C63(); /* call 0x00440C63 */

loc_0043B351:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043B354
 * Original: 0x0043B354 - 0x0043B36B (23 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B354(void)
{

loc_0043B354:
    eax = ecx + 4;
    ecx = MEM32(ecx + 8);
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0); sub_00440C63(); /* call 0x00440C63 */

loc_0043B368:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043B36B
 * Original: 0x0043B36B - 0x0043B3AC (65 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B36B(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043B36B:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = MEM32(esi + 8);
    if (TEST_Z(edi, edi)) goto loc_0043B387; /* je: equal / zero */

loc_0043B376:
    ecx = edi;
    PUSH32(esp, 0); sub_00440B82(); /* call 0x00440B82 */

loc_0043B37D:
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_0043B383:
    MEM32(esi + 8) = MEM32(esi + 8) & 0;

loc_0043B387:
    eax = MEM32(esi + 0xC);
    if (TEST_Z(eax, eax)) goto loc_0043B398; /* je: equal / zero */

loc_0043B38E:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_0043B394:
    MEM32(esi + 0xC) = MEM32(esi + 0xC) & 0;

loc_0043B398:
    eax = MEM32(esi + 0x20);
    if (TEST_Z(eax, eax)) goto loc_0043B3A9; /* je: equal / zero */

loc_0043B39F:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_0043B3A5:
    MEM32(esi + 0x20) = MEM32(esi + 0x20) & 0;

loc_0043B3A9:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043B3AC
 * Original: 0x0043B3AC - 0x0043B445 (153 bytes, 56 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B3AC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043B3AC:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edx = ecx;
    MEM32(ebp + -4) = edx;
    ebx = MEM32(ebp + 8);
    eax = MEM32(edx + 8);
    eax = MEM32(eax + 0x10);
    esi = MEM32(eax);
    eax = 0; /* xor self */
    esi = esi + 0x800;
    PUSH32(esp, 6);
    POP32(esp, ecx);
    edi = esi;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    eax = MEM32(ebx + 0x800);
    MEM32(esi) = eax;
    eax = MEM32(ebx + 0x804);
    MEM32(esi + 4) = eax;
    eax = MEM32(ebx + 0x808);
    MEM32(esi + 8) = eax;
    eax = MEM32(ebx + 0x80C);
    MEM32(esi + 0xC) = eax;
    eax = MEM32(ebx + 0x814);
    MEM32(esi + 0x14) = eax;
    eax = MEM32(ebp + 0xC);
    ecx = MEM32(edx + 8);
    eax = eax + 0xFFFFF7E8u;
    PUSH32(esp, eax);
    eax = ebx + 0x818;
    PUSH32(esp, eax);
    PUSH32(esp, 0x818);
    PUSH32(esp, 0); sub_00440CB5(); /* call 0x00440CB5 */

loc_0043B41B:
    edi = MEM32(ebp + -4);
    PUSH32(esp, ebx);
    ecx = edi;
    PUSH32(esp, 0); sub_0043B13F(); /* call 0x0043B13F */

loc_0043B426:
    if (TEST_S(eax, eax)) goto loc_0043B43E; /* jl: less (signed <) */

loc_0043B42A:
    ecx = MEM32(ebp + 0x10);
    if (TEST_Z(ecx, ecx)) goto loc_0043B436; /* je: equal / zero */

loc_0043B431:
    edx = MEM32(edi + 0x20);
    MEM32(ecx) = edx;

loc_0043B436:
    PUSH32(esp, 6);
    edi = edi + 0x24;
    POP32(esp, ecx);
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */

loc_0043B43E:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_0043B445
 * Original: 0x0043B445 - 0x0043B4EE (169 bytes, 67 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B445(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043B445:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, edi);
    eax = ebp + 8;
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(ebp + 8));
    edi = ecx;
    PUSH32(esp, 0); sub_0043B2B4(); /* call 0x0043B2B4 */

loc_0043B457:
    if (TEST_S(eax, eax)) goto loc_0043B4E9; /* jl: less (signed <) */

loc_0043B45F:
    ecx = MEM32(edi + 8);
    eax = MEM32(ecx + 0x10);
    eax = MEM32(eax);
    edx = MEM32(ebp + 8);
    eax = MEM32(eax + 0x804);
    edx = MEM32(edx + 8);
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0x14);
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, MEM32(ebp + 0x10));
    esi = edx + eax * 4 + 0x17D0618;
    esi = esi + MEM32(ebp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00440CB5(); /* call 0x00440CB5 */

loc_0043B48C:
    if (TEST_Z(MEM8(ebp + 0x18), 1)) goto loc_0043B4C9; /* je: equal / zero */

loc_0043B492:
    eax = MEM32(edi + 0x18);
    if (CMP_EQ(eax, 0x8000)) goto loc_0043B4BB; /* je: equal / zero */

loc_0043B49C:
    ecx = MEM32(edi + 0x1C);
    edx = ecx + eax;
    if (CMP_AE(edx, esi)) goto loc_0043B4B0; /* jae: above or equal (unsigned >=) */

loc_0043B4A6:
    edx = esi;
    edx = edx - ecx;
    edx = edx - eax;
    ebx = ebx + edx;
    goto loc_0043B4BB;

loc_0043B4B0:
    ecx = esi + ebx;
    if (CMP_BE(eax, ecx)) goto loc_0043B4BB; /* jbe: below or equal (unsigned <=) */

loc_0043B4B7:
    ebx = eax;
    ebx = ebx - esi;

loc_0043B4BB:
    if (CMP_B(eax, esi)) goto loc_0043B4C1; /* jb: below (unsigned <) */

loc_0043B4BF:
    eax = esi;

loc_0043B4C1:
    MEM32(edi + 0x1C) = MEM32(edi + 0x1C) + ebx;
    MEM32(edi + 0x18) = eax;
    goto loc_0043B4E5;

loc_0043B4C9:
    eax = MEM32(ebp + 8);
    edi = MEM32(eax + 8);
    edi = edi + MEM32(ebp + 0xC);
    esi = MEM32(ebp + 0x10);
    ecx = ebx;
    eax = ecx;
    ecx = ecx >> 2;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx);
    esi += ecx; edi += ecx; ecx = 0; /* rep movsb */

loc_0043B4E5:
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);

loc_0043B4E9:
    POP32(esp, edi);
    POP32(esp, ebp);
    esp += 24; return; /* ret 20 */

}

/**
 * sub_0043B4EE
 * Original: 0x0043B4EE - 0x0043B528 (58 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B4EE(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043B4EE:
    PUSH32(esp, ebp);
    ebp = esp;
    eax = ebp + 8;
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(ebp + 8));
    PUSH32(esp, 0); sub_0043B2B4(); /* call 0x0043B2B4 */

loc_0043B4FD:
    if (TEST_S(eax, eax)) goto loc_0043B524; /* jl: less (signed <) */

loc_0043B501:
    eax = MEM32(ebp + 8);
    ecx = MEM32(ebp + 0x14);
    PUSH32(esp, esi);
    esi = MEM32(eax + 8);
    esi = esi + MEM32(ebp + 0xC);
    eax = ecx;
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x10);
    ecx = ecx >> 2;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx);
    esi += ecx; edi += ecx; ecx = 0; /* rep movsb */
    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);

loc_0043B524:
    POP32(esp, ebp);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_0043B528
 * Original: 0x0043B528 - 0x0043B552 (42 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B528(void)
{

loc_0043B528:
    eax = MEM32(esp + 8);
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    ecx = MEM32(eax + 4);
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    ecx = MEM32(esp + 4);
    MEM32(eax) = ecx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    MEM32(ecx + 4) = eax;
    ecx = MEM32(eax + 4);
    MEM32(ecx) = eax;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043B552
 * Original: 0x0043B552 - 0x0043B5EA (152 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B552(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043B552:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(esp + 0xC));
    edi = esi + 8;
    ecx = edi;
    MEM32(esi) = 0x4939A0;
    MEM32(esi + 4) = 1;
    PUSH32(esp, 0); sub_00441672(); /* call 0x00441672 */

loc_0043B571:
    ecx = esi + 0x60;
    MEM32(esi) = 0x493A58;
    MEM32(edi) = 0x493A54;
    MEM32(esi + 0x58) = 0x443BB8;
    MEM32(esi + 0x5C) = 0x443BBC;
    PUSH32(esp, 0); sub_0043D0CC(); /* call 0x0043D0CC */

loc_0043B593:
    PUSH32(esp, 3);
    eax = esi + 0x488;
    POP32(esp, ecx);

loc_0043B59C:
    MEM32(eax + 4) = eax;
    MEM32(eax) = eax;
    eax = eax + 8;
    ecx--;
    if ((ecx != 0)) goto loc_0043B59C; /* jne: not equal / not zero */

loc_0043B5A7:
    eax = esi + 0x4A0;
    MEM32(esi + 0x4A4) = eax;
    MEM32(eax) = eax;
    eax = esi + 0x4A8;
    MEM32(esi + 0x4AC) = eax;
    MEM32(eax) = eax;
    eax = esi + 0x4B0;
    MEM32(esi + 0x4B4) = eax;
    MEM32(eax) = eax;
    eax = MEM32(esi + 0x58);
    MEM32(eax) = 0xC0;
    eax = MEM32(esi + 0x5C);
    MEM32(eax) = 0x40;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043B5EA
 * Original: 0x0043B5EA - 0x0043B619 (47 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B5EA(void)
{
    uint32_t ebp;

loc_0043B5EA:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -12;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043B601:
    MEM32(esi + 0x84) = MEM32(esi + 0x84) + 1;
    ebx = esi + 0x488;
    MEM32(ebp + -4) = 3;
    edi = MEM32(ebx);
    g_seh_ebp = ebp; sub_0043B625(); return; /* tail jmp 0x0043B625 */

}

/**
 * sub_0043B64D
 * Original: 0x0043B64D - 0x0043B67F (50 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B64D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043B64D:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    ecx = ebp + -8;
    MEM32(ebp + -4) = ebx;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043B664:
    MEM32(esi + 0x84) = MEM32(esi + 0x84) + 1;
    ecx = MEM32(ebp + 8);
    eax = MEM32(ecx + 0x70);
    if (TEST_Z(MEM32(eax + 8), 0x200010)) { sub_0043B67F(); return; } /* je: equal / zero */

loc_0043B67A:
    edx = MEM32(esi + 0x5C);
    g_seh_ebp = ebp; sub_0043B685(); return; /* tail jmp 0x0043B685 */

}

/**
 * sub_0043B6DE
 * Original: 0x0043B6DE - 0x0043B74B (109 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B6DE(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043B6DE:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043B6F3:
    edx = MEM32(ebp + 8);
    MEM32(esi + 0x84) = MEM32(esi + 0x84) + 1;
    edi = 0; /* xor self */
    if (CMP_BE(MEM8(edx + 0x64), 0)) goto loc_0043B736; /* jbe: below or equal (unsigned <=) */

loc_0043B705:
    eax = ZX16(LO16(edi));
    eax = edx + eax * 2 + 0xC;
    ecx = ZX16(MEM16(eax));
    MEM16(eax) = MEM16(eax) | 0xFFFF;
    MEM32(esi + ecx * 4 + 0x88) = MEM32(esi + ecx * 4 + 0x88) & 0;
    if (CMP_AE(ecx, 0x40)) goto loc_0043B726; /* jae: above or equal (unsigned >=) */

loc_0043B721:
    eax = MEM32(esi + 0x5C);
    goto loc_0043B729;

loc_0043B726:
    eax = MEM32(esi + 0x58);

loc_0043B729:
    MEM32(eax) = MEM32(eax) + 1;
    SET_LO16(eax, ZX8(MEM8(edx + 0x64)));
    edi++;
    if (CMP_B(LO16(edi), LO16(eax))) goto loc_0043B705; /* jb: below (unsigned <) */

loc_0043B736:
    MEM32(esi + 0x84) = MEM32(esi + 0x84) - 1;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043B745:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043B74B
 * Original: 0x0043B74B - 0x0043B791 (70 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B74B(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043B74B:
    eax = MEM32(0x4441CC);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(0x444350);
    PUSH32(esp, edi);
    PUSH32(esp, 0x64);
    eax++;
    POP32(esp, ebx);
    MEM32(0x4441CC) = eax;
    edi = ecx + 8;
    eax = ~eax;
    MEM32(esi) = eax;
    PUSH32(esp, 1);
    ecx = edi;
    PUSH32(esp, 0); sub_004413D0(); /* call 0x004413D0 */

loc_0043B772:
    eax = MEM32(0x444354);
    MEM32(0xFE801324u) = eax;
    eax = MEM32(0x4441CC);
    PUSH32(esp, 0);
    ecx = edi;
    MEM32(0xFE801334u) = eax;
    PUSH32(esp, 0); sub_004413D0(); /* call 0x004413D0 */

loc_0043B78F:
    g_seh_ebp = ebp; sub_0043B7A0(); return; /* tail jmp 0x0043B7A0 */

}

/**
 * sub_0043B7AE
 * Original: 0x0043B7AE - 0x0043B7CD (31 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B7AE(void)
{
    uint32_t ebp;

loc_0043B7AE:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, 0); sub_0043B74B(); /* call 0x0043B74B */

loc_0043B7BC:
    ebx = esi + 0x488;
    MEM32(ebp + -4) = 3;
    edi = MEM32(ebx);
    g_seh_ebp = ebp; sub_0043B7ED(); return; /* tail jmp 0x0043B7ED */

}

/**
 * sub_0043B827
 * Original: 0x0043B827 - 0x0043B853 (44 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B827(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043B827:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    eax = esi + 0x4B8;
    MEM32(ebp + 8) = eax;
    edx = 0;
    ecx = MEM32(ebp + 8);
    eax = MEM32(ecx);

loc_0043B841:
    /* TODO: cmpxchg dword ptr [ecx], edx */
    if ((MEM32(ecx) != eax)) goto loc_0043B841; /* jne: not equal / not zero */

loc_0043B846:
    MEM32(esi + 0x4C0) = MEM32(esi + 0x4C0) | eax;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043B853
 * Original: 0x0043B853 - 0x0043B8C1 (110 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B853(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043B853:
    MEM32(0x443BC4) = MEM32(0x443BC4) + 1;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = esi + 8;
    PUSH32(esp, 0);
    ecx = edi;
    PUSH32(esp, 0); sub_00441462(); /* call 0x00441462 */

loc_0043B869:
    ecx = MEM32(esi + 0x1C);
    if (TEST_Z(ecx, ecx)) goto loc_0043B875; /* je: equal / zero */

loc_0043B870:
    PUSH32(esp, 0); sub_00441E5B(); /* call 0x00441E5B */

loc_0043B875:
    ecx = MEM32(esi + 0x20);
    if (TEST_Z(ecx, ecx)) goto loc_0043B881; /* je: equal / zero */

loc_0043B87C:
    PUSH32(esp, 0); sub_00441E5B(); /* call 0x00441E5B */

loc_0043B881:
    ecx = edi;
    PUSH32(esp, 0); sub_004415B7(); /* call 0x004415B7 */

loc_0043B888:
    ecx = edi;
    MEM32(-24772612) = 1;
    PUSH32(esp, 0); sub_0044113C(); /* call 0x0044113C */

loc_0043B899:
    ecx = MEM32(esi + 0x1C);
    if (TEST_Z(ecx, ecx)) goto loc_0043B8A7; /* je: equal / zero */

loc_0043B8A0:
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, 0); sub_00441F1B(); /* call 0x00441F1B */

loc_0043B8A7:
    ecx = MEM32(esi + 0x20);
    if (TEST_Z(ecx, ecx)) goto loc_0043B8B5; /* je: equal / zero */

loc_0043B8AE:
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, 0); sub_00441F1B(); /* call 0x00441F1B */

loc_0043B8B5:
    PUSH32(esp, 1);
    ecx = edi;
    PUSH32(esp, 0); sub_00441462(); /* call 0x00441462 */

loc_0043B8BE:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043B8C1
 * Original: 0x0043B8C1 - 0x0043B911 (80 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B8C1(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043B8C1:
    eax = MEM32(esp + 4);
    if (CMP_AE(eax, 0x100)) goto loc_0043B90E; /* jae: above or equal (unsigned >=) */

loc_0043B8CC:
    if (CMP_NE(MEM32(ecx + 0x84), 0)) goto loc_0043B90E; /* jne: not equal / not zero */

loc_0043B8D5:
    PUSH32(esp, esi);
    esi = MEM32(0x444360);
    edx = eax;
    edx = edx << 7;
    (void)0; /* test MEM32(edx + esi + 4), 0x800000 - flags set for next jcc */
    POP32(esp, esi);
    if (TEST_NZ(MEM32(edx + esi + 4), 0x800000)) goto loc_0043B90E; /* jne: not equal / not zero */

loc_0043B8EC:
    ecx = MEM32(ecx + eax * 4 + 0x88);
    edx = ZX8(MEM8(ecx + 0x64));
    edx = ZX16(MEM16(ecx + edx * 2 + 0xA));
    if (CMP_NE(eax, edx)) goto loc_0043B90E; /* jne: not equal / not zero */

loc_0043B900:
    eax = ecx + 0x4C;
    if (CMP_EQ(MEM32(eax), eax)) goto loc_0043B90E; /* je: equal / zero */

loc_0043B907:
    PUSH32(esp, 1);
    PUSH32(esp, 0); sub_0043DD57(); /* call 0x0043DD57 */

loc_0043B90E:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043B911
 * Original: 0x0043B911 - 0x0043B936 (37 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B911(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043B911:
    eax = MEM32(esp + 4);
    if (TEST_NZ(MEM8(eax + 8), 2)) goto loc_0043B930; /* jne: not equal / not zero */

loc_0043B91B:
    ecx = ecx + 0x4B0;
    MEM32(eax) = ecx;
    ecx = MEM32(ecx + 4);
    MEM32(eax + 4) = ecx;
    MEM32(ecx) = eax;
    ecx = MEM32(eax);
    MEM32(ecx + 4) = eax;

loc_0043B930:
    eax = 0; /* xor self */
    eax++;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043B936
 * Original: 0x0043B936 - 0x0043B974 (62 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B936(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043B936:
    eax = MEM32(esp + 4);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = edi + 0x4A8;
    ebx = 0; /* xor self */
    (void)0; /* cmp eax, MEM32(esi) - flags set for next jcc */
    PUSH32(esp, eax);
    SET_LO8(ebx, (CMP_EQ(eax, MEM32(esi))) ? 1 : 0); /* sete */
    PUSH32(esp, 0); sub_004373E0(); /* call 0x004373E0 */

loc_0043B952:
    eax = MEM32(esi);
    if (CMP_NE(eax, esi)) { sub_0043B974(); return; } /* jne: not equal / not zero */

loc_0043B958:
    eax = edi + 0x4E8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_0043B965:
    edi = edi + 0x510;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C4B0), _icall_esp); /* indirect call */
    }

loc_0043B972:
    g_seh_ebp = ebp; sub_0043B992(); return; /* tail jmp 0x0043B992 */

}

/**
 * sub_0043B998
 * Original: 0x0043B998 - 0x0043B9B7 (31 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043B998(void)
{
    uint32_t ebp;

loc_0043B998:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    MEM32(ebp + -12) = MEM32(ebp + -12) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -16;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043B9AF:
    edi = ebx + 0x4A8;
    g_seh_ebp = ebp; sub_0043B9EB(); return; /* tail jmp 0x0043B9EB */

}

/**
 * sub_0043BA1A
 * Original: 0x0043BA1A - 0x0043BA41 (39 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BA1A(void)
{
    uint32_t ebp;

loc_0043BA1A:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    MEM32(ebp + -12) = MEM32(ebp + -12) & 0;
    PUSH32(esp, esi);
    eax = ebp + -8;
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -16;
    MEM32(ebp + -4) = eax;
    MEM32(ebp + -8) = eax;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043BA39:
    edi = esi + 0x4B0;
    g_seh_ebp = ebp; sub_0043BA4B(); return; /* tail jmp 0x0043BA4B */

}

/**
 * sub_0043BAAC
 * Original: 0x0043BAAC - 0x0043BAE3 (55 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BAAC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043BAAC:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043BABD:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 4)) goto loc_0043BABD; /* jb: below (unsigned <) */

loc_0043BACA:
    eax = MEM32(ebp + 8);
    eax = eax & 7;
    ecx = ebp + -8;
    MEM32(0xFE820280u) = eax;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043BADD:
    eax = 0; /* xor self */
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043BAE3
 * Original: 0x0043BAE3 - 0x0043BB28 (69 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BAE3(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043BAE3:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043BAF7:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 4)) goto loc_0043BAF7; /* jb: below (unsigned <) */

loc_0043BB04:
    ecx = MEM32(esi + 0xC);
    eax = MEM32(ebp + 8);
    ecx = ZX8(MEM8(ecx + eax + 0x10));
    ecx = ecx & 7;
    MEM32(eax * 4 + -25034240) = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043BB21:
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043BB28
 * Original: 0x0043BB28 - 0x0043BB81 (89 bytes, 36 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BB28(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043BB28:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x34;
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0xC);
    eax = MEM32(eax + 0xC);
    if (CMP_EQ(eax, 0xFFFFFFFFu)) goto loc_0043BB7C; /* je: equal / zero */

loc_0043BB3C:
    PUSH32(esp, 0x34);
    ecx = ebp + -52;
    PUSH32(esp, ecx);
    ecx = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043B4EE(); /* call 0x0043B4EE */

loc_0043BB4D:
    if (TEST_S(eax, eax)) goto loc_0043BB7C; /* jl: less (signed <) */

loc_0043BB51:
    if (TEST_Z(MEM8(0x443BCF), 0x80)) goto loc_0043BB60; /* je: equal / zero */

loc_0043BB5A:
    MEM32(ebp + -36) = MEM32(ebp + -36) & 0xFFFFFFFDu;
    goto loc_0043BB64;

loc_0043BB60:
    MEM32(ebp + -36) = MEM32(ebp + -36) | 2;

loc_0043BB64:
    ecx = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x34);
    eax = ebp + -52;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, MEM32(eax + 0xC));
    PUSH32(esp, 0); sub_0043B445(); /* call 0x0043B445 */

loc_0043BB7C:
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043BB81
 * Original: 0x0043BB81 - 0x0043BBA3 (34 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BB81(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043BB81:
    edx = MEM32(esp + 4);
    edx = ZX8(MEM8(edx + 0x64));
    ecx = ecx + 0x53C;
    PUSH32(esp, esi);
    esi = MEM32(ecx);
    edx = edx + esi;
    eax = 0; /* xor self */
    (void)0; /* cmp edx, 0x1D - flags set for next jcc */
    POP32(esp, esi);
    if (CMP_BE(edx, 0x1D)) { sub_0043BBA3(); return; } /* jbe: below or equal (unsigned <=) */

loc_0043BB9C:
    eax = 0x88780032u;
    g_seh_ebp = ebp; sub_0043BBA5(); return; /* tail jmp 0x0043BBA5 */

}

/**
 * sub_0043BBA8
 * Original: 0x0043BBA8 - 0x0043BBB9 (17 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BBA8(void)
{

loc_0043BBA8:
    eax = MEM32(esp + 4);
    eax = ZX8(MEM8(eax + 0x64));
    MEM32(ecx + 0x53C) = MEM32(ecx + 0x53C) - eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043BBB9
 * Original: 0x0043BBB9 - 0x0043BCF8 (319 bytes, 97 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BBB9(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043BBB9:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x1C;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x53C);
    ebx = 0; /* xor self */
    (void)0; /* cmp eax, ebx - flags set for next jcc */
    PUSH32(esp, edi);
    MEM32(ebp + -16) = ebx;
    if (CMP_EQ(eax, ebx)) goto loc_0043BCF1; /* je: equal / zero */

loc_0043BBD7:
    PUSH32(esp, 1);
    eax = eax + eax;
    PUSH32(esp, eax);
    PUSH32(esp, 0x61645344);
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_0043BBE6:
    edi = eax;
    ebx = edi;
    ebx = (uint32_t)(-(int32_t)ebx);
    ebx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    ebx = ebx & 0x7FF8FFF2;
    ebx = ebx + 0x8007000Eu;
    MEM32(ebp + -20) = ebx;
    if (((int32_t)ebx < 0)) goto loc_0043BCE7; /* js: sign (negative) */

loc_0043BC03:
    MEM32(ebp + -24) = MEM32(ebp + -24) & 0;
    ecx = ebp + -28;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043BC0F:
    MEM32(esi + 0x84) = MEM32(esi + 0x84) + 1;
    eax = esi + 0x88;
    ecx = 0; /* xor self */
    MEM32(ebp + -8) = eax;
    MEM32(ebp + -12) = 0x100;

loc_0043BC28:
    eax = MEM32(ebp + -8);
    eax = MEM32(eax);
    if (TEST_Z(eax, eax)) goto loc_0043BC72; /* je: equal / zero */

loc_0043BC31:
    SET_LO16(edx, MEM16(eax + 0x12));
    SET_LO16(edx, LO16(edx) & 0x447);
    if (CMP_NE(LO16(edx), 0x43)) goto loc_0043BC66; /* jne: not equal / not zero */

loc_0043BC40:
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    if (CMP_BE(MEM8(eax + 0x64), 0)) goto loc_0043BC66; /* jbe: below or equal (unsigned <=) */

loc_0043BC4A:
    edx = eax + 0xC;

loc_0043BC4D:
    SET_LO16(ebx, MEM16(edx));
    MEM16(edi + ecx * 2) = LO16(ebx);
    ebx = ZX8(MEM8(eax + 0x64));
    ecx++;
    MEM32(ebp + -4) = MEM32(ebp + -4) + 1;
    edx++;
    edx++;
    if (CMP_B(MEM32(ebp + -4), ebx)) goto loc_0043BC4D; /* jb: below (unsigned <) */

loc_0043BC63:
    ebx = MEM32(ebp + -20);

loc_0043BC66:
    SET_LO16(edx, MEM16(eax + 0x12));
    SET_LO16(edx, LO16(edx) & 0xFFBF);
    MEM16(eax + 0x12) = LO16(edx);

loc_0043BC72:
    MEM32(ebp + -8) = MEM32(ebp + -8) + 4;
    MEM32(ebp + -12) = MEM32(ebp + -12) - 1;
    if ((MEM32(ebp + -12) != 0)) goto loc_0043BC28; /* jne: not equal / not zero */

loc_0043BC7B:
    MEM32(esi + 0x53C) = MEM32(esi + 0x53C) & 0;
    eax = ecx + 3;

loc_0043BC85:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, eax)) goto loc_0043BC85; /* jb: below (unsigned <) */

loc_0043BC92:
    eax = ZX16(MEM16(edi));
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    (void)0; /* test ecx, ecx - flags set for next jcc */
    MEM32(0xFE8202F8u) = eax;
    MEM32(-25033988) = 1;
    if (CMP_BE(ecx & ecx, 0)) goto loc_0043BCCE; /* jbe: below or equal (unsigned <=) */

loc_0043BCAC:
    eax = MEM32(ebp + -4);
    eax = ZX16(MEM16(edi + eax * 2));
    edx = MEM32(ebp + -16);
    edx = edx & 0xFFFF0000u;
    eax = eax | edx;
    MEM32(ebp + -4) = MEM32(ebp + -4) + 1;
    (void)0; /* cmp MEM32(ebp + -4), ecx - flags set for next jcc */
    MEM32(ebp + -16) = eax;
    MEM32(0xFE820140u) = eax;
    if (CMP_B(MEM32(ebp + -4), ecx)) goto loc_0043BCAC; /* jb: below (unsigned <) */

loc_0043BCCE:
    MEM32(-25033988) = 0;
    MEM32(esi + 0x84) = MEM32(esi + 0x84) - 1;
    ecx = ebp + -28;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043BCE7:
    if (TEST_Z(edi, edi)) goto loc_0043BCF1; /* je: equal / zero */

loc_0043BCEB:
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_0043BCF1:
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebx;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043BCF8
 * Original: 0x0043BCF8 - 0x0043BDAF (183 bytes, 59 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BCF8(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043BCF8:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x224;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -4;
    PUSH32(esp, 0); sub_00437449(); /* call 0x00437449 */

loc_0043BD0C:
    eax = MEM32(esi + 0xC);
    if (TEST_Z(MEM16(eax + 0x80), 0xFFF)) goto loc_0043BDA4; /* je: equal / zero */

loc_0043BD1E:
    eax = MEM32(eax + 8);
    if (CMP_EQ(eax, 0xFFFFFFFFu)) goto loc_0043BDA4; /* je: equal / zero */

loc_0043BD26:
    PUSH32(esp, edi);
    edi = 0x118;
    PUSH32(esp, edi);
    ecx = ebp + -548;
    PUSH32(esp, ecx);
    ecx = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043B4EE(); /* call 0x0043B4EE */

loc_0043BD3F:
    if (TEST_S(eax, eax)) goto loc_0043BDA3; /* jl: less (signed <) */

loc_0043BD43:
    eax = ebp + -548;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0xC);
    eax = eax + 0x80;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004384E5(); /* call 0x004384E5 */

loc_0043BD58:
    MEM32(ebp + -532) = MEM32(ebp + -532) | 4;
    ecx = MEM32(esi + 0x14);
    PUSH32(esp, 1);
    PUSH32(esp, 4);
    eax = ebp + -532;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0xC);
    PUSH32(esp, 0x10);
    PUSH32(esp, MEM32(eax + 8));
    PUSH32(esp, 0); sub_0043B445(); /* call 0x0043B445 */

loc_0043BD7A:
    ecx = MEM32(esi + 0x14);
    PUSH32(esp, 1);
    PUSH32(esp, 0x108);
    eax = ebp + -268;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0xC);
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(eax + 8));
    PUSH32(esp, 0); sub_0043B445(); /* call 0x0043B445 */

loc_0043BD97:
    ecx = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0); sub_0043B2DB(); /* call 0x0043B2DB */

loc_0043BDA3:
    POP32(esp, edi);

loc_0043BDA4:
    ecx = ebp + -4;
    PUSH32(esp, 0); sub_0043746E(); /* call 0x0043746E */

loc_0043BDAC:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043BDD7
 * Original: 0x0043BDD7 - 0x0043BE82 (171 bytes, 53 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BDD7(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043BDD7:
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    MEM32(esi) = 0x493A58;
    MEM32(esi + 8) = 0x493A54;
    PUSH32(esp, 0); sub_0043B5EA(); /* call 0x0043B5EA */

loc_0043BDEF:
    if (CMP_EQ(MEM32(0x4442B0), 0)) goto loc_0043BE0A; /* je: equal / zero */

loc_0043BDF8:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x4442B0);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C498), _icall_esp); /* indirect call */
    }

loc_0043BE03:
    MEM32(0x4442B0) = MEM32(0x4442B0) & 0;

loc_0043BE0A:
    eax = esi + 0x4E8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_0043BE17:
    ebp = MEM32(0x44C4B0);
    edi = esi + 0x4C8;
    if (CMP_NE(MEM16(edi), 0x13)) goto loc_0043BE2F; /* jne: not equal / not zero */

loc_0043BE29:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebp, _icall_esp); /* indirect call */
    }

loc_0043BE2C:
    MEM16(edi) = ~MEM16(edi);

loc_0043BE2F:
    ebx = esi + 0x510;
    if (CMP_NE(MEM16(ebx), 0x13)) goto loc_0043BE47; /* jne: not equal / not zero */

loc_0043BE3B:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebp, _icall_esp); /* indirect call */
    }

loc_0043BE3E:
    SET_LO16(eax, MEM16(edi));
    SET_LO16(eax, ~LO16(eax));
    MEM16(ebx) = LO16(eax);

loc_0043BE47:
    edi = esi + 0x52C;
    ebx = 0; /* xor self */
    if (CMP_EQ(MEM32(edi), ebx)) goto loc_0043BE5D; /* je: equal / zero */

loc_0043BE53:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C43C), _icall_esp); /* indirect call */
    }

loc_0043BE5B:
    MEM32(edi) = ebx;

loc_0043BE5D:
    eax = MEM32(esi + 0x58);
    MEM32(eax) = ebx;
    eax = MEM32(esi + 0x5C);
    ecx = esi + 0x60;
    MEM32(eax) = ebx;
    PUSH32(esp, 0); sub_0043D0EC(); /* call 0x0043D0EC */

loc_0043BE6F:
    ecx = esi + 8;
    PUSH32(esp, 0); sub_00441695(); /* call 0x00441695 */

loc_0043BE77:
    POP32(esp, edi);
    MEM32(esi) = 0x4939A0;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0043BE82
 * Original: 0x0043BE82 - 0x0043BE9A (24 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BE82(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043BE82:
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x44C4B4);
    esi = ecx;
    ebp = 0x43B827;
    ebx = 0x4442B0;
    g_seh_ebp = ebp; sub_0043BEB1(); return; /* tail jmp 0x0043BEB1 */

}

/**
 * sub_0043BEC4
 * Original: 0x0043BEC4 - 0x0043BEDA (22 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BEC4(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043BEC4:
    if (CMP_NE(MEM32(esp + 4), 0x8000)) goto loc_0043BED7; /* jne: not equal / not zero */

loc_0043BECE:
    PUSH32(esp, MEM32(esp + 8));
    PUSH32(esp, 0); sub_0043B8C1(); /* call 0x0043B8C1 */

loc_0043BED7:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043BEDA
 * Original: 0x0043BEDA - 0x0043BF1E (68 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BEDA(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043BEDA:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043BEEF:
    esi = MEM32(ebp + 8);
    eax = MEM32(esi + 8);
    if (TEST_Z(LO8(eax), 2)) goto loc_0043BF0C; /* je: equal / zero */

loc_0043BEF9:
    (void)0; /* test LO8(eax), 1 - flags set for next jcc */
    PUSH32(esp, esi);
    if (TEST_Z(LO8(eax), 1)) goto loc_0043BF05; /* je: equal / zero */

loc_0043BEFE:
    PUSH32(esp, 0); sub_004373E0(); /* call 0x004373E0 */

loc_0043BF03:
    goto loc_0043BF0C;

loc_0043BF05:
    ecx = edi;
    PUSH32(esp, 0); sub_0043B936(); /* call 0x0043B936 */

loc_0043BF0C:
    MEM32(esi + 8) = MEM32(esi + 8) & 0xFFFFFFFDu;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043BF18:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043BF45
 * Original: 0x0043BF45 - 0x0043BF8C (71 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BF45(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043BF45:
    eax = MEM32(0xFE801100u);
    PUSH32(esp, esi);
    edx = 0xF00;
    PUSH32(esp, edi);
    eax = eax & edx;
    (void)0; /* cmp eax, edx - flags set for next jcc */
    edi = ecx;
    ecx = MEM32(-25160960);
    esi = MEM32(-25160956);
    if (CMP_NE(eax, edx)) goto loc_0043BF74; /* jne: not equal / not zero */

loc_0043BF65:
    ecx = ecx & 0xFFFF;
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = edi;
    PUSH32(esp, 0); sub_0043BEC4(); /* call 0x0043BEC4 */

loc_0043BF74:
    esi = edi + 8;
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_00441407(); /* call 0x00441407 */

loc_0043BF80:
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); sub_00441407(); /* call 0x00441407 */

loc_0043BF89:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043BF8C
 * Original: 0x0043BF8C - 0x0043C062 (214 bytes, 81 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043BF8C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043BF8C:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    eax = MEM32(esi + 0x18);
    eax = eax | MEM32(esi + 0x1C);
    PUSH32(esp, edi);
    edi = ecx;
    MEM32(ebp + -4) = edi;
    if ((eax == 0)) goto loc_0043C055; /* je: equal / zero */

loc_0043BFA8:
    eax = ebp + -12;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C2FC), _icall_esp); /* indirect call */
    }

loc_0043BFB2:
    eax = MEM32(esi + 0x1C);
    (void)0; /* test eax, eax - flags set for next jcc */
    ecx = MEM32(esi + 0x18);
    if (CMP_G(eax & eax, 0)) goto loc_0043BFD2; /* jg: greater (signed >) */

loc_0043BFBC:
    if (TEST_S(eax, eax)) goto loc_0043BFC2; /* jl: less (signed <) */

loc_0043BFBE:
    if (CMP_A(ecx & ecx, 0)) goto loc_0043BFD2; /* ja: above (unsigned >) */

loc_0043BFC2:
    edx = MEM32(ebp + -12);
    edx = edx - ecx;
    ecx = MEM32(ebp + -8);
    ecx = ecx - eax - _cf; /* sbb */
    MEM32(esi + 0x18) = edx;
    MEM32(esi + 0x1C) = ecx;

loc_0043BFD2:
    eax = MEM32(esi + 0x1C);
    if (CMP_L(eax, MEM32(ebp + -8))) goto loc_0043C055; /* jl: less (signed <) */

loc_0043BFDA:
    if (CMP_G(eax, MEM32(ebp + -8))) goto loc_0043BFE4; /* jg: greater (signed >) */

loc_0043BFDC:
    eax = MEM32(esi + 0x18);
    if (CMP_BE(eax, MEM32(ebp + -12))) goto loc_0043C055; /* jbe: below or equal (unsigned <=) */

loc_0043BFE4:
    (void)0; /* test MEM8(esi + 8), 2 - flags set for next jcc */
    MEM32(ebp + 8) = 1;
    if (TEST_Z(MEM8(esi + 8), 2)) goto loc_0043BFF9; /* je: equal / zero */

loc_0043BFF1:
    PUSH32(esp, esi);
    ecx = edi;
    PUSH32(esp, 0); sub_0043BEDA(); /* call 0x0043BEDA */

loc_0043BFF9:
    ecx = edi + 0x4A8;
    eax = MEM32(ecx);
    if (CMP_EQ(eax, ecx)) goto loc_0043C026; /* je: equal / zero */

loc_0043C005:
    edx = MEM32(esi + 0x18);
    edi = MEM32(esi + 0x1C);
    PUSH32(esp, ebx);

loc_0043C00C:
    ebx = MEM32(eax + 0x1C);
    if (CMP_G(ebx, edi)) goto loc_0043C022; /* jg: greater (signed >) */

loc_0043C013:
    if (CMP_L(ebx, edi)) goto loc_0043C01C; /* jl: less (signed <) */

loc_0043C015:
    ebx = MEM32(eax + 0x18);
    if (CMP_A(ebx, edx)) goto loc_0043C022; /* ja: above (unsigned >) */

loc_0043C01C:
    eax = MEM32(eax);
    if (CMP_NE(eax, ecx)) goto loc_0043C00C; /* jne: not equal / not zero */

loc_0043C022:
    edi = MEM32(ebp + -4);
    POP32(esp, ebx);

loc_0043C026:
    MEM32(esi) = eax;
    eax = MEM32(eax + 4);
    MEM32(esi + 4) = eax;
    MEM32(eax) = esi;
    eax = MEM32(esi);
    MEM32(eax + 4) = esi;
    if (CMP_NE(esi, MEM32(ecx))) goto loc_0043C059; /* jne: not equal / not zero */

loc_0043C039:
    eax = edi + 0x510;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(esi + 0x1C));
    edi = edi + 0x4E8;
    PUSH32(esp, MEM32(esi + 0x18));
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C414), _icall_esp); /* indirect call */
    }

loc_0043C053:
    goto loc_0043C059;

loc_0043C055:
    MEM32(ebp + 8) = MEM32(ebp + 8) & 0;

loc_0043C059:
    eax = MEM32(ebp + 8);
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043C062
 * Original: 0x0043C062 - 0x0043C0B7 (85 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C062(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C062:
    PUSH32(esp, ebx);
    ebx = MEM32(-25161728);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ebx;
    edi = edi & 1;
    esi = ecx;
    if ((edi == 0)) goto loc_0043C0B1; /* je: equal / zero */

loc_0043C074:
    MEM32(-25161728) = ebx;
    MEM32(esi + 0x4B8) = MEM32(esi + 0x4B8) | ebx;
    if (TEST_Z(LO8(ebx), 0x10)) goto loc_0043C08A; /* je: equal / zero */

loc_0043C085:
    PUSH32(esp, 0); sub_0043BF45(); /* call 0x0043BF45 */

loc_0043C08A:
    if (TEST_Z(LO8(ebx), 8)) goto loc_0043C096; /* je: equal / zero */

loc_0043C08F:
    ecx = esi;
    PUSH32(esp, 0); sub_0043B853(); /* call 0x0043B853 */

loc_0043C096:
    if (TEST_Z(LO8(ebx), 0x40)) goto loc_0043C0AC; /* je: equal / zero */

loc_0043C09B:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    esi = esi + 0x4C8;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C40C), _icall_esp); /* indirect call */
    }

loc_0043C0AC:
    eax = MEM32(0xFE801000u);

loc_0043C0B1:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0043C0B7
 * Original: 0x0043C0B7 - 0x0043C0DF (40 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C0B7(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C0B7:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043C0CC:
    esi = MEM32(ebp + 8);
    (void)0; /* test MEM8(esi + 8), 1 - flags set for next jcc */
    ecx = edi;
    PUSH32(esp, esi);
    if (TEST_Z(MEM8(esi + 8), 1)) { sub_0043C0DF(); return; } /* je: equal / zero */

loc_0043C0D8:
    PUSH32(esp, 0); sub_0043B911(); /* call 0x0043B911 */

loc_0043C0DD:
    g_seh_ebp = ebp; sub_0043C0E4(); return; /* tail jmp 0x0043C0E4 */

}

/**
 * sub_0043C10A
 * Original: 0x0043C10A - 0x0043C1FC (242 bytes, 83 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C10A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043C10A:
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    ebp = esi + 8;
    PUSH32(esp, edi);
    ecx = ebp;
    PUSH32(esp, 0); sub_00441AFC(); /* call 0x00441AFC */

loc_0043C11B:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_0043C1DE; /* jl: less (signed <) */

loc_0043C125:
    PUSH32(esp, 0x7FF);
    ecx = esi + 0x60;
    PUSH32(esp, 0); sub_0043D10E(); /* call 0x0043D10E */

loc_0043C132:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_0043C1DE; /* jl: less (signed <) */

loc_0043C13C:
    ebx = MEM32(0x44C39C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x43BF1E);
    eax = esi + 0x4C8;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebx, _icall_esp); /* indirect call */
    }

loc_0043C151:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    eax = esi + 0x4E8;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C398), _icall_esp); /* indirect call */
    }

loc_0043C160:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x43BDAF);
    eax = esi + 0x510;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebx, _icall_esp); /* indirect call */
    }

loc_0043C16F:
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 5);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C44C), _icall_esp); /* indirect call */
    }

loc_0043C17C:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    PUSH32(esp, MEM32(esp + 0x18));
    ebx = 0x4442B0;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x43C0FE);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C458), _icall_esp); /* indirect call */
    }

loc_0043C197:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C454), _icall_esp); /* indirect call */
    }

loc_0043C19E:
    if (TEST_NZ(LO8(eax), LO8(eax))) goto loc_0043C1A7; /* jne: not equal / not zero */

loc_0043C1A2:
    edi = 0x80004005u;

loc_0043C1A7:
    if (TEST_S(edi, edi)) goto loc_0043C1DE; /* jl: less (signed <) */

loc_0043C1AB:
    PUSH32(esp, 1);
    ecx = ebp;
    MEM32(-25161728) = 0xFFFFFFFFu;
    PUSH32(esp, 0); sub_00441399(); /* call 0x00441399 */

loc_0043C1BE:
    eax = esi + 0x52C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    MEM32(eax) = 0x43BDBB;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C43C), _icall_esp); /* indirect call */
    }

loc_0043C1D3:
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_0043BAAC(); /* call 0x0043BAAC */

loc_0043C1DC:
    edi = eax;

loc_0043C1DE:
    ebx = 0; /* xor self */

loc_0043C1E0:
    if (TEST_S(edi, edi)) goto loc_0043C1F4; /* jl: less (signed <) */

loc_0043C1E4:
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0); sub_0043BAE3(); /* call 0x0043BAE3 */

loc_0043C1EC:
    ebx++;
    (void)0; /* cmp ebx, 0x20 - flags set for next jcc */
    edi = eax;
    if (CMP_B(ebx, 0x20)) goto loc_0043C1E0; /* jb: below (unsigned <) */

loc_0043C1F4:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0043C1FC
 * Original: 0x0043C1FC - 0x0043C21A (30 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C1FC(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C1FC:
    ecx = MEM32(esp + 4);
    eax = MEM32(ecx + 8);
    if (TEST_Z(eax, eax)) goto loc_0043C20A; /* je: equal / zero */

loc_0043C207:
    MEM32(eax) = MEM32(eax) & 0;

loc_0043C20A:
    eax = MEM32(ecx + 0xC);
    if (TEST_Z(eax, eax)) goto loc_0043C217; /* je: equal / zero */

loc_0043C211:
    MEM32(eax) = 0x8000000Au;

loc_0043C217:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043C21A
 * Original: 0x0043C21A - 0x0043C24A (48 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C21A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C21A:
    PUSH32(esp, ebp);
    ebp = esp;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 8);
    if (TEST_Z(ecx, ecx)) goto loc_0043C22C; /* je: equal / zero */

loc_0043C227:
    edx = MEM32(ebp + 0xC);
    MEM32(ecx) = edx;

loc_0043C22C:
    ecx = MEM32(eax + 0xC);
    (void)0; /* test ecx, ecx - flags set for next jcc */
    edx = MEM32(ebp + 0x18);
    if (TEST_Z(ecx, ecx)) goto loc_0043C238; /* je: equal / zero */

loc_0043C236:
    MEM32(ecx) = edx;

loc_0043C238:
    if (CMP_EQ(MEM32(ebp + 0x10), 0)) { sub_0043C24A(); return; } /* je: equal / zero */

loc_0043C23E:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, MEM32(eax + 0x10));
    PUSH32(esp, MEM32(ebp + 0x14));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ebp + 0x10), _icall_esp); /* indirect call */
    }

loc_0043C248:
    g_seh_ebp = ebp; sub_0043C25A(); return; /* tail jmp 0x0043C25A */

}

/**
 * sub_0043C25E
 * Original: 0x0043C25E - 0x0043C279 (27 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C25E(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C25E:
    eax = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    if (CMP_EQ(esi, eax)) goto loc_0043C273; /* je: equal / zero */

loc_0043C269:
    PUSH32(esp, esi);
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0); sub_0043B528(); /* call 0x0043B528 */

loc_0043C273:
    eax = esi;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043C279
 * Original: 0x0043C279 - 0x0043C291 (24 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C279(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043C279:
    eax = MEM32(esp + 4);
    ecx = MEM32(ecx);
    eax = eax << 4;
    eax = ZX8(MEM8(eax + ecx + 0xF));
    eax--;
    if ((eax == 0)) { sub_0043C291(); return; } /* je: equal / zero */

loc_0043C28A:
    eax = eax - 0x7F;
    eax = 0; /* xor self */
    g_seh_ebp = ebp; sub_0043C294(); return; /* tail jmp 0x0043C294 */

}

/**
 * sub_0043C297
 * Original: 0x0043C297 - 0x0043C2B0 (25 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C297(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C297:
    ecx = MEM32(ecx + 0x70);
    eax = MEM32(esp + 4);
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)MEM32(ecx + 0x14));
      edx = (uint32_t)(_dividend % (uint32_t)MEM32(ecx + 0x14)); }
    if (CMP_NE(MEM16(ecx + 0xC), 0x69)) goto loc_0043C2AD; /* jne: not equal / not zero */

loc_0043C2AA:
    eax = eax << 6;

loc_0043C2AD:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043C2B0
 * Original: 0x0043C2B0 - 0x0043C2C7 (23 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C2B0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043C2B0:
    ecx = MEM32(ecx + 0x70);
    if (CMP_NE(MEM16(ecx + 0xC), 0x69)) { sub_0043C2C7(); return; } /* jne: not equal / not zero */

loc_0043C2BA:
    eax = MEM32(esp + 4);
    eax = eax >> 6;
    eax = (uint32_t)((int32_t)eax * (int32_t)MEM32(ecx + 0x14));
    g_seh_ebp = ebp; sub_0043C2CF(); return; /* tail jmp 0x0043C2CF */

}

/**
 * sub_0043C2D2
 * Original: 0x0043C2D2 - 0x0043C2EA (24 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C2D2(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C2D2:
    eax = ecx + 0xA8;
    if (CMP_NE(MEM32(eax), eax)) goto loc_0043C2E6; /* jne: not equal / not zero */

loc_0043C2DC:
    eax = 0; /* xor self */
    if (CMP_EQ(MEM32(ecx + 0x194), eax)) goto loc_0043C2E9; /* je: equal / zero */

loc_0043C2E6:
    eax = 0; /* xor self */
    eax++;

loc_0043C2E9:
    esp += 4; return; /* ret */

}

/**
 * sub_0043C2EA
 * Original: 0x0043C2EA - 0x0043C38E (164 bytes, 51 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C2EA(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043C2EA:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 1);
    esi = ecx;
    PUSH32(esp, 0); sub_0043D776(); /* call 0x0043D776 */

loc_0043C2F5:
    ebx = 0; /* xor self */
    if (CMP_L(eax, ebx)) { sub_0043C38E(); return; } /* jl: less (signed <) */

loc_0043C2FF:
    eax = MEM32(esi + 0x80);
    eax = MEM32(eax + 0xBC);
    eax = eax + eax * 2;
    PUSH32(esp, 1);
    eax = eax << 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x61645344);
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_0043C31E:
    MEM32(esi + 0xC0) = eax;
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    eax = eax & 0x7FF8FFF2;
    eax = eax + 0x8007000Eu;
    if (((int32_t)eax < 0)) { sub_0043C38E(); return; } /* js: sign (negative) */

loc_0043C334:
    ecx = MEM32(esi + 0x80);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (CMP_BE(MEM32(ecx + 0xBC), ebx)) goto loc_0043C378; /* jbe: below or equal (unsigned <=) */

loc_0043C345:
    edx = esi + 0xB0;
    PUSH32(esp, ebp);

loc_0043C34C:
    ecx = MEM32(esi + 0xC0);
    ecx = ecx + ebx;
    MEM32(ecx) = edx;
    ebp = MEM32(edx + 4);
    MEM32(ecx + 4) = ebp;
    MEM32(edx + 4) = ecx;
    ebp = MEM32(ecx + 4);
    MEM32(ebp) = ecx;
    ecx = MEM32(esi + 0x80);
    edi++;
    ebx = ebx + 0x30;
    if (CMP_B(edi, MEM32(ecx + 0xBC))) goto loc_0043C34C; /* jb: below (unsigned <) */

loc_0043C377:
    POP32(esp, ebp);

loc_0043C378:
    ecx = MEM32(esi + 0x80);
    (void)0; /* test MEM8(ecx + 0xA), 4 - flags set for next jcc */
    POP32(esp, edi);
    if (TEST_NZ(MEM8(ecx + 0xA), 4)) { sub_0043C38E(); return; } /* jne: not equal / not zero */

loc_0043C385:
    ecx = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    g_seh_ebp = ebp; sub_0043E661(); return; /* tail jmp 0x0043E661 */

}

/**
 * sub_0043C391
 * Original: 0x0043C391 - 0x0043C403 (114 bytes, 46 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C391(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C391:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = 0; /* xor self */
    ecx = ebp + -8;
    MEM32(ebp + -4) = edi;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043C3A7:
    SET_LO8(eax, MEM8(esi + 0x12));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_NE(LO8(eax), 3)) goto loc_0043C3F3; /* jne: not equal / not zero */

loc_0043C3B0:
    if (TEST_Z(MEM8(ebp + 8), 6)) goto loc_0043C3D9; /* je: equal / zero */

loc_0043C3B6:
    if (TEST_Z(MEM8(ebp + 8), 4)) goto loc_0043C3CA; /* je: equal / zero */

loc_0043C3BC:
    SET_LO16(eax, MEM16(esi + 0x12));
    SET_LO16(eax, LO16(eax) | 0x1000);
    MEM16(esi + 0x12) = LO16(eax);
    goto loc_0043C3D0;

loc_0043C3CA:
    MEM16(esi + 0x12) = MEM16(esi + 0x12) & 0xEFFF;

loc_0043C3D0:
    ecx = esi;
    PUSH32(esp, 0); sub_0043DF98(); /* call 0x0043DF98 */

loc_0043C3D7:
    goto loc_0043C3E1;

loc_0043C3D9:
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0043EAB0(); /* call 0x0043EAB0 */

loc_0043C3E1:
    if (TEST_NZ(MEM8(ebp + 8), 4)) goto loc_0043C3F3; /* jne: not equal / not zero */

loc_0043C3E7:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 3);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043C3F3:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043C3FB:
    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043C403
 * Original: 0x0043C403 - 0x0043C45D (90 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C403(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C403:
    edx = ZX16(MEM16(ecx + 0x12));
    eax = ecx + 0xB0;
    ecx = 0; /* xor self */
    (void)0; /* cmp MEM32(eax), eax - flags set for next jcc */
    eax = MEM32(esp + 4);
    SET_LO8(ecx, (CMP_NE(MEM32(eax), eax)) ? 1 : 0); /* setne */
    (void)0; /* test HI8(edx), 0x20 - flags set for next jcc */
    MEM32(eax) = ecx;
    if (TEST_Z(HI8(edx), 0x20)) goto loc_0043C423; /* je: equal / zero */

loc_0043C41F:
    MEM8(eax + 2) = MEM8(eax + 2) | 8;

loc_0043C423:
    ecx = edx;
    ecx = ecx & 3;
    if (CMP_NE(LO8(ecx), 3)) goto loc_0043C449; /* jne: not equal / not zero */

loc_0043C42D:
    if (TEST_Z(LO16(edx), 0x444)) goto loc_0043C454; /* je: equal / zero */

loc_0043C434:
    MEM8(eax + 2) = MEM8(eax + 2) | 2;
    (void)0; /* test HI8(edx), 4 - flags set for next jcc */
    ecx = MEM32(eax);
    if (TEST_Z(HI8(edx), 4)) goto loc_0043C458; /* je: equal / zero */

loc_0043C43F:
    ecx = ecx | 0x40000;
    MEM32(eax) = ecx;
    goto loc_0043C458;

loc_0043C449:
    ecx = 0x8001;
    edx = edx & ecx;
    if (CMP_NE(edx, ecx)) goto loc_0043C458; /* jne: not equal / not zero */

loc_0043C454:
    MEM8(eax + 2) = MEM8(eax + 2) | 1;

loc_0043C458:
    eax = 0; /* xor self */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043C45D
 * Original: 0x0043C45D - 0x0043C48A (45 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C45D(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C45D:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, 0); sub_0043EAB0(); /* call 0x0043EAB0 */

loc_0043C469:
    eax = MEM32(esi + 0x80);
    MEM32(esi + 0x190) = edi;
    if (TEST_Z(MEM8(eax + 0xA), 4)) goto loc_0043C487; /* je: equal / zero */

loc_0043C47B:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043C487:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043C48A
 * Original: 0x0043C48A - 0x0043C5E3 (345 bytes, 111 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C48A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C48A:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x24;
    eax = MEM32(ebp + 8);
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0xC);
    eax = eax << 4;
    PUSH32(esp, edi);
    edi = ecx;
    ebx = eax + edi + 0x88;
    eax = MEM32(esi + 8);
    MEM32(ebp + -12) = eax;
    eax = MEM32(esi + 0xC);
    MEM32(ebp + -4) = eax;
    eax = MEM32(esi + 0x20);
    if (TEST_Z(eax, eax)) goto loc_0043C4C2; /* je: equal / zero */

loc_0043C4BC:
    MEM32(ebp + -12) = MEM32(ebp + -12) + eax;
    MEM32(ebp + -4) = MEM32(ebp + -4) - eax;

loc_0043C4C2:
    PUSH32(esp, 0xFFFF);
    ecx = edi;
    PUSH32(esp, 0); sub_0043C2B0(); /* call 0x0043C2B0 */

loc_0043C4CE:
    (void)0; /* cmp MEM32(ebp + -4), 0 - flags set for next jcc */
    MEM32(ebp + -28) = eax;
    if (CMP_BE(MEM32(ebp + -4), 0)) goto loc_0043C5D7; /* jbe: below or equal (unsigned <=) */

loc_0043C4DB:
    if (CMP_AE(MEM32(ebx + 8), 0x10)) goto loc_0043C5CF; /* jae: above or equal (unsigned >=) */

loc_0043C4E5:
    ecx = MEM32(ebp + -4);
    eax = MEM32(ebp + -8);
    ecx = ecx - eax;
    if (CMP_B(ecx, MEM32(ebp + -28))) goto loc_0043C4F5; /* jb: below (unsigned <) */

loc_0043C4F2:
    ecx = MEM32(ebp + -28);

loc_0043C4F5:
    edx = ebp + -24;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = MEM32(ebp + -12);
    ecx = ecx + eax;
    PUSH32(esp, ecx);
    PUSH32(esp, 0); sub_004414C4(); /* call 0x004414C4 */

loc_0043C507:
    PUSH32(esp, MEM32(ebp + -24));
    ecx = edi;
    MEM32(ebp + -16) = eax;
    PUSH32(esp, 0); sub_0043C297(); /* call 0x0043C297 */

loc_0043C514:
    PUSH32(esp, eax);
    ecx = edi;
    MEM32(ebp + -32) = eax;
    PUSH32(esp, 0); sub_0043C2B0(); /* call 0x0043C2B0 */

loc_0043C51F:
    (void)0; /* cmp MEM32(ebp + -32), 0 - flags set for next jcc */
    MEM32(ebp + -24) = eax;
    if (CMP_EQ(MEM32(ebp + -32), 0)) goto loc_0043C5CF; /* je: equal / zero */

loc_0043C52C:
    eax = MEM32(edi + 0x80);
    eax = ZX8(MEM8(eax + 0xF));
    eax = eax << 1;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    PUSH32(esp, 8);
    POP32(esp, ecx);
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ecx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ecx)); }
    MEM32(ebp + -36) = eax;
    eax = ZX8(MEM8(edi + 0x64));
    ecx = eax + eax * 2;

loc_0043C548:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, ecx)) goto loc_0043C548; /* jb: below (unsigned <) */

loc_0043C555:
    MEM32(ebp + -20) = MEM32(ebp + -20) & 0;
    if (CMP_BE(eax & eax, 0)) goto loc_0043C5B7; /* jbe: below or equal (unsigned <=) */

loc_0043C55D:
    eax = edi + 0xC;

loc_0043C560:
    ecx = ZX16(MEM16(eax));
    edx = MEM32(ebp + 8);
    esi = MEM32(edi + 0x84);
    ecx = edx + ecx * 2;
    ecx = ecx << 4;
    ecx = ecx + MEM32(ebx + 8);
    esi = esi & 0xFFFF0000u;
    esi = esi | MEM32(ebp + -32);
    edx = ecx;
    ecx = ecx & 0x3FFFC0;
    MEM32(-25034352) = ecx;
    ecx = MEM32(ebp + -16);
    edx = edx & 0x3F;
    MEM32(edx * 8 + -25033216) = ecx;
    ecx = MEM32(ebp + -36);
    MEM32(ebp + -16) = MEM32(ebp + -16) + ecx;
    MEM32(ebp + -20) = MEM32(ebp + -20) + 1;
    MEM32(edx * 8 + -25033212) = esi;
    ecx = ZX8(MEM8(edi + 0x64));
    eax++;
    eax++;
    if (CMP_B(MEM32(ebp + -20), ecx)) goto loc_0043C560; /* jb: below (unsigned <) */

loc_0043C5B4:
    esi = MEM32(ebp + 0xC);

loc_0043C5B7:
    eax = MEM32(ebp + -24);
    MEM32(ebp + -8) = MEM32(ebp + -8) + eax;
    MEM32(ebx + 0xC) = MEM32(ebx + 0xC) + eax;
    eax = MEM32(ebp + -8);
    MEM32(ebx + 8) = MEM32(ebx + 8) + 1;
    if (CMP_B(eax, MEM32(ebp + -4))) goto loc_0043C4DB; /* jb: below (unsigned <) */

loc_0043C5CF:
    eax = MEM32(ebp + -8);
    if (CMP_B(eax, MEM32(ebp + -4))) { sub_0043C5E3(); return; } /* jb: below (unsigned <) */

loc_0043C5D7:
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_0043B528(); /* call 0x0043B528 */

loc_0043C5DE:
    eax = MEM32(ebp + -8);
    g_seh_ebp = ebp; sub_0043C5E6(); return; /* tail jmp 0x0043C5E6 */

}

/**
 * sub_0043C5ED
 * Original: 0x0043C5ED - 0x0043C6C2 (213 bytes, 75 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C5ED(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C5ED:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = ZX8(MEM8(esi + 0x64));
    ecx = eax + eax;

loc_0043C5FB:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, ecx)) goto loc_0043C5FB; /* jb: below (unsigned <) */

loc_0043C608:
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    (void)0; /* test eax, eax - flags set for next jcc */
    edx = MEM32(ebp + 8);
    PUSH32(esp, edi);
    if (CMP_BE(eax & eax, 0)) goto loc_0043C665; /* jbe: below or equal (unsigned <=) */

loc_0043C614:
    eax = edx + 9;
    eax = eax << 4;
    eax = eax + esi;
    MEM32(ebp + 8) = eax;
    edi = esi + 0xC;
    PUSH32(esp, ebx);

loc_0043C623:
    eax = ZX16(MEM16(edi));
    ebx = MEM32(ebp + 8);
    ebx = MEM32(ebx);
    ecx = edx + eax * 2;
    ecx = ecx << 0xC;
    ecx = ecx & 0xFFFF00;
    ebx = ebx & 0xFF;
    ecx = ecx | ebx;
    (void)0; /* test edx, edx - flags set for next jcc */
    MEM32(0xFE8202F8u) = eax;
    if (TEST_NZ(edx, edx)) goto loc_0043C650; /* jne: not equal / not zero */

loc_0043C648:
    MEM32(-25033952) = ecx;
    goto loc_0043C656;

loc_0043C650:
    MEM32(-25033892) = ecx;

loc_0043C656:
    MEM32(ebp + -4) = MEM32(ebp + -4) + 1;
    eax = ZX8(MEM8(esi + 0x64));
    edi++;
    edi++;
    if (CMP_B(MEM32(ebp + -4), eax)) goto loc_0043C623; /* jb: below (unsigned <) */

loc_0043C664:
    POP32(esp, ebx);

loc_0043C665:
    ecx = MEM32(esi + 0x68);
    eax = edx;
    eax = eax << 4;
    MEM8(ecx + eax + 0xF) = 0x80;
    eax = esi + 0x194;
    ecx = MEM32(eax);
    (void)0; /* test ecx, ecx - flags set for next jcc */
    edi = ecx + 1;
    MEM32(eax) = edi;
    POP32(esp, edi);
    if (TEST_NZ(ecx, ecx)) goto loc_0043C68A; /* jne: not equal / not zero */

loc_0043C684:
    MEM32(esi + 0x190) = edx;

loc_0043C68A:
    eax = MEM32(esi + 0x80);
    if (TEST_NZ(MEM8(eax + 0xB), 0x40)) goto loc_0043C6A5; /* jne: not equal / not zero */

loc_0043C696:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 2);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043C6A5:
    ecx = esi;
    PUSH32(esp, 0); sub_0043EDAE(); /* call 0x0043EDAE */

loc_0043C6AC:
    eax = ZX16(MEM16(esi + 0x12));
    eax = eax & 0xFFFFFBFFu;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043E070(); /* call 0x0043E070 */

loc_0043C6BD:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043C6C2
 * Original: 0x0043C6C2 - 0x0043C70E (76 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C6C2(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C6C2:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    eax = MEM32(esi + 0x24);
    (void)0; /* cmp eax, 0x8000000Au - flags set for next jcc */
    PUSH32(esp, edi);
    ebx = ecx;
    if (CMP_EQ(eax, 0x8000000Au)) goto loc_0043C6D9; /* je: equal / zero */

loc_0043C6D5:
    MEM32(esp + 0x14) = eax;

loc_0043C6D9:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, MEM32(esi + 0xC));
    edi = esi + 8;
    PUSH32(esp, MEM32(edi));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C47C), _icall_esp); /* indirect call */
    }

loc_0043C6E9:
    PUSH32(esp, MEM32(esp + 0x14));
    eax = MEM32(ebx + 0x80);
    PUSH32(esp, MEM32(eax + 0xC4));
    PUSH32(esp, MEM32(eax + 0xC0));
    PUSH32(esp, MEM32(esi + 0xC));
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043C21A(); /* call 0x0043C21A */

loc_0043C708:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043C70E
 * Original: 0x0043C70E - 0x0043C74E (64 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C70E(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043C70E:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 1);
    esi = ecx;
    PUSH32(esp, 0); sub_0043EAB0(); /* call 0x0043EAB0 */

loc_0043C71A:
    ebx = 0; /* xor self */
    edi = esi + 0xD8;

loc_0043C722:
    if (TEST_Z(MEM8(edi), 1)) goto loc_0043C72F; /* je: equal / zero */

loc_0043C727:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043C72F:
    ebx++;
    edi = edi + 0x20;
    if (CMP_B(ebx, 6)) goto loc_0043C722; /* jb: below (unsigned <) */

loc_0043C738:
    ecx = esi + 0x12;
    SET_LO16(edx, 0x3111);
    PUSH32(esp, 0); sub_0043D730(); /* call 0x0043D730 */

loc_0043C744:
    POP32(esp, edi);
    ecx = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    g_seh_ebp = ebp; sub_0043D8D4(); return; /* tail jmp 0x0043D8D4 */

}

/**
 * sub_0043C77D
 * Original: 0x0043C77D - 0x0043C797 (26 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C77D(void)
{

loc_0043C77D:
    eax = MEM32(esp + 4);
    eax = eax << 5;
    eax = eax + ecx + 0xD0;
    ecx = MEM32(ecx + 8);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043BEDA(); /* call 0x0043BEDA */

loc_0043C794:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043C797
 * Original: 0x0043C797 - 0x0043C842 (171 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C797(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C797:
    PUSH32(esp, esi);
    PUSH32(esp, MEM32(esp + 0xC));
    esi = ecx;
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0); sub_0043EA4B(); /* call 0x0043EA4B */

loc_0043C7A7:
    PUSH32(esp, MEM32(esp + 0xC));
    MEM32(esi) = 0x493A68;
    PUSH32(esp, 0); sub_00441631(); /* call 0x00441631 */

loc_0043C7B6:
    MEM32(esi + 0x80) = eax;
    eax = esi + 0xB0;
    MEM32(esi + 0xB4) = eax;
    MEM32(eax) = eax;
    eax = esi + 0xA8;
    PUSH32(esp, 2);
    MEM32(esi + 0xAC) = eax;
    MEM32(eax) = eax;
    eax = esi + 0xB8;
    POP32(esp, ecx);
    PUSH32(esp, 0x10);
    MEM32(esi + 0xBC) = eax;
    MEM32(eax) = eax;
    eax = esi + 0x88;
    POP32(esp, edx);

loc_0043C7F2:
    MEM32(eax + 4) = eax;
    MEM32(eax) = eax;
    eax = eax + edx;
    ecx--;
    if ((ecx != 0)) goto loc_0043C7F2; /* jne: not equal / not zero */

loc_0043C7FC:
    ecx = 0; /* xor self */
    eax = esi + 0xD0;

loc_0043C804:
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 4) = eax;
    MEM32(eax) = eax;
    MEM32(eax + 0xC) = esi;
    ecx++;
    eax = eax + 0x20;
    if (CMP_B(ecx, 6)) goto loc_0043C804; /* jb: below (unsigned <) */

loc_0043C818:
    MEM32(esi + 0xD8) = MEM32(esi + 0xD8) | 5;
    MEM32(esi + 0xF8) = MEM32(esi + 0xF8) | 1;
    MEM32(esi + 0x118) = MEM32(esi + 0x118) | 5;
    MEM32(esi + 0x138) = MEM32(esi + 0x138) | 5;
    ecx = esi + 0x12;
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043C83C:
    eax = esi;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043C842
 * Original: 0x0043C842 - 0x0043C87B (57 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C842(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C842:
    PUSH32(esp, ebp);
    ebp = esp;
    eax = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    eax = eax | MEM32(ebp + 0xC);
    esi = ecx;
    if ((eax == 0)) goto loc_0043C867; /* je: equal / zero */

loc_0043C853:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(ebp + 0x10));
    eax = MEM32(esi);
    PUSH32(esp, MEM32(ebp + 0xC));
    PUSH32(esp, MEM32(ebp + 8));
    PUSH32(esp, 4);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043C863:
    if (TEST_NZ(eax, eax)) goto loc_0043C873; /* jne: not equal / not zero */

loc_0043C867:
    PUSH32(esp, MEM32(ebp + 0x10));
    ecx = esi;
    PUSH32(esp, 0); sub_0043C391(); /* call 0x0043C391 */

loc_0043C871:
    edi = eax;

loc_0043C873:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_0043C87B
 * Original: 0x0043C87B - 0x0043C8E2 (103 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C87B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C87B:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    eax = ebx + 9;
    eax = eax << 4;
    esi = ecx;
    PUSH32(esp, edi);
    edi = eax + esi;
    if (CMP_NE(MEM32(edi), 0)) goto loc_0043C8D8; /* jne: not equal / not zero */

loc_0043C899:
    ecx = esi + 0xA8;
    eax = MEM32(ecx);
    if (CMP_EQ(eax, ecx)) goto loc_0043C8CA; /* je: equal / zero */

loc_0043C8A5:
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C48A(); /* call 0x0043C48A */

loc_0043C8AE:
    if (TEST_Z(eax, eax)) goto loc_0043C8CA; /* je: equal / zero */

loc_0043C8B2:
    eax = MEM32(esi + 0x80);
    (void)0; /* test MEM8(eax + 0xB), 0x60 - flags set for next jcc */
    MEM32(ebp + -4) = 1;
    if (TEST_NZ(MEM8(eax + 0xB), 0x60)) goto loc_0043C8D0; /* jne: not equal / not zero */

loc_0043C8C5:
    if (CMP_B(MEM32(edi), 0x10)) goto loc_0043C899; /* jb: below (unsigned <) */

loc_0043C8CA:
    if (CMP_EQ(MEM32(ebp + -4), 0)) goto loc_0043C8D8; /* je: equal / zero */

loc_0043C8D0:
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C5ED(); /* call 0x0043C5ED */

loc_0043C8D8:
    eax = MEM32(ebp + -4);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043C8E2
 * Original: 0x0043C8E2 - 0x0043C958 (118 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C8E2(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C8E2:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = ebp + -8;
    ebx = edi + 0xB8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043C901:
    (void)0; /* cmp ebx, esi - flags set for next jcc */
    PUSH32(esp, esi);
    if (CMP_NE(ebx, esi)) goto loc_0043C93F; /* jne: not equal / not zero */

loc_0043C906:
    goto loc_0043C91C;

loc_0043C908:
    PUSH32(esp, MEM32(ebp + 0xC));
    ecx = edi;
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_0043C6C2(); /* call 0x0043C6C2 */

loc_0043C913:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043C91B:
    PUSH32(esp, esi);

loc_0043C91C:
    eax = edi + 0xB0;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043C25E(); /* call 0x0043C25E */

loc_0043C928:
    ecx = ebp + -8;
    ebx = eax;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043C932:
    if (CMP_NE(ebx, esi)) goto loc_0043C908; /* jne: not equal / not zero */

loc_0043C936:
    goto loc_0043C951;

loc_0043C938:
    ecx = MEM32(ebp + 0xC);
    MEM32(eax + 0x24) = ecx;
    PUSH32(esp, esi);

loc_0043C93F:
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_0043C25E(); /* call 0x0043C25E */

loc_0043C945:
    if (CMP_NE(eax, esi)) goto loc_0043C938; /* jne: not equal / not zero */

loc_0043C949:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043C951:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043C958
 * Original: 0x0043C958 - 0x0043C980 (40 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C958(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043C958:
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0x12));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_EQ(LO8(eax), 3)) goto loc_0043C96B; /* je: equal / zero */

loc_0043C964:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 2);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043C96B:
    PUSH32(esp, 0x8000000Au);
    eax = esi + 0xB8;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C8E2(); /* call 0x0043C8E2 */

loc_0043C97E:
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043C980
 * Original: 0x0043C980 - 0x0043C99D (29 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C980(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043C980:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = 0; /* xor self */
    PUSH32(esp, 0); sub_0043C2D2(); /* call 0x0043C2D2 */

loc_0043C98B:
    if (TEST_Z(eax, eax)) { sub_0043C99D(); return; } /* je: equal / zero */

loc_0043C98F:
    ecx = esi + 0x12;
    SET_LO16(edx, 0x800);
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043C99B:
    g_seh_ebp = ebp; sub_0043C9A8(); return; /* tail jmp 0x0043C9A8 */

}

/**
 * sub_0043C9AD
 * Original: 0x0043C9AD - 0x0043CA70 (195 bytes, 65 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043C9AD(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043C9AD:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043C9C2:
    eax = MEM32(ebp + 8);
    ecx = eax + 9;
    ecx = ecx << 4;
    ebx = ecx + esi;
    if (CMP_EQ(MEM32(ebx), 0)) goto loc_0043CA62; /* je: equal / zero */

loc_0043C9D7:
    ecx = ZX8(MEM8(esi + 0x64));
    edx = ecx + ecx;
    PUSH32(esp, edi);

loc_0043C9DF:
    edi = MEM32(-25034736);
    edi = edi >> 2;
    if (CMP_B(edi, edx)) goto loc_0043C9DF; /* jb: below (unsigned <) */

loc_0043C9EC:
    MEM32(ebp + 8) = MEM32(ebp + 8) & 0;
    if (CMP_BE(ecx & ecx, 0)) goto loc_0043CA2C; /* jbe: below or equal (unsigned <=) */

loc_0043C9F4:
    edi = esi + 0xC;

loc_0043C9F7:
    ecx = ZX16(MEM16(edi));
    edx = eax + ecx * 2;
    edx = edx << 0xC;
    edx = edx & 0xFFFF00;
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(-25033992) = ecx;
    if (TEST_NZ(eax, eax)) goto loc_0043CA18; /* jne: not equal / not zero */

loc_0043CA10:
    MEM32(-25033952) = edx;
    goto loc_0043CA1E;

loc_0043CA18:
    MEM32(-25033892) = edx;

loc_0043CA1E:
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    ecx = ZX8(MEM8(esi + 0x64));
    edi++;
    edi++;
    if (CMP_B(MEM32(ebp + 8), ecx)) goto loc_0043C9F7; /* jb: below (unsigned <) */

loc_0043CA2C:
    PUSH32(esp, MEM32(ebp + 0xC));
    eax = eax << 4;
    edi = eax + esi;
    eax = edi + 0x88;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C8E2(); /* call 0x0043C8E2 */

loc_0043CA43:
    MEM32(edi + 0x94) = MEM32(edi + 0x94) & 0;
    MEM32(ebx) = MEM32(ebx) & 0;
    MEM32(esi + 0x194) = MEM32(esi + 0x194) - 1;
    eax = esi + 0x190;
    ecx = MEM32(eax);
    ecx--;
    ecx = ecx & 1;
    MEM32(eax) = ecx;
    POP32(esp, edi);

loc_0043CA62:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043CA6A:
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043CA70
 * Original: 0x0043CA70 - 0x0043CB50 (224 bytes, 81 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043CA70(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043CA70:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    eax = ZX8(MEM8(0x24));
    edi = 0; /* xor self */
    (void)0; /* test MEM8(esi + 0x12), 1 - flags set for next jcc */
    MEM8(ebp + -1) = LO8(eax);
    MEM32(ebp + -12) = edi;
    if (TEST_Z(MEM8(esi + 0x12), 1)) goto loc_0043CB3E; /* je: equal / zero */

loc_0043CA94:
    ecx = ebp + -16;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043CA9C:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043CAA4:
    edi++;
    if (CMP_B(edi, 6)) goto loc_0043CA9C; /* jb: below (unsigned <) */

loc_0043CAAA:
    edi = MEM32(esi + 0x190);
    PUSH32(esp, ebx);
    MEM32(ebp + -8) = 2;
    ebx = 0x80004004u;

loc_0043CABD:
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C9AD(); /* call 0x0043C9AD */

loc_0043CAC6:
    edi--;
    edi = edi & 1;
    MEM32(ebp + -8) = MEM32(ebp + -8) - 1;
    if ((MEM32(ebp + -8) != 0)) goto loc_0043CABD; /* jne: not equal / not zero */

loc_0043CACF:
    edi = 0; /* xor self */
    PUSH32(esp, edi);
    ecx = esi;
    MEM32(esi + 0x190) = edi;
    PUSH32(esp, 0); sub_0043EAB0(); /* call 0x0043EAB0 */

loc_0043CADF:
    ecx = ebp + -16;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043CAE7:
    ecx = esi;
    PUSH32(esp, 0); sub_0043E9C6(); /* call 0x0043E9C6 */

loc_0043CAEE:
    PUSH32(esp, ebx);
    eax = esi + 0xA8;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C8E2(); /* call 0x0043C8E2 */

loc_0043CAFD:
    eax = MEM32(esi + 0x80);
    (void)0; /* test MEM8(eax + 0xA), 4 - flags set for next jcc */
    POP32(esp, ebx);
    if (TEST_Z(MEM8(eax + 0xA), 4)) goto loc_0043CB23; /* je: equal / zero */

loc_0043CB0A:
    (void)0; /* cmp MEM8(ebp + -1), 0 - flags set for next jcc */
    ecx = esi;
    if (CMP_NE(MEM8(ebp + -1), 0)) goto loc_0043CB19; /* jne: not equal / not zero */

loc_0043CB12:
    PUSH32(esp, 0); sub_0043C70E(); /* call 0x0043C70E */

loc_0043CB17:
    goto loc_0043CB29;

loc_0043CB19:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 1);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043CB23:
    if (CMP_NE(MEM8(ebp + -1), 0)) goto loc_0043CB32; /* jne: not equal / not zero */

loc_0043CB29:
    ecx = esi;
    PUSH32(esp, 0); sub_0043C958(); /* call 0x0043C958 */

loc_0043CB30:
    goto loc_0043CB3E;

loc_0043CB32:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 2);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043CB3E:
    if (CMP_NE(MEM32(ebp + 8), 0)) goto loc_0043CB4A; /* jne: not equal / not zero */

loc_0043CB44:
    MEM16(esi + 0x12) = MEM16(esi + 0x12) & 0xCFFF;

loc_0043CB4A:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043CB50
 * Original: 0x0043CB50 - 0x0043CB60 (16 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043CB50(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043CB50:
    if (TEST_NZ(MEM16(ecx + 0x12), 0x8002)) goto loc_0043CB5F; /* jne: not equal / not zero */

loc_0043CB58:
    PUSH32(esp, 0);
    PUSH32(esp, 0); sub_0043CA70(); /* call 0x0043CA70 */

loc_0043CB5F:
    esp += 4; return; /* ret */

}

/**
 * sub_0043CB60
 * Original: 0x0043CB60 - 0x0043CC44 (228 bytes, 75 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043CB60(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043CB60:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x14;
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    MEM32(ebp + -16) = MEM32(ebp + -16) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -20;
    MEM32(ebp + -12) = 1;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043CB80:
    PUSH32(esp, ebx);
    PUSH32(esp, edi);

loc_0043CB82:
    edi = MEM32(esi + 0x190);
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;

loc_0043CB8C:
    ebx = esi + 0x68;
    PUSH32(esp, edi);
    ecx = ebx;
    PUSH32(esp, 0); sub_0043C279(); /* call 0x0043C279 */

loc_0043CB97:
    if (TEST_Z(eax, eax)) goto loc_0043CBDE; /* je: equal / zero */

loc_0043CB9B:
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C9AD(); /* call 0x0043C9AD */

loc_0043CBA5:
    MEM32(ebp + -4) = MEM32(ebp + -4) | 1;
    if (TEST_Z(MEM16(esi + 0x12), 0x1000)) goto loc_0043CBD1; /* je: equal / zero */

loc_0043CBB1:
    ecx = MEM32(ebx);
    eax = edi;
    eax = eax << 4;
    if (CMP_NE(MEM8(eax + ecx + 0xE), 0)) goto loc_0043CBD1; /* jne: not equal / not zero */

loc_0043CBBF:
    MEM16(esi + 0x12) = MEM16(esi + 0x12) & 0xEFFF;
    SET_LO16(eax, MEM16(esi + 0x12));
    SET_LO16(eax, LO16(eax) | 0x2000);
    MEM16(esi + 0x12) = LO16(eax);

loc_0043CBD1:
    edi--;
    edi = edi & 1;
    MEM32(ebp + -8) = MEM32(ebp + -8) + 1;
    if (CMP_B(MEM32(ebp + -8), 2)) goto loc_0043CB8C; /* jb: below (unsigned <) */

loc_0043CBDE:
    if (TEST_NZ(MEM16(esi + 0x12), 0x2000)) goto loc_0043CC21; /* jne: not equal / not zero */

loc_0043CBE6:
    edi = MEM32(esi + 0x194);
    edi = edi + MEM32(esi + 0x190);
    edi = edi & 1;
    ebx = 0; /* xor self */

loc_0043CBF7:
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C87B(); /* call 0x0043C87B */

loc_0043CBFF:
    if (TEST_Z(eax, eax)) goto loc_0043CC13; /* je: equal / zero */

loc_0043CC03:
    MEM32(ebp + -4) = MEM32(ebp + -4) | 2;
    edi--;
    edi = edi & 1;
    ebx++;
    if (CMP_B(ebx, 2)) goto loc_0043CBF7; /* jb: below (unsigned <) */

loc_0043CC11:
    goto loc_0043CC17;

loc_0043CC13:
    MEM32(ebp + -12) = MEM32(ebp + -12) & 0;

loc_0043CC17:
    if (CMP_NE(MEM32(ebp + -12), 0)) goto loc_0043CB82; /* jne: not equal / not zero */

loc_0043CC21:
    eax = MEM32(esi + 0x80);
    (void)0; /* test MEM8(eax + 0xB), 0x40 - flags set for next jcc */
    POP32(esp, edi);
    POP32(esp, ebx);
    if (TEST_Z(MEM8(eax + 0xB), 0x40)) goto loc_0043CC36; /* je: equal / zero */

loc_0043CC2F:
    ecx = esi;
    PUSH32(esp, 0); sub_0043C958(); /* call 0x0043C958 */

loc_0043CC36:
    ecx = ebp + -20;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043CC3E:
    eax = MEM32(ebp + -4);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043CCCC
 * Original: 0x0043CCCC - 0x0043CD29 (93 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043CCCC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043CCCC:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    MEM32(esi) = 0x493A68;
    edi = 0; /* xor self */

loc_0043CCD8:
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C77D(); /* call 0x0043C77D */

loc_0043CCE0:
    edi++;
    if (CMP_B(edi, 6)) goto loc_0043CCD8; /* jb: below (unsigned <) */

loc_0043CCE6:
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_0043CA70(); /* call 0x0043CA70 */

loc_0043CCEF:
    ecx = esi;
    PUSH32(esp, 0); sub_0043C70E(); /* call 0x0043C70E */

loc_0043CCF6:
    edi = esi + 0x80;
    eax = MEM32(edi);
    if (TEST_Z(eax, eax)) goto loc_0043CD0B; /* je: equal / zero */

loc_0043CD02:
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ecx + 8), _icall_esp); /* indirect call */
    }

loc_0043CD08:
    MEM32(edi) = MEM32(edi) & 0;

loc_0043CD0B:
    edi = esi + 0xC0;
    eax = MEM32(edi);
    if (TEST_Z(eax, eax)) goto loc_0043CD20; /* je: equal / zero */

loc_0043CD17:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_0043CD1D:
    MEM32(edi) = MEM32(edi) & 0;

loc_0043CD20:
    POP32(esp, edi);
    ecx = esi;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_0043ED76(); return; /* tail jmp 0x0043ED76 */

}

/**
 * sub_0043CE18
 * Original: 0x0043CE18 - 0x0043CEE6 (206 bytes, 70 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043CE18(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043CE18:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    MEM32(ebp + -12) = MEM32(ebp + -12) & 0;
    PUSH32(esp, esi);
    PUSH32(esp, MEM32(ebp + 8));
    esi = ecx;
    MEM32(ebp + -4) = esi;
    PUSH32(esp, 0); sub_0043C1FC(); /* call 0x0043C1FC */

loc_0043CE30:
    ecx = esi + 0x12;
    if (TEST_NZ(MEM16(ecx), 0x2000)) goto loc_0043CE55; /* jne: not equal / not zero */

loc_0043CE3A:
    SET_LO16(edx, 0xF7FF);
    PUSH32(esp, 0); sub_0043D730(); /* call 0x0043D730 */

loc_0043CE43:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 3);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043CE4C:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043CE55:
    ecx = esi;
    PUSH32(esp, 0); sub_0043E661(); /* call 0x0043E661 */

loc_0043CE5C:
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + -8) = eax;
    if (TEST_S(eax, eax)) goto loc_0043CEDE; /* jl: less (signed <) */

loc_0043CE63:
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    ecx = ebp + -16;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043CE6D:
    PUSH32(esp, MEM32(esi + 0xB0));
    PUSH32(esp, 0); sub_004373E0(); /* call 0x004373E0 */

loc_0043CE78:
    ecx = ebp + -16;
    ebx = eax;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043CE82:
    esi = MEM32(ebp + 8);
    PUSH32(esp, 6);
    eax = ebx + 8;
    POP32(esp, ecx);
    edi = eax;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */
    MEM32(ebx + 0x20) = MEM32(ebx + 0x20) & 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEM32(ebx + 0x24) = 0x8000000Au;
    PUSH32(esp, MEM32(ebx + 0xC));
    PUSH32(esp, MEM32(eax));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C47C), _icall_esp); /* indirect call */
    }

loc_0043CEA7:
    ecx = ebp + -16;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043CEAF:
    esi = MEM32(ebp + -4);
    eax = esi + 0xA8;
    MEM32(ebx) = eax;
    eax = MEM32(eax + 4);
    MEM32(ebx + 4) = eax;
    MEM32(eax) = ebx;
    eax = MEM32(ebx);
    ecx = ebp + -16;
    MEM32(eax + 4) = ebx;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043CECF:
    (void)0; /* test MEM8(esi + 0x12), 0x20 - flags set for next jcc */
    POP32(esp, edi);
    POP32(esp, ebx);
    if (TEST_NZ(MEM8(esi + 0x12), 0x20)) goto loc_0043CEDE; /* jne: not equal / not zero */

loc_0043CED7:
    ecx = esi;
    PUSH32(esp, 0); sub_0043CB60(); /* call 0x0043CB60 */

loc_0043CEDE:
    eax = MEM32(ebp + -8);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043CEE6
 * Original: 0x0043CEE6 - 0x0043CF1A (52 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043CEE6(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043CEE6:
    eax = MEM32(esp + 4);
    (void)0; /* test eax, eax - flags set for next jcc */
    PUSH32(esp, esi);
    esi = ecx;
    if (TEST_NZ(eax, eax)) { sub_0043CF1A(); return; } /* jne: not equal / not zero */

loc_0043CEF1:
    PUSH32(esp, edi);
    edi = esi + 0x12;
    if (TEST_Z(MEM8(edi), 0x20)) goto loc_0043CF09; /* je: equal / zero */

loc_0043CEFA:
    SET_LO16(eax, MEM16(edi));
    SET_LO16(eax, LO16(eax) & 0xFFDF);
    MEM16(edi) = LO16(eax);
    PUSH32(esp, 0); sub_0043CB60(); /* call 0x0043CB60 */

loc_0043CF09:
    eax = ZX16(MEM16(edi));
    eax = eax & 0xFFFFFFBBu;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043E070(); /* call 0x0043E070 */

loc_0043CF17:
    POP32(esp, edi);
    g_seh_ebp = ebp; sub_0043CF70(); return; /* tail jmp 0x0043CF70 */

}

/**
 * sub_0043CFDA
 * Original: 0x0043CFDA - 0x0043D051 (119 bytes, 49 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043CFDA(void)
{
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043CFDA:
    ecx = MEM32(esp + 4);
    fp_push(0.0); /* fldz */
    MEMF(ecx + 4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(0x44E21C)); /* fld float */
    /* fld st(0) */
    fp_push(MEMF(ecx)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fucompp  */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) goto loc_0043D004; /* jp: parity */

loc_0043CFF6:
    /* fld st(0) */
    fp_push(MEMF(ecx + 8)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fucompp  */
    /* fnstsw ax - store FPU status word */
    if (1 /* jnp after test - parity */) goto loc_0043D04E; /* jnp: not parity */

loc_0043D004:
    /* fstp st(0) */
    fp_push(MEMF(0x44E418)); /* fld float */
    fp_push(MEMF(ecx)); /* fld float */
    /* fld st(1) */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fucompp  */
    /* fnstsw ax - store FPU status word */
    if (1 /* jnp after test - parity */) goto loc_0043D04E; /* jnp: not parity */

loc_0043D019:
    fp_push(MEMF(ecx + 8)); /* fld float */
    /* fld st(1) */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fucompp  */
    /* fnstsw ax - store FPU status word */
    if (1 /* jnp after test - parity */) goto loc_0043D04E; /* jnp: not parity */

loc_0043D027:
    /* fstp st(0) */
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_push(MEMF(ecx)); /* fld float */
    /* fld st(1) */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    /* fld st(1) */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() += fp_top(); fp_pop(); /* faddp */
    fp_top() = sqrt(fp_top()); /* fsqrt */
    /* fstp st(2) */
    /* fstp st(0) */
    fp_push(1.0); /* fld1 */
    fp_st1() /= fp_top(); fp_pop(); /* fdiv */
    /* fld st(0) */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ecx) = (float)fp_top(); fp_popp(); /* fstp */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ecx + 8) = (float)fp_top(); fp_popp(); /* fstp */

loc_0043D04E:
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043D051
 * Original: 0x0043D051 - 0x0043D06F (30 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D051(void)
{
    uint32_t ebp;
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043D051:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = 0x45800000;
    fp_push(MEMF(ebp + -4)); /* fld float */
    fp_push(MEMF(ebp + 8)); /* fld float */
    /* FPU: fyl2x  */
    MEM32(ebp + -8) = (int32_t)fp_top(); /* fistp */
    eax = MEM32(ebp + -8);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043D06F
 * Original: 0x0043D06F - 0x0043D0A5 (54 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D06F(void)
{

loc_0043D06F:
    eax = MEM32(esp + 4);
    ecx = MEM32(esp + 0x10);
    edx = MEM32(ecx);
    MEM32(eax + 4) = ecx;
    ecx = edx;
    MEM32(eax) = edx;
    MEM32(ecx + 4) = eax;
    ecx = MEM32(eax + 4);
    MEM32(ecx) = eax;
    SET_LO16(ecx, MEM16(esp + 8));
    MEM32(eax + 0xC) = MEM32(eax + 0xC) & 0;
    MEM32(eax + 0x10) = MEM32(eax + 0x10) & 0;
    MEM16(eax + 8) = LO16(ecx);
    SET_LO16(ecx, MEM16(esp + 0xC));
    MEM16(eax + 0xA) = LO16(ecx);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_0043D0A5
 * Original: 0x0043D0A5 - 0x0043D0CC (39 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D0A5(void)
{

loc_0043D0A5:
    eax = MEM32(esp + 4);
    ecx = MEM32(esp + 0xC);
    edx = MEM32(ecx);
    MEM32(eax + 4) = ecx;
    ecx = edx;
    MEM32(eax) = edx;
    MEM32(ecx + 4) = eax;
    ecx = MEM32(eax + 4);
    MEM32(ecx) = eax;
    ecx = MEM32(esp + 8);
    MEM32(eax + 0xC) = MEM32(eax + 0xC) & 0;
    MEM32(eax + 8) = ecx;
    esp += 16; return; /* ret 12 */

}

/**
 * sub_0043D0CC
 * Original: 0x0043D0CC - 0x0043D0EC (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D0CC(void)
{

loc_0043D0CC:
    eax = ecx;
    ecx = eax + 4;
    MEM32(eax + 8) = ecx;
    MEM32(ecx) = ecx;
    ecx = eax + 0xC;
    MEM32(eax) = 0x493A90;
    MEM32(eax + 0x1C) = 0x443BC0;
    MEM32(eax + 0x10) = ecx;
    MEM32(ecx) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0043D0EC
 * Original: 0x0043D0EC - 0x0043D10E (34 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D0EC(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043D0EC:
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x14);
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(esi) = 0x493A90;
    if (TEST_Z(eax, eax)) goto loc_0043D106; /* je: equal / zero */

loc_0043D0FC:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_0043D102:
    MEM32(esi + 0x14) = MEM32(esi + 0x14) & 0;

loc_0043D106:
    eax = MEM32(esi + 0x1C);
    MEM32(eax) = MEM32(eax) & 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043D10E
 * Original: 0x0043D10E - 0x0043D199 (139 bytes, 53 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D10E(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043D10E:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ZX16(MEM16(ebp + 8));
    esi = ecx;
    eax = MEM32(esi + 0x1C);
    MEM32(eax) = edi;
    PUSH32(esp, 1);
    eax = edi + edi * 4 + 5;
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x61645344);
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_0043D133:
    ebx = eax;
    ebx = (uint32_t)(-(int32_t)ebx);
    ebx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    ebx = ebx & 0x7FF8FFF2;
    ebx = ebx + 0x8007000Eu;
    MEM32(esi + 0x14) = eax;
    if (((int32_t)ebx < 0)) goto loc_0043D190; /* js: sign (negative) */

loc_0043D14A:
    ecx = esi + 4;
    PUSH32(esp, ecx);
    PUSH32(esp, MEM32(ebp + 8));
    ecx = esi;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043D06F(); /* call 0x0043D06F */

loc_0043D15B:
    MEM32(esi + 0x18) = eax;
    eax = edi + 1;
    if (CMP_BE(eax, 1)) goto loc_0043D190; /* jbe: below or equal (unsigned <=) */

loc_0043D166:
    ecx = esi + 0xC;
    MEM32(ebp + 8) = 0x14;
    edx = eax + -1;

loc_0043D173:
    eax = MEM32(esi + 0x14);
    eax = eax + MEM32(ebp + 8);
    MEM32(ebp + 8) = MEM32(ebp + 8) + 0x14;
    edx--;
    MEM32(eax) = ecx;
    edi = MEM32(ecx + 4);
    MEM32(eax + 4) = edi;
    MEM32(ecx + 4) = eax;
    edi = MEM32(eax + 4);
    MEM32(edi) = eax;
    if ((edx != 0)) goto loc_0043D173; /* jne: not equal / not zero */

loc_0043D190:
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebx;
    POP32(esp, ebx);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043D199
 * Original: 0x0043D199 - 0x0043D26A (209 bytes, 76 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D199(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043D199:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x18);
    esi = 0; /* xor self */
    if (TEST_Z(eax, eax)) goto loc_0043D263; /* je: equal / zero */

loc_0043D1AA:
    PUSH32(esp, ebx);
    SET_LO16(ebx, MEM16(esp + 0x14));
    if (CMP_B(MEM16(eax + 0xA), LO16(ebx))) goto loc_0043D262; /* jb: below (unsigned <) */

loc_0043D1BA:
    edx = edi + 4;
    eax = MEM32(edx);
    if (CMP_EQ(eax, edx)) goto loc_0043D262; /* je: equal / zero */

loc_0043D1C7:
    if (CMP_NE(MEM32(eax + 0xC), 0)) goto loc_0043D1E2; /* jne: not equal / not zero */

loc_0043D1CD:
    SET_LO16(ecx, MEM16(eax + 0xA));
    if (CMP_B(LO16(ecx), LO16(ebx))) goto loc_0043D1E2; /* jb: below (unsigned <) */

loc_0043D1D6:
    if (TEST_Z(esi, esi)) goto loc_0043D1E0; /* je: equal / zero */

loc_0043D1DA:
    if (CMP_AE(LO16(ecx), MEM16(esi + 0xA))) goto loc_0043D1E2; /* jae: above or equal (unsigned >=) */

loc_0043D1E0:
    esi = eax;

loc_0043D1E2:
    eax = MEM32(eax);
    if (CMP_NE(eax, edx)) goto loc_0043D1C7; /* jne: not equal / not zero */

loc_0043D1E8:
    if (TEST_Z(esi, esi)) goto loc_0043D262; /* je: equal / zero */

loc_0043D1EC:
    if (CMP_AE(LO16(ebx), MEM16(esi + 0xA))) goto loc_0043D21B; /* jae: above or equal (unsigned >=) */

loc_0043D1F2:
    PUSH32(esp, MEM32(edi + 0xC));
    PUSH32(esp, 0); sub_004373E0(); /* call 0x004373E0 */

loc_0043D1FA:
    ecx = 0; /* xor self */
    SET_LO16(ecx, MEM16(esi + 0xA));
    SET_LO16(ecx, LO16(ecx) - LO16(ebx));
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = 0; /* xor self */
    SET_LO16(ecx, MEM16(esi + 8));
    SET_LO16(ecx, LO16(ecx) + LO16(ebx));
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    ecx = edi;
    PUSH32(esp, 0); sub_0043D06F(); /* call 0x0043D06F */

loc_0043D217:
    MEM16(esi + 0xA) = LO16(ebx);

loc_0043D21B:
    eax = MEM32(esp + 0x10);
    ecx = ZX16(MEM16(esi + 0xA));
    MEM32(esi + 0xC) = 1;
    MEM32(esi + 0x10) = eax;
    eax = MEM32(edi + 0x1C);
    MEM32(eax) = MEM32(eax) - ecx;
    if (CMP_NE(esi, MEM32(edi + 0x18))) goto loc_0043D262; /* jne: not equal / not zero */

loc_0043D237:
    MEM32(edi + 0x18) = MEM32(edi + 0x18) & 0;
    edx = edi + 4;
    eax = MEM32(edx);
    goto loc_0043D25E;

loc_0043D242:
    if (CMP_NE(MEM32(eax + 0xC), 0)) goto loc_0043D25C; /* jne: not equal / not zero */

loc_0043D248:
    ecx = MEM32(edi + 0x18);
    if (TEST_Z(ecx, ecx)) goto loc_0043D259; /* je: equal / zero */

loc_0043D24F:
    SET_LO16(ebx, MEM16(eax + 0xA));
    if (CMP_BE(LO16(ebx), MEM16(ecx + 0xA))) goto loc_0043D25C; /* jbe: below or equal (unsigned <=) */

loc_0043D259:
    MEM32(edi + 0x18) = eax;

loc_0043D25C:
    eax = MEM32(eax);

loc_0043D25E:
    if (CMP_NE(eax, edx)) goto loc_0043D242; /* jne: not equal / not zero */

loc_0043D262:
    POP32(esp, ebx);

loc_0043D263:
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043D26A
 * Original: 0x0043D26A - 0x0043D28B (33 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D26A(void)
{

loc_0043D26A:
    eax = MEM32(esp + 8);
    SET_LO16(edx, MEM16(eax + 0xA));
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    MEM16(esi + 0xA) = MEM16(esi + 0xA) + LO16(edx);
    PUSH32(esp, eax);
    ecx = ecx + 0xC;
    PUSH32(esp, ecx);
    PUSH32(esp, 0); sub_0043B528(); /* call 0x0043B528 */

loc_0043D285:
    eax = esi;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043D28B
 * Original: 0x0043D28B - 0x0043D2F8 (109 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D28B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043D28B:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0x10);
    PUSH32(esp, 0);
    eax = ebx;
    eax = eax << 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(ebp + 0xC));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C47C), _icall_esp); /* indirect call */
    }

loc_0043D2A9:
    if (TEST_Z(ebx, ebx)) goto loc_0043D2F3; /* je: equal / zero */

loc_0043D2AD:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);

loc_0043D2B2:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(ebp + 0xC));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C478), _icall_esp); /* indirect call */
    }

loc_0043D2BB:
    ecx = ebp + -8;
    esi = eax;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D2C5:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 8)) goto loc_0043D2C5; /* jb: below (unsigned <) */

loc_0043D2D2:
    MEM32(-25032700) = edi;
    ecx = ebp + -8;
    MEM32(-25032696) = esi;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043D2E6:
    MEM32(ebp + 0xC) = MEM32(ebp + 0xC) + 0x1000;
    edi++;
    ebx--;
    if ((ebx != 0)) goto loc_0043D2B2; /* jne: not equal / not zero */

loc_0043D2F1:
    POP32(esp, edi);
    POP32(esp, esi);

loc_0043D2F3:
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_0043D2F8
 * Original: 0x0043D2F8 - 0x0043D30F (23 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D2F8(void)
{

loc_0043D2F8:
    eax = MEM32(esp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    eax = eax << 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C47C), _icall_esp); /* indirect call */
    }

loc_0043D30C:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043D30F
 * Original: 0x0043D30F - 0x0043D334 (37 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D30F(void)
{

loc_0043D30F:
    eax = ecx;
    ecx = eax + 8;
    MEM32(eax + 4) = 1;
    MEM32(eax) = 0x493A94;
    MEM32(0x4441D0) = eax;
    MEM32(eax + 0xC) = ecx;
    MEM32(ecx) = ecx;
    ecx = eax + 0x10;
    MEM32(eax + 0x14) = ecx;
    MEM32(ecx) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0043D334
 * Original: 0x0043D334 - 0x0043D35B (39 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D334(void)
{
    uint32_t ebp;

loc_0043D334:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = ebp + -8;
    MEM32(edi) = 0x493A94;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D34F:
    MEM32(0x4441D0) = MEM32(0x4441D0) & 0;
    esi = edi + 8;
    g_seh_ebp = ebp; sub_0043D368(); return; /* tail jmp 0x0043D368 */

}

/**
 * sub_0043D395
 * Original: 0x0043D395 - 0x0043D419 (132 bytes, 56 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D395(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043D395:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D3AA:
    edx = MEM32(ebp + 0xC);
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, 0x5C);
    edx = edx - eax;
    POP32(esp, ecx);
    (void)0; /* cmp ecx, edx - flags set for next jcc */
    edi = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    edi = (uint32_t)(-(int32_t)edi);
    if ((edi == 0)) goto loc_0043D409; /* je: equal / zero */

loc_0043D3BD:
    ecx = MEM32(ebp + 8);
    eax = eax + ecx;
    MEM32(eax + 8) = ecx;
    ecx = esi + 8;
    MEM32(eax) = ecx;
    PUSH32(esp, ebx);
    ebx = MEM32(ecx + 4);
    MEM32(eax + 4) = ebx;
    MEM32(ecx + 4) = eax;
    ecx = MEM32(eax + 4);
    MEM32(ecx) = eax;
    ecx = esi + 0x10;
    PUSH32(esp, ecx);
    edx = edx + 0xFFFFFFF4u;
    PUSH32(esp, edx);
    eax = eax + 0xC;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043D0A5(); /* call 0x0043D0A5 */

loc_0043D3EC:
    ecx = MEM32(esi + 0x18);
    (void)0; /* test ecx, ecx - flags set for next jcc */
    POP32(esp, ebx);
    if (TEST_Z(ecx, ecx)) goto loc_0043D3FC; /* je: equal / zero */

loc_0043D3F4:
    edx = MEM32(eax + 8);
    if (CMP_BE(edx, MEM32(ecx + 8))) goto loc_0043D3FF; /* jbe: below or equal (unsigned <=) */

loc_0043D3FC:
    MEM32(esi + 0x18) = eax;

loc_0043D3FF:
    eax = MEM32(0x444324);
    ecx = MEM32(ebp + 0xC);
    MEM32(eax) = MEM32(eax) + ecx;

loc_0043D409:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043D411:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_0043D419
 * Original: 0x0043D419 - 0x0043D4FA (225 bytes, 89 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D419(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043D419:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ebx = 0; /* xor self */
    ecx = ebp + -8;
    MEM32(ebp + -4) = ebx;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D430:
    esi = MEM32(ebp + 8);
    eax = MEM32(edi + 0x18);
    esi = esi + 0x17;
    esi = esi >> 3;
    esi = esi << 3;
    if (TEST_Z(eax, eax)) goto loc_0043D4E0; /* je: equal / zero */

loc_0043D447:
    if (CMP_B(MEM32(eax + 8), esi)) goto loc_0043D4E0; /* jb: below (unsigned <) */

loc_0043D450:
    edx = edi + 0x10;
    eax = MEM32(edx);
    if (CMP_EQ(eax, edx)) goto loc_0043D4E0; /* je: equal / zero */

loc_0043D45D:
    if (CMP_NE(MEM32(eax + 0xC), 0)) goto loc_0043D475; /* jne: not equal / not zero */

loc_0043D463:
    ecx = MEM32(eax + 8);
    if (CMP_B(ecx, esi)) goto loc_0043D475; /* jb: below (unsigned <) */

loc_0043D46A:
    if (TEST_Z(ebx, ebx)) goto loc_0043D473; /* je: equal / zero */

loc_0043D46E:
    if (CMP_AE(ecx, MEM32(ebx + 8))) goto loc_0043D475; /* jae: above or equal (unsigned >=) */

loc_0043D473:
    ebx = eax;

loc_0043D475:
    eax = MEM32(eax);
    if (CMP_NE(eax, edx)) goto loc_0043D45D; /* jne: not equal / not zero */

loc_0043D47B:
    if (TEST_Z(ebx, ebx)) goto loc_0043D4E0; /* je: equal / zero */

loc_0043D47F:
    eax = MEM32(ebx + 8);
    ecx = esi + 0x50;
    if (CMP_AE(ecx, eax)) goto loc_0043D49B; /* jae: above or equal (unsigned >=) */

loc_0043D489:
    PUSH32(esp, ebx);
    eax = eax - esi;
    PUSH32(esp, eax);
    eax = ebx + esi;
    PUSH32(esp, eax);
    ecx = edi;
    PUSH32(esp, 0); sub_0043D0A5(); /* call 0x0043D0A5 */

loc_0043D498:
    MEM32(ebx + 8) = esi;

loc_0043D49B:
    MEM32(ebx + 0xC) = 0x706F6C73;
    if (CMP_NE(ebx, MEM32(edi + 0x18))) goto loc_0043D4D0; /* jne: not equal / not zero */

loc_0043D4A7:
    MEM32(edi + 0x18) = MEM32(edi + 0x18) & 0;
    ecx = edi + 0x10;
    eax = MEM32(ecx);
    goto loc_0043D4CC;

loc_0043D4B2:
    if (CMP_NE(MEM32(eax + 0xC), 0)) goto loc_0043D4CA; /* jne: not equal / not zero */

loc_0043D4B8:
    edx = MEM32(edi + 0x18);
    if (TEST_Z(edx, edx)) goto loc_0043D4C7; /* je: equal / zero */

loc_0043D4BF:
    esi = MEM32(eax + 8);
    if (CMP_BE(esi, MEM32(edx + 8))) goto loc_0043D4CA; /* jbe: below or equal (unsigned <=) */

loc_0043D4C7:
    MEM32(edi + 0x18) = eax;

loc_0043D4CA:
    eax = MEM32(eax);

loc_0043D4CC:
    if (CMP_NE(eax, ecx)) goto loc_0043D4B2; /* jne: not equal / not zero */

loc_0043D4D0:
    eax = MEM32(0x444320);
    ecx = MEM32(ebx + 8);
    MEM32(eax) = MEM32(eax) + ecx;
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 4), _icall_esp); /* indirect call */
    }

loc_0043D4E0:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043D4E8:
    eax = ebx;
    ebx = ebx + 0x10;
    eax = (uint32_t)(-(int32_t)eax);
    POP32(esp, edi);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    POP32(esp, esi);
    eax = eax & ebx;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043D4FA
 * Original: 0x0043D4FA - 0x0043D515 (27 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D4FA(void)
{

loc_0043D4FA:
    eax = MEM32(esp + 8);
    ecx = MEM32(eax + 8);
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    MEM32(esi + 8) = MEM32(esi + 8) + ecx;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004373E0(); /* call 0x004373E0 */

loc_0043D50F:
    eax = esi;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043D530
 * Original: 0x0043D530 - 0x0043D56A (58 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D530(void)
{
    uint32_t ebp;

loc_0043D530:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(ebp + 0xC);
    eax = ebx;
    eax = eax & 0xFFF;
    esi = eax + ecx + 0xFFF;
    ecx = ebp + -8;
    esi = esi >> 0xC;
    ebx = ebx & 0xFFFFF000u;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D563:
    ecx = edi + 4;
    eax = MEM32(ecx);
    g_seh_ebp = ebp; sub_0043D57D(); return; /* tail jmp 0x0043D57D */

}

/**
 * sub_0043D5BF
 * Original: 0x0043D5BF - 0x0043D5D5 (22 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D5BF(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043D5BF:
    eax = MEM32(esp + 4);
    edx = ZX16(MEM16(eax + 0xA));
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi + 0x1C);
    MEM32(ecx) = MEM32(ecx) + edx;
    PUSH32(esp, edi);
    edi = esi + 4;
    g_seh_ebp = ebp; sub_0043D5E4(); return; /* tail jmp 0x0043D5E4 */

}

/**
 * sub_0043D636
 * Original: 0x0043D636 - 0x0043D665 (47 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D636(void)
{
    uint32_t ebp;

loc_0043D636:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = ebp + -8;
    esi = esi + 0xFFFFFFF0u;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D652:
    eax = MEM32(0x444320);
    ecx = MEM32(esi + 8);
    MEM32(eax) = MEM32(eax) - ecx;
    MEM32(esi + 0xC) = MEM32(esi + 0xC) & 0;
    ebx = edi + 0x10;
    g_seh_ebp = ebp; sub_0043D67F(); return; /* tail jmp 0x0043D67F */

}

/**
 * sub_0043D6CF
 * Original: 0x0043D6CF - 0x0043D71A (75 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D6CF(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043D6CF:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D6E3:
    eax = MEM32(ebp + 8);
    MEM32(eax + 0xC) = MEM32(eax + 0xC) - 1;
    if ((MEM32(eax + 0xC) != 0)) goto loc_0043D70D; /* jne: not equal / not zero */

loc_0043D6EB:
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x10);
    PUSH32(esp, edi);
    edi = ZX16(MEM16(eax + 0xA));
    PUSH32(esp, eax);
    ecx = ebx;
    PUSH32(esp, 0); sub_0043D5BF(); /* call 0x0043D5BF */

loc_0043D6FC:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043D704:
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_0043D2F8(); /* call 0x0043D2F8 */

loc_0043D70B:
    POP32(esp, edi);
    POP32(esp, esi);

loc_0043D70D:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043D715:
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043D730
 * Original: 0x0043D730 - 0x0043D734 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D730(void)
{

loc_0043D730:
    MEM16(ecx) = MEM16(ecx) & LO16(edx);
    esp += 4; return; /* ret */

}

/**
 * sub_0043D734
 * Original: 0x0043D734 - 0x0043D738 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D734(void)
{

loc_0043D734:
    MEM16(ecx) = MEM16(ecx) | LO16(edx);
    esp += 4; return; /* ret */

}

/**
 * sub_0043D738
 * Original: 0x0043D738 - 0x0043D75A (34 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D738(void)
{
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043D738:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(esp + 0x10));
    fp_push(MEMF(esp + 0xC)); /* fld float */
    PUSH32(esp, MEM32(esp + 0x10));
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEMF(esp + 4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x4442A8), _icall_esp); /* indirect call */
    }

loc_0043D757:
    esp += 20; return; /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043D75A
 * Original: 0x0043D75A - 0x0043D776 (28 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D75A(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043D75A:
    edx = 0; /* xor self */
    eax = 0; /* xor self */
    if (CMP_BE(MEM32(ecx + 4), edx)) goto loc_0043D775; /* jbe: below or equal (unsigned <=) */

loc_0043D763:
    PUSH32(esp, esi);

loc_0043D764:
    esi = MEM32(ecx);
    MEM8(edx + esi + 0xF) = 0x80;
    eax++;
    edx = edx + 0x10;
    if (CMP_B(eax, MEM32(ecx + 4))) goto loc_0043D764; /* jb: below (unsigned <) */

loc_0043D774:
    POP32(esp, esi);

loc_0043D775:
    esp += 4; return; /* ret */

}

/**
 * sub_0043D776
 * Original: 0x0043D776 - 0x0043D7B9 (67 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D776(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043D776:
    eax = 0; /* xor self */
    if (CMP_EQ(MEM32(esp + 4), eax)) goto loc_0043D782; /* je: equal / zero */

loc_0043D77E:
    MEM8(ecx + 0x17) = MEM8(ecx + 0x17) | 1;

loc_0043D782:
    edx = MEM32(ecx + 0x70);
    PUSH32(esp, esi);
    esi = 0x2000;
    if (TEST_Z(MEM32(edx + 8), esi)) goto loc_0043D796; /* je: equal / zero */

loc_0043D790:
    MEM16(ecx + 0x16) = MEM16(ecx + 0x16) | 0x43F;

loc_0043D796:
    if (CMP_EQ(MEM32(esp + 8), eax)) goto loc_0043D7A0; /* je: equal / zero */

loc_0043D79C:
    MEM8(ecx + 0x1A) = MEM8(ecx + 0x1A) | 0x80;

loc_0043D7A0:
    if (TEST_NZ(MEM32(edx + 8), 0x182000)) goto loc_0043D7AD; /* jne: not equal / not zero */

loc_0043D7A9:
    MEM8(ecx + 0x15) = MEM8(ecx + 0x15) | 0xE0;

loc_0043D7AD:
    (void)0; /* test MEM32(edx + 8), esi - flags set for next jcc */
    POP32(esp, esi);
    if (TEST_Z(MEM32(edx + 8), esi)) { sub_0043D7B9(); return; } /* je: equal / zero */

loc_0043D7B3:
    MEM8(ecx + 0x64) = 1;
    g_seh_ebp = ebp; sub_0043D7BE(); return; /* tail jmp 0x0043D7BE */

}

/**
 * sub_0043D7C1
 * Original: 0x0043D7C1 - 0x0043D877 (182 bytes, 64 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D7C1(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043D7C1:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = 0; /* xor self */
    ecx = ebp + -8;
    MEM32(ebp + -4) = edi;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D7D7:
    ecx = MEM32(esi + 0x70);
    eax = ZX8(MEM8(ecx + 0xE));
    eax--;
    eax = (uint32_t)((int32_t)eax >> 1);
    SET_LO8(eax, LO8(eax) + 1);
    if (CMP_EQ(LO8(eax), MEM8(esi + 0x64))) goto loc_0043D7FB; /* je: equal / zero */

loc_0043D7E8:
    if (TEST_Z(MEM8(esi + 0x12), 1)) goto loc_0043D7F8; /* je: equal / zero */

loc_0043D7EE:
    edi = 0x88780032u;
    g_seh_ebp = ebp; sub_0043D8C6(); return; /* tail jmp 0x0043D8C6 */

loc_0043D7F8:
    MEM8(esi + 0x64) = LO8(eax);

loc_0043D7FB:
    eax = ZX16(MEM16(ecx + 0xC));
    eax--;
    if ((eax == 0)) goto loc_0043D819; /* je: equal / zero */

loc_0043D802:
    eax = eax - 0x68;
    if ((eax != 0)) goto loc_0043D854; /* jne: not equal / not zero */

loc_0043D807:
    eax = MEM32(esi + 0x14);
    eax = eax & 0xFFFFFFF;
    eax = eax | 0xA0000000u;

loc_0043D814:
    MEM32(esi + 0x14) = eax;
    goto loc_0043D854;

loc_0043D819:
    SET_LO8(eax, MEM8(ecx + 0xF));
    if (CMP_EQ(LO8(eax), 8)) goto loc_0043D850; /* je: equal / zero */

loc_0043D820:
    if (CMP_EQ(LO8(eax), 0x10)) goto loc_0043D841; /* je: equal / zero */

loc_0043D824:
    if (CMP_EQ(LO8(eax), 0x18)) goto loc_0043D832; /* je: equal / zero */

loc_0043D828:
    if (CMP_NE(LO8(eax), 0x20)) goto loc_0043D854; /* jne: not equal / not zero */

loc_0043D82C:
    MEM8(esi + 0x17) = MEM8(esi + 0x17) | 0xF0;
    goto loc_0043D854;

loc_0043D832:
    eax = MEM32(esi + 0x14);
    eax = eax & 0xFFFFFFF;
    eax = eax | 0xE0000000u;
    goto loc_0043D814;

loc_0043D841:
    eax = MEM32(esi + 0x14);
    eax = eax & 0xFFFFFFF;
    eax = eax | 0x50000000;
    goto loc_0043D814;

loc_0043D850:
    MEM8(esi + 0x17) = MEM8(esi + 0x17) & 0xF;

loc_0043D854:
    eax = ZX8(MEM8(ecx + 0xE));
    eax--;
    eax = eax << 0x10;
    eax = eax ^ MEM32(esi + 0x14);
    eax = eax & 0x1F0000;
    MEM32(esi + 0x14) = MEM32(esi + 0x14) ^ eax;
    (void)0; /* cmp MEM8(ecx + 0xE), 1 - flags set for next jcc */
    eax = MEM32(esi + 0x14);
    if (CMP_NE(MEM8(ecx + 0xE), 1)) { sub_0043D877(); return; } /* jne: not equal / not zero */

loc_0043D870:
    eax = eax & 0xF7FFFFFFu;
    g_seh_ebp = ebp; sub_0043D87C(); return; /* tail jmp 0x0043D87C */

}

/**
 * sub_0043D8D4
 * Original: 0x0043D8D4 - 0x0043D95C (136 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D8D4(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043D8D4:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -12;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043D8EA:
    ebx = esi + 0x12;
    if (TEST_Z(MEM8(ebx), 1)) goto loc_0043D950; /* je: equal / zero */

loc_0043D8F2:
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    if (CMP_BE(MEM8(esi + 0x64), 0)) goto loc_0043D934; /* jbe: below or equal (unsigned <=) */

loc_0043D8FC:
    edx = esi + 0xC;
    PUSH32(esp, edi);

loc_0043D900:
    edi = ZX16(MEM16(edx));
    edi = edi << 7;
    edi = edi + MEM32(0x444360);
    eax = 0; /* xor self */
    PUSH32(esp, 0x20);
    POP32(esp, ecx);
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    eax = ZX16(MEM16(edx));
    edi = MEM32(0x444360);
    ecx = eax;
    ecx = ecx << 7;
    MEM32(ebp + -4) = MEM32(ebp + -4) + 1;
    MEM32(ecx + edi + 0x7C) = eax;
    eax = ZX8(MEM8(esi + 0x64));
    edx++;
    edx++;
    if (CMP_B(MEM32(ebp + -4), eax)) goto loc_0043D900; /* jb: below (unsigned <) */

loc_0043D933:
    POP32(esp, edi);

loc_0043D934:
    MEM32(esi + 0x68) = MEM32(esi + 0x68) & 0;
    MEM32(esi + 0x6C) = MEM32(esi + 0x6C) & 0;
    ecx = MEM32(esi + 8);
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_0043B6DE(); /* call 0x0043B6DE */

loc_0043D945:
    SET_LO16(edx, 0x10);
    ecx = ebx;
    PUSH32(esp, 0); sub_0043D730(); /* call 0x0043D730 */

loc_0043D950:
    ecx = ebp + -12;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043D958:
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043D95C
 * Original: 0x0043D95C - 0x0043D984 (40 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043D95C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043D95C:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x20;
    ecx = MEM32(ecx + 0x70);
    edx = MEM32(ecx + 0x24);
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    (void)0; /* test edx, edx - flags set for next jcc */
    PUSH32(esp, edi);
    if (CMP_BE(edx & edx, 0)) goto loc_0043D980; /* jbe: below or equal (unsigned <=) */

loc_0043D970:
    ecx = ecx + 0x28;

loc_0043D973:
    esi = ZX8(MEM8(ecx));
    MEM32(ebp + eax * 4 + -32) = esi;
    eax++;
    ecx++;
    if (CMP_B(eax, edx)) goto loc_0043D973; /* jb: below (unsigned <) */

loc_0043D980:
    edx = 0; /* xor self */
    g_seh_ebp = ebp; sub_0043D99F(); return; /* tail jmp 0x0043D99F */

}

/**
 * sub_0043DA0D
 * Original: 0x0043DA0D - 0x0043DC58 (587 bytes, 206 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043DA0D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043DA0D:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x4C;
    MEM32(ebp + -36) = MEM32(ebp + -36) & 0;
    PUSH32(esp, ebx);
    ebx = MEM32(ecx + 0x70);
    (void)0; /* cmp MEM32(ebx + 0xB8), 0 - flags set for next jcc */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(ebp + -44) = ecx;
    if (CMP_EQ(MEM32(ebx + 0xB8), 0)) goto loc_0043DAF9; /* je: equal / zero */

loc_0043DA2D:
    if (TEST_Z(MEM8(ebx + 0xB), 1)) goto loc_0043DAF9; /* je: equal / zero */

loc_0043DA37:
    eax = ebx;
    eax = MEM32(eax + 0xB8);
    edi = MEM32(eax + 8);
    edi = edi + MEM32(eax + 4);
    eax = 0xFFFFD8F0u;
    (void)0; /* cmp edi, eax - flags set for next jcc */
    MEM32(ebp + -16) = edi;
    if (CMP_GE(edi, eax)) goto loc_0043DA55; /* jge: greater or equal (signed >=) */

loc_0043DA51:
    edi = eax;
    goto loc_0043DA5B;

loc_0043DA55:
    if (CMP_LE(edi & edi, 0)) goto loc_0043DA5E; /* jle: less or equal (signed <=) */

loc_0043DA59:
    edi = 0; /* xor self */

loc_0043DA5B:
    MEM32(ebp + -16) = edi;

loc_0043DA5E:
    edx = MEM32(ecx + 0x70);
    edx = MEM32(edx + 0xB8);
    esi = MEM32(edx + 0x1C);
    esi = esi + MEM32(edx + 0x14);
    esi = esi + MEM32(edx + 0xC);
    esi = esi + edi;
    (void)0; /* cmp esi, eax - flags set for next jcc */
    MEM32(ebp + -12) = esi;
    if (CMP_GE(esi, eax)) goto loc_0043DA7E; /* jge: greater or equal (signed >=) */

loc_0043DA79:
    MEM32(ebp + -12) = eax;
    goto loc_0043DA86;

loc_0043DA7E:
    if (CMP_LE(esi & esi, 0)) goto loc_0043DA86; /* jle: less or equal (signed <=) */

loc_0043DA82:
    MEM32(ebp + -12) = MEM32(ebp + -12) & 0;

loc_0043DA86:
    edx = MEM32(ecx + 0x70);
    esi = MEM32(edx + 0xB8);
    edx = MEM32(esi + 0x1C);
    edx = edx + MEM32(esi + 0x10);
    edx = edx + edi;
    (void)0; /* cmp edx, eax - flags set for next jcc */
    MEM32(ebp + -8) = edx;
    if (CMP_GE(edx, eax)) goto loc_0043DAA3; /* jge: greater or equal (signed >=) */

loc_0043DA9E:
    MEM32(ebp + -8) = eax;
    goto loc_0043DAAB;

loc_0043DAA3:
    if (CMP_LE(edx & edx, 0)) goto loc_0043DAAB; /* jle: less or equal (signed <=) */

loc_0043DAA7:
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;

loc_0043DAAB:
    edx = MEM32(ecx + 0x70);
    edx = MEM32(edx + 0xB8);
    esi = MEM32(edx + 0x1C);
    esi = esi + MEM32(edx + 0x18);
    esi = esi + MEM32(edx + 0xC);
    esi = esi + edi;
    (void)0; /* cmp esi, eax - flags set for next jcc */
    MEM32(ebp + -20) = esi;
    if (CMP_GE(esi, eax)) goto loc_0043DACB; /* jge: greater or equal (signed >=) */

loc_0043DAC6:
    MEM32(ebp + -20) = eax;
    goto loc_0043DAD3;

loc_0043DACB:
    if (CMP_LE(esi & esi, 0)) goto loc_0043DAD3; /* jle: less or equal (signed <=) */

loc_0043DACF:
    MEM32(ebp + -20) = MEM32(ebp + -20) & 0;

loc_0043DAD3:
    edx = MEM32(ebx + 0xB8);
    edx = MEM32(edx + 0x20);
    edx = edx + edi;
    (void)0; /* cmp edx, eax - flags set for next jcc */
    MEM32(ebp + -4) = edx;
    if (CMP_GE(edx, eax)) goto loc_0043DAEA; /* jge: greater or equal (signed >=) */

loc_0043DAE5:
    MEM32(ebp + -4) = eax;
    goto loc_0043DAF2;

loc_0043DAEA:
    if (CMP_LE(edx & edx, 0)) goto loc_0043DAF2; /* jle: less or equal (signed <=) */

loc_0043DAEE:
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;

loc_0043DAF2:
    MEM32(ebp + -36) = 1;

loc_0043DAF9:
    edi = ZX8(MEM8(ecx + 0x64));
    eax = MEM32(ebx + 0x24);
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)edi);
      edx = (uint32_t)(_dividend % (uint32_t)edi); }
    esi = 0; /* xor self */
    (void)0; /* test edi, edi - flags set for next jcc */
    MEM32(ebp + -28) = esi;
    MEM32(ebp + -32) = eax;
    if (CMP_BE(edi & edi, 0)) goto loc_0043DC51; /* jbe: below or equal (unsigned <=) */

loc_0043DB14:
    edi = 0xFFF;

loc_0043DB19:
    ebx = 0; /* xor self */
    eax = esi;
    eax = (uint32_t)((int32_t)eax * (int32_t)MEM32(ebp + -32));
    MEM32(ebp + -24) = ebx;
    MEM32(ebp + -40) = eax;
    goto loc_0043DB2C;

loc_0043DB29:
    eax = MEM32(ebp + -40);

loc_0043DB2C:
    if (CMP_B(ebx, eax)) { sub_0043DC58(); return; } /* jb: below (unsigned <) */

loc_0043DB34:
    eax = esi + 1;
    eax = (uint32_t)((int32_t)eax * (int32_t)MEM32(ebp + -32));
    if (CMP_AE(ebx, eax)) { sub_0043DC58(); return; } /* jae: above or equal (unsigned >=) */

loc_0043DB43:
    edx = MEM32(ecx + 0x70);
    eax = ZX8(MEM8(edx + ebx + 0x28));
    eax = MEM32(edx + eax * 4 + 0x30);
    eax = eax + MEM32(edx + 0x1C);
    esi = ebp + ebx * 4 + -76;
    eax = (uint32_t)(-(int32_t)eax);
    (void)0; /* cmp MEM32(ebp + -36), 0 - flags set for next jcc */
    MEM32(esi) = eax;
    if (CMP_EQ(MEM32(ebp + -36), 0)) goto loc_0043DB96; /* je: equal / zero */

loc_0043DB60:
    SET_LO8(ebx, MEM8(ebx + edx + 0x28));
    if (CMP_EQ(LO8(ebx), 2)) goto loc_0043DB91; /* je: equal / zero */

loc_0043DB69:
    if (CMP_BE(LO8(ebx), 5)) goto loc_0043DB8C; /* jbe: below or equal (unsigned <=) */

loc_0043DB6E:
    if (CMP_BE(LO8(ebx), 7)) goto loc_0043DB87; /* jbe: below or equal (unsigned <=) */

loc_0043DB73:
    if (CMP_BE(LO8(ebx), 9)) goto loc_0043DB82; /* jbe: below or equal (unsigned <=) */

loc_0043DB78:
    if (CMP_NE(LO8(ebx), 0xA)) goto loc_0043DB8C; /* jne: not equal / not zero */

loc_0043DB7D:
    eax = eax - MEM32(ebp + -4);
    goto loc_0043DB94;

loc_0043DB82:
    eax = eax - MEM32(ebp + -8);
    goto loc_0043DB94;

loc_0043DB87:
    eax = eax - MEM32(ebp + -12);
    goto loc_0043DB94;

loc_0043DB8C:
    eax = eax - MEM32(ebp + -16);
    goto loc_0043DB94;

loc_0043DB91:
    eax = eax - MEM32(ebp + -20);

loc_0043DB94:
    MEM32(esi) = eax;

loc_0043DB96:
    eax = MEM32(esi);
    PUSH32(esp, 0x64);
    eax = eax << 6;
    edx = 0; /* xor self */
    POP32(esp, ebx);
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)ebx);
      edx = (uint32_t)(_dividend % (uint32_t)ebx); }
    ebx = MEM32(ebp + -24);
    (void)0; /* cmp eax, edi - flags set for next jcc */
    MEM32(esi) = eax;
    if (CMP_BE(eax, edi)) goto loc_0043DBAD; /* jbe: below or equal (unsigned <=) */

loc_0043DBAB:
    MEM32(esi) = edi;

loc_0043DBAD:
    esi = MEM32(ebp + -28);
    ebx++;
    (void)0; /* cmp ebx, 8 - flags set for next jcc */
    MEM32(ebp + -24) = ebx;
    if (CMP_B(ebx, 8)) goto loc_0043DB29; /* jb: below (unsigned <) */

loc_0043DBBD:
    eax = MEM32(ebp + -48);
    edx = MEM32(ebp + -72);
    ecx = eax;
    ecx = ecx & 0xF;
    edx = edx << 4;
    ecx = ecx | edx;
    edx = MEM32(ebp + -76);
    ecx = ecx << 0xC;
    edx = edx & edi;
    ecx = ecx | edx;
    edx = MEM32(ebp + -52);
    ecx = ecx << 4;
    ebx = edx;
    ebx = ebx & 0xF;
    ecx = ecx | ebx;
    ebx = MEM32(ebp + 8);
    MEM32(ebx + esi * 4) = ecx;
    ecx = MEM32(ebp + -64);
    ebx = eax;
    ebx = ebx & 0xF0;
    ecx = ecx << 8;
    ebx = ebx | ecx;
    ecx = MEM32(ebp + -68);
    ebx = ebx << 8;
    ecx = ecx & edi;
    ebx = ebx | ecx;
    ebx = ebx << 4;
    ecx = edx;
    ecx = ecx >> 4;
    ecx = ecx & 0xF;
    ebx = ebx | ecx;
    ecx = MEM32(ebp + 8);
    MEM32(ecx + esi * 4 + 0xC) = ebx;
    ebx = MEM32(ebp + -56);
    eax = eax & 0xF00;
    ebx = ebx << 0xC;
    eax = eax | ebx;
    ebx = MEM32(ebp + -60);
    eax = eax << 4;
    ebx = ebx & edi;
    eax = eax | ebx;
    edx = edx >> 8;
    eax = eax << 4;
    edx = edx & 0xF;
    eax = eax | edx;
    MEM32(ecx + esi * 4 + 0x18) = eax;
    ecx = MEM32(ebp + -44);
    eax = ZX8(MEM8(ecx + 0x64));
    esi++;
    (void)0; /* cmp esi, eax - flags set for next jcc */
    MEM32(ebp + -28) = esi;
    if (CMP_B(esi, eax)) goto loc_0043DB19; /* jb: below (unsigned <) */

loc_0043DC51:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043DC61
 * Original: 0x0043DC61 - 0x0043DC74 (19 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043DC61(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043DC61:
    edx = MEM32(ecx + 0x70);
    PUSH32(esp, esi);
    esi = MEM32(edx + 8);
    if (TEST_Z(esi, 0x182000)) { sub_0043DC74(); return; } /* je: equal / zero */

loc_0043DC70:
    eax = 0; /* xor self */
    g_seh_ebp = ebp; sub_0043DCD6(); return; /* tail jmp 0x0043DCD6 */

}

/**
 * sub_0043DCE3
 * Original: 0x0043DCE3 - 0x0043DD57 (116 bytes, 44 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043DCE3(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043DCE3:
    PUSH32(esp, ebp);
    ebp = esp;
    eax = MEM32(ecx + 0x70);
    edx = MEM32(eax + 0xB0);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    if (CMP_EQ(edx, ebx)) goto loc_0043DD2A; /* je: equal / zero */

loc_0043DCF6:
    edx = MEM32(edx + 0x20);
    if (CMP_EQ(edx, ebx)) goto loc_0043DD2A; /* je: equal / zero */

loc_0043DCFD:
    PUSH32(esp, esi);
    esi = MEM32(edx + 0x70);
    (void)0; /* test MEM32(esi + 8), 0x82000 - flags set for next jcc */
    POP32(esp, esi);
    if (TEST_Z(MEM32(esi + 8), 0x82000)) goto loc_0043DD2A; /* je: equal / zero */

loc_0043DD0B:
    eax = MEM32(ebp + 8);
    MEM8(eax) = 2;
    eax = MEM32(ecx + 8);
    edx = MEM32(edx + 0x50);
    eax = eax + 0x498;
    (void)0; /* cmp eax, edx - flags set for next jcc */
    eax = MEM32(ebp + 0xC);
    if (CMP_EQ(eax, edx)) goto loc_0043DD50; /* je: equal / zero */

loc_0043DD23:
    edx = edx + 0xFFFFFFB4u;
    MEM32(eax) = edx;
    goto loc_0043DD52;

loc_0043DD2A:
    eax = MEM32(eax + 8);
    if (TEST_Z(eax, 0x182000)) goto loc_0043DD3C; /* je: equal / zero */

loc_0043DD34:
    eax = MEM32(ebp + 8);
    MEM8(eax) = 2;
    goto loc_0043DD4D;

loc_0043DD3C:
    (void)0; /* test eax, 0x200010 - flags set for next jcc */
    eax = MEM32(ebp + 8);
    if (TEST_Z(eax, 0x200010)) goto loc_0043DD4B; /* je: equal / zero */

loc_0043DD46:
    MEM8(eax) = 1;
    goto loc_0043DD4D;

loc_0043DD4B:
    MEM8(eax) = LO8(ebx);

loc_0043DD4D:
    eax = MEM32(ebp + 0xC);

loc_0043DD50:
    MEM32(eax) = ebx;

loc_0043DD52:
    POP32(esp, ebx);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043DD57
 * Original: 0x0043DD57 - 0x0043DDB2 (91 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043DD57(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043DD57:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x1C;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ZX8(MEM8(esi + 0x65));
    eax = ecx + ecx * 2;
    eax = eax << 2;
    edx = MEM32(eax + 0x443A64);
    PUSH32(esp, edi);
    edi = MEM32(edx + -25165824);
    MEM32(ebp + -4) = edi;
    edi = MEM32(eax + 0x443A68);
    eax = MEM32(eax + 0x443A6C);
    edi = MEM32(edi + -25165824);
    eax = MEM32(eax + -25165824);
    MEM32(ebp + -28) = eax;
    eax = MEM32(esi + 8);
    ecx = eax + ecx * 8 + 0x488;
    eax = MEM32(esi + 0x50);
    (void)0; /* cmp ecx, eax - flags set for next jcc */
    MEM32(ebp + -24) = edi;
    if (CMP_NE(ecx, eax)) { sub_0043DDB2(); return; } /* jne: not equal / not zero */

loc_0043DDA9:
    edi = 0; /* xor self */
    eax = 0xFFFF;
    g_seh_ebp = ebp; sub_0043DDBE(); return; /* tail jmp 0x0043DDBE */

}

/**
 * sub_0043DF33
 * Original: 0x0043DF33 - 0x0043DF98 (101 bytes, 38 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043DF33(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043DF33:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043DF48:
    MEM32(0x4441D4) = MEM32(0x4441D4) + 1;
    ecx = MEM32(esi + 8);
    PUSH32(esp, 1);
    ecx = ecx + 8;
    PUSH32(esp, 0); sub_00441987(); /* call 0x00441987 */

loc_0043DF5B:
    ebx = eax;
    SET_LO16(eax, MEM16(esi + 0x12));
    SET_LO16(eax, LO16(eax) & 0x8001);
    if (CMP_NE(LO16(eax), 0x8001)) goto loc_0043DF74; /* jne: not equal / not zero */

loc_0043DF6B:
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DD57(); /* call 0x0043DD57 */

loc_0043DF74:
    if (TEST_Z(ebx, ebx)) goto loc_0043DF85; /* je: equal / zero */

loc_0043DF78:
    ecx = MEM32(esi + 8);
    PUSH32(esp, 0);
    ecx = ecx + 8;
    PUSH32(esp, 0); sub_00441987(); /* call 0x00441987 */

loc_0043DF85:
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x18), _icall_esp); /* indirect call */
    }

loc_0043DF8C:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043DF94:
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043DF98
 * Original: 0x0043DF98 - 0x0043E01C (132 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043DF98(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043DF98:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043DFAC:
    ecx = esi + 0x12;
    SET_LO8(eax, MEM8(ecx));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_NE(LO8(eax), 3)) goto loc_0043E011; /* jne: not equal / not zero */

loc_0043DFB7:
    SET_LO16(edx, 8);
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043DFC0:
    eax = ZX8(MEM8(esi + 0x64));
    MEM8(esi + 0x16) = MEM8(esi + 0x16) & 0x7F;
    ecx = eax + eax * 2;

loc_0043DFCB:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, ecx)) goto loc_0043DFCB; /* jb: below (unsigned <) */

loc_0043DFD8:
    edx = 0; /* xor self */
    if (CMP_BE(eax & eax, 0)) goto loc_0043E011; /* jbe: below or equal (unsigned <=) */

loc_0043DFDE:
    eax = esi + 0xC;

loc_0043DFE1:
    (void)0; /* test edx, edx - flags set for next jcc */
    ecx = ZX16(MEM16(eax));
    MEM32(-25033992) = ecx;
    ecx = MEM32(esi + 0x14);
    if (TEST_Z(edx, edx)) goto loc_0043DFF7; /* je: equal / zero */

loc_0043DFF1:
    ecx = ecx | 0x400000;

loc_0043DFF7:
    MEM32(-25033980) = ecx;
    ecx = ZX16(MEM16(eax));
    MEM32(-25034452) = ecx;
    ecx = ZX8(MEM8(esi + 0x64));
    edx++;
    eax++;
    eax++;
    if (CMP_B(edx, ecx)) goto loc_0043DFE1; /* jb: below (unsigned <) */

loc_0043E011:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043E019:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043E01C
 * Original: 0x0043E01C - 0x0043E070 (84 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E01C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043E01C:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    eax = ebp + -8;
    PUSH32(esp, eax);
    esi = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C2FC), _icall_esp); /* indirect call */
    }

loc_0043E02E:
    SET_LO16(eax, MEM16(esi + 0x12));
    SET_LO16(eax, LO16(eax) & 0x8001);
    if (CMP_NE(LO16(eax), 0x8001)) goto loc_0043E064; /* jne: not equal / not zero */

loc_0043E03C:
    ecx = MEM32(esi + 0x78);
    eax = MEM32(esi + 0x7C);
    edx = MEM32(ebp + -4);
    ecx = ecx + 0x4C4B40;
    eax = eax + 0 + _cf; /* adc */
    if (CMP_L(edx, eax)) goto loc_0043E06D; /* jl: less (signed <) */

loc_0043E052:
    if (CMP_G(edx, eax)) goto loc_0043E05B; /* jg: greater (signed >) */

loc_0043E054:
    eax = MEM32(ebp + -8);
    if (CMP_B(eax, ecx)) goto loc_0043E06D; /* jb: below (unsigned <) */

loc_0043E05B:
    ecx = esi;
    PUSH32(esp, 0); sub_0043DF33(); /* call 0x0043DF33 */

loc_0043E062:
    goto loc_0043E06D;

loc_0043E064:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043E06D:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043E070
 * Original: 0x0043E070 - 0x0043E156 (230 bytes, 84 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E070(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043E070:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -12;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E08B:
    eax = 0; /* xor self */
    edi = esi + 0x12;
    SET_LO16(eax, MEM16(edi));
    ebx = 0x444;
    MEM32(ebp + 8) = MEM32(ebp + 8) & ebx;
    eax = eax & ebx;
    if (CMP_EQ(eax, MEM32(ebp + 8))) goto loc_0043E144; /* je: equal / zero */

loc_0043E0A6:
    eax = MEM32(ebp + 8);
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(edi));
    eax = eax & 0x40;
    ecx = ecx & 0x40;
    if (CMP_EQ(eax, ecx)) goto loc_0043E0CE; /* je: equal / zero */

loc_0043E0B7:
    (void)0; /* test eax, eax - flags set for next jcc */
    ecx = MEM32(esi + 8);
    PUSH32(esp, esi);
    if (TEST_Z(eax, eax)) goto loc_0043E0C9; /* je: equal / zero */

loc_0043E0BF:
    PUSH32(esp, 0); sub_0043BB81(); /* call 0x0043BB81 */

loc_0043E0C4:
    MEM32(ebp + -4) = eax;
    goto loc_0043E0CE;

loc_0043E0C9:
    PUSH32(esp, 0); sub_0043BBA8(); /* call 0x0043BBA8 */

loc_0043E0CE:
    SET_LO16(ecx, MEM16(edi));
    eax = MEM32(ebp + 8);
    SET_LO16(ecx, LO16(ecx) & LO16(ebx));
    SET_LO16(ecx, (uint32_t)(-(int32_t)LO16(ecx)));
    ecx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    edx = 0; /* xor self */
    ecx = (uint32_t)(-(int32_t)ecx);
    (void)0; /* test eax, eax - flags set for next jcc */
    SET_LO8(edx, (TEST_NZ(eax, eax)) ? 1 : 0); /* setne */
    if (CMP_EQ(ecx, edx)) goto loc_0043E131; /* je: equal / zero */

loc_0043E0E9:
    SET_LO8(ecx, MEM8(edi));
    SET_LO8(ecx, LO8(ecx) & 3);
    if (CMP_NE(LO8(ecx), 3)) goto loc_0043E131; /* jne: not equal / not zero */

loc_0043E0F3:
    ecx = ZX8(MEM8(esi + 0x64));
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    eax = eax & 0x40000;

loc_0043E100:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, ecx)) goto loc_0043E100; /* jb: below (unsigned <) */

loc_0043E10D:
    edx = 0; /* xor self */
    if (CMP_BE(ecx & ecx, 0)) goto loc_0043E131; /* jbe: below or equal (unsigned <=) */

loc_0043E113:
    eax = eax & 0xFFFF0000u;
    ecx = esi + 0xC;

loc_0043E11B:
    ebx = ZX16(MEM16(ecx));
    ebx = ebx | eax;
    MEM32(-25034432) = ebx;
    ebx = ZX8(MEM8(esi + 0x64));
    edx++;
    ecx++;
    ecx++;
    if (CMP_B(edx, ebx)) goto loc_0043E11B; /* jb: below (unsigned <) */

loc_0043E131:
    SET_LO16(edx, 0xFBBB);
    ecx = edi;
    PUSH32(esp, 0); sub_0043D730(); /* call 0x0043D730 */

loc_0043E13C:
    edx = MEM32(ebp + 8);
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043E144:
    ecx = ebp + -12;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043E14C:
    eax = MEM32(ebp + -4);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043E156
 * Original: 0x0043E156 - 0x0043E1E5 (143 bytes, 55 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E156(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043E156:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x1C;
    MEM32(ebp + -24) = MEM32(ebp + -24) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -28;
    MEM32(ebp + -8) = esi;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E170:
    edx = MEM32(ebp + 8);
    if (TEST_NZ(edx, edx)) goto loc_0043E186; /* jne: not equal / not zero */

loc_0043E177:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB4);
    if (TEST_Z(eax, eax)) goto loc_0043E186; /* je: equal / zero */

loc_0043E184:
    edx = eax;

loc_0043E186:
    ecx = MEM32(ebp + 0xC);
    (void)0; /* test ecx, ecx - flags set for next jcc */
    edi = 0xFFFF;
    if (TEST_NZ(ecx, ecx)) goto loc_0043E1A4; /* jne: not equal / not zero */

loc_0043E192:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB8);
    if (TEST_Z(eax, eax)) { sub_0043E1E5(); return; } /* je: equal / zero */

loc_0043E19F:
    ecx = eax;
    MEM32(ebp + 0xC) = ecx;

loc_0043E1A4:
    if (TEST_Z(edx, edx)) goto loc_0043E1AE; /* je: equal / zero */

loc_0043E1A8:
    if (CMP_EQ(MEM32(edx + 0x40), 2)) { sub_0043E1E5(); return; } /* je: equal / zero */

loc_0043E1AE:
    eax = MEM32(0x443BCC);
    edx = eax;
    edx = edx & edi;
    if (CMP_EQ(edx, 2)) goto loc_0043E1C7; /* je: equal / zero */

loc_0043E1BC:
    if (TEST_NZ(eax, 0x10000)) goto loc_0043E1C7; /* jne: not equal / not zero */

loc_0043E1C3:
    eax = 0; /* xor self */
    goto loc_0043E1CA;

loc_0043E1C7:
    eax = 0; /* xor self */
    eax++;

loc_0043E1CA:
    fp_push(MEMF(ecx + 0x2C)); /* fld float */
    edx = ebp + -20;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEMF(esp + 4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(ecx + 0x28)); /* fld float */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043D738(); /* call 0x0043D738 */

loc_0043E1E3:
    g_seh_ebp = ebp; sub_0043E1F0(); return; /* tail jmp 0x0043E1F0 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043E2C5
 * Original: 0x0043E2C5 - 0x0043E359 (148 bytes, 55 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E2C5(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043E2C5:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E2DB:
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax);
    if (TEST_NZ(ecx, ecx)) { sub_0043E359(); return; } /* jne: not equal / not zero */

loc_0043E2E4:
    ecx = MEM32(eax + 4);
    ecx = ecx << 0x18;
    ecx = ecx ^ MEM32(esi + 0x40);
    edi = 0xFFF000;
    ecx = ecx & 0xF000000;
    MEM32(esi + 0x40) = MEM32(esi + 0x40) ^ ecx;
    edx = MEM32(eax + 0x18);
    edx = edx ^ MEM32(esi + 0x18);
    ecx = 0xFFF;
    edx = edx & ecx;
    MEM32(esi + 0x18) = MEM32(esi + 0x18) ^ edx;
    SET_LO8(edx, MEM8(eax + 0x20));
    MEM8(esi + 0x1F) = LO8(edx);
    edx = MEM32(eax + 0xC);
    edx = edx ^ MEM32(esi + 0x24);
    edx = edx & ecx;
    MEM32(esi + 0x24) = MEM32(esi + 0x24) ^ edx;
    ebx = MEM32(eax + 8);
    edx = MEM32(esi + 0x24);
    ebx = ebx << 0xC;
    ebx = ebx ^ edx;
    ebx = ebx & edi;
    ebx = ebx ^ edx;
    MEM32(esi + 0x24) = ebx;
    SET_LO8(edx, MEM8(eax + 0x24));
    MEM8(esi + 0x27) = LO8(edx);
    edx = MEM32(eax + 0x14);
    edx = edx ^ MEM32(esi + 0x28);
    edx = edx & ecx;
    MEM32(esi + 0x28) = MEM32(esi + 0x28) ^ edx;
    edx = MEM32(eax + 0x10);
    ecx = MEM32(esi + 0x28);
    edx = edx << 0xC;
    edx = edx ^ ecx;
    edx = edx & edi;
    edx = edx ^ ecx;
    MEM32(esi + 0x28) = edx;
    SET_LO8(eax, MEM8(eax + 0x1C));
    MEM8(esi + 0x2B) = LO8(eax);
    g_seh_ebp = ebp; sub_0043E3C7(); return; /* tail jmp 0x0043E3C7 */

}

/**
 * sub_0043E457
 * Original: 0x0043E457 - 0x0043E48D (54 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E457(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043E457:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x20;
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E46E:
    esi = MEM32(ebp + 8);
    (void)0; /* test esi, esi - flags set for next jcc */
    edx = 0xFFFF;
    if (TEST_Z(esi, esi)) { sub_0043E48D(); return; } /* je: equal / zero */

loc_0043E47A:
    PUSH32(esp, 6);
    POP32(esp, ecx);
    edi = ebp + -32;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */
    esi = MEM32(ebp + -20);
    ecx = MEM32(ebp + -24);
    eax = MEM32(ebp + -28);
    g_seh_ebp = ebp; sub_0043E4B9(); return; /* tail jmp 0x0043E4B9 */

}

/**
 * sub_0043E5A1
 * Original: 0x0043E5A1 - 0x0043E62C (139 bytes, 45 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E5A1(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043E5A1:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = 0; /* xor self */
    ecx = ebp + -8;
    MEM32(ebp + -4) = edi;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E5B7:
    eax = 0; /* xor self */
    eax++;
    if (TEST_Z(MEM8(esi + 0x12), LO8(eax))) goto loc_0043E61E; /* je: equal / zero */

loc_0043E5BF:
    ecx = ZX8(MEM8(esi + 0x64));
    ecx = ZX16(MEM16(esi + ecx * 2 + 0xA));
    edx = MEM32(0x444360);
    ecx = ecx << 7;
    if (TEST_NZ(MEM32(ecx + edx + 0x54), 0x100000)) goto loc_0043E61E; /* jne: not equal / not zero */

loc_0043E5DB:
    ecx = MEM32(-25034736);
    ecx = ecx & 0xFFFFFFFCu;
    if (CMP_B(ecx, 0xC)) goto loc_0043E5DB; /* jb: below (unsigned <) */

loc_0043E5E9:
    ecx = ZX16(MEM16(esi + 0xC));
    MEM32(-25033992) = ecx;
    MEM32(0xFE8202FCu) = eax;
    eax = ZX16(MEM16(esi + 0xC));
    ecx = MEM32(0x444360);
    eax = eax << 7;
    eax = MEM32(eax + ecx + 0x58);
    eax = eax & 0xFFFFFF;
    PUSH32(esp, eax);
    ecx = esi;
    MEM32(-25033988) = edi;
    PUSH32(esp, 0); sub_0043C2B0(); /* call 0x0043C2B0 */

loc_0043E61C:
    edi = eax;

loc_0043E61E:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043E626:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043E62C
 * Original: 0x0043E62C - 0x0043E64A (30 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E62C(void)
{

loc_0043E62C:
    eax = MEM32(esp + 4);
    eax = eax << 4;
    eax = eax + MEM32(0x444370);
    MEM32(ecx) = eax;
    eax = MEM32(esp + 8);
    MEM32(ecx + 4) = eax;
    PUSH32(esp, 0); sub_0043D75A(); /* call 0x0043D75A */

loc_0043E647:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043E64A
 * Original: 0x0043E64A - 0x0043E661 (23 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E64A(void)
{

loc_0043E64A:
    eax = ZX16(MEM16(esp + 4));
    PUSH32(esp, 4);
    eax = eax * 4 + 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043E62C(); /* call 0x0043E62C */

loc_0043E65E:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043E661
 * Original: 0x0043E661 - 0x0043E7DB (378 bytes, 109 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E661(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043E661:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x38;
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    MEM32(ebp + -16) = MEM32(ebp + -16) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -20;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E67B:
    ebx = esi + 0x12;
    if (TEST_NZ(MEM8(ebx), 1)) goto loc_0043E7CC; /* jne: not equal / not zero */

loc_0043E687:
    ecx = MEM32(esi + 8);
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_0043B64D(); /* call 0x0043B64D */

loc_0043E690:
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    if (TEST_S(eax, eax)) goto loc_0043E7CC; /* jl: less (signed <) */

loc_0043E69B:
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    edi = esi + 0xC;
    SET_LO16(eax, MEM16(edi));
    ecx = esi + 0x68;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043E64A(); /* call 0x0043E64A */

loc_0043E6AD:
    SET_LO16(edx, 1);
    ecx = ebx;
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043E6B8:
    ebx = esi + 0x14;
    PUSH32(esp, ebx);
    eax = ebp + -8;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043D95C(); /* call 0x0043D95C */

loc_0043E6C7:
    eax = ebp + -56;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DA0D(); /* call 0x0043DA0D */

loc_0043E6D2:
    eax = ebp + -12;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DC61(); /* call 0x0043DC61 */

loc_0043E6DD:
    eax = 0; /* xor self */
    if (CMP_BE(MEM8(esi + 0x64), LO8(eax))) goto loc_0043E7B4; /* jbe: below or equal (unsigned <=) */

loc_0043E6E8:
    ecx = MEM32(-25034736);
    ecx = ecx & 0xFFFFFFFCu;
    if (CMP_B(ecx, 0x48)) goto loc_0043E6E8; /* jb: below (unsigned <) */

loc_0043E6F6:
    (void)0; /* test eax, eax - flags set for next jcc */
    ecx = ZX16(MEM16(edi));
    MEM32(-25033992) = ecx;
    ecx = MEM32(ebx);
    if (TEST_Z(eax, eax)) goto loc_0043E70B; /* je: equal / zero */

loc_0043E705:
    ecx = ecx | 0x400000;

loc_0043E70B:
    MEM32(-25033980) = ecx;
    ecx = MEM32(esi + 0x18);
    MEM32(-25033960) = ecx;
    ecx = MEM32(esi + 0x1C);
    MEM32(-25033976) = ecx;
    ecx = MEM32(esi + 0x20);
    MEM32(-25033972) = ecx;
    ecx = MEM32(esi + 0x24);
    MEM32(-25033968) = ecx;
    ecx = MEM32(esi + 0x28);
    MEM32(-25033964) = ecx;
    ecx = MEM32(esi + 0x2C);
    MEM32(-25033904) = ecx;
    ecx = MEM32(esi + 0x30);
    MEM32(-25033876) = ecx;
    ecx = MEM32(esi + 0x34);
    MEM32(-25033872) = ecx;
    ecx = MEM32(esi + 0x38);
    MEM32(-25033868) = ecx;
    ecx = MEM32(esi + 0x3C);
    MEM32(-25033864) = ecx;
    ecx = MEM32(ebp + -8);
    MEM32(-25033984) = ecx;
    ecx = MEM32(ebp + eax * 4 + -56);
    MEM32(-25033888) = ecx;
    ecx = MEM32(ebp + eax * 4 + -44);
    MEM32(-25033884) = ecx;
    ecx = MEM32(ebp + eax * 4 + -32);
    MEM32(-25033880) = ecx;
    ecx = MEM32(ebp + -12);
    MEM32(-25033860) = ecx;
    MEM32(-25033956) = 0xFFFF;
    ecx = ZX8(MEM8(esi + 0x64));
    eax++;
    edi++;
    edi++;
    if (CMP_B(eax, ecx)) goto loc_0043E6E8; /* jb: below (unsigned <) */

loc_0043E7B4:
    eax = MEM32(esi + 0x70);
    (void)0; /* test MEM32(eax + 8), 0x200010 - flags set for next jcc */
    POP32(esp, edi);
    if (TEST_Z(MEM32(eax + 8), 0x200010)) goto loc_0043E7CC; /* je: equal / zero */

loc_0043E7C1:
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_0043E156(); /* call 0x0043E156 */

loc_0043E7CC:
    ecx = ebp + -20;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043E7D4:
    eax = MEM32(ebp + -4);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043E7DB
 * Original: 0x0043E7DB - 0x0043E89C (193 bytes, 62 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E7DB(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043E7DB:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x30;
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -12;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E7F0:
    if (TEST_Z(MEM8(esi + 0x12), 1)) goto loc_0043E88F; /* je: equal / zero */

loc_0043E7FA:
    PUSH32(esp, edi);
    edi = esi + 0x14;
    PUSH32(esp, edi);
    eax = ebp + -4;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043D95C(); /* call 0x0043D95C */

loc_0043E80A:
    eax = ebp + -48;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DA0D(); /* call 0x0043DA0D */

loc_0043E815:
    eax = ZX8(MEM8(esi + 0x64));
    ecx = eax;
    ecx = ecx << 3;

loc_0043E81E:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, ecx)) goto loc_0043E81E; /* jb: below (unsigned <) */

loc_0043E82B:
    ecx = 0; /* xor self */
    if (CMP_BE(eax & eax, 0)) goto loc_0043E88E; /* jbe: below or equal (unsigned <=) */

loc_0043E831:
    edx = esi + 0xC;

loc_0043E834:
    (void)0; /* test ecx, ecx - flags set for next jcc */
    eax = ZX16(MEM16(edx));
    MEM32(0xFE8202F8u) = eax;
    eax = MEM32(ebp + -4);
    MEM32(-25033988) = 1;
    MEM32(0xFE820300u) = eax;
    eax = MEM32(edi);
    if (TEST_Z(ecx, ecx)) goto loc_0043E859; /* je: equal / zero */

loc_0043E854:
    eax = eax | 0x400000;

loc_0043E859:
    MEM32(0xFE820304u) = eax;
    eax = MEM32(ebp + ecx * 4 + -48);
    MEM32(0xFE820360u) = eax;
    eax = MEM32(ebp + ecx * 4 + -36);
    MEM32(0xFE820364u) = eax;
    eax = MEM32(ebp + ecx * 4 + -24);
    MEM32(0xFE820368u) = eax;
    MEM32(-25033988) = 0;
    eax = ZX8(MEM8(esi + 0x64));
    ecx++;
    edx++;
    edx++;
    if (CMP_B(ecx, eax)) goto loc_0043E834; /* jb: below (unsigned <) */

loc_0043E88E:
    POP32(esp, edi);

loc_0043E88F:
    ecx = ebp + -12;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043E897:
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043E89C
 * Original: 0x0043E89C - 0x0043E934 (152 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E89C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043E89C:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x2C;
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E8B1:
    if (TEST_Z(MEM8(esi + 0x12), 1)) goto loc_0043E927; /* je: equal / zero */

loc_0043E8B7:
    eax = ebp + -44;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DA0D(); /* call 0x0043DA0D */

loc_0043E8C2:
    ecx = ZX8(MEM8(esi + 0x64));
    eax = ecx + ecx * 2;
    eax = eax << 1;

loc_0043E8CB:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, eax)) goto loc_0043E8CB; /* jb: below (unsigned <) */

loc_0043E8D8:
    eax = 0; /* xor self */
    if (CMP_BE(ecx & ecx, 0)) goto loc_0043E927; /* jbe: below or equal (unsigned <=) */

loc_0043E8DE:
    ecx = esi + 0xC;

loc_0043E8E1:
    edx = ZX16(MEM16(ecx));
    MEM32(-25033992) = edx;
    edx = MEM32(ebp + eax * 4 + -44);
    MEM32(-25033988) = 1;
    MEM32(-25033888) = edx;
    edx = MEM32(ebp + eax * 4 + -32);
    MEM32(-25033884) = edx;
    edx = MEM32(ebp + eax * 4 + -20);
    MEM32(-25033880) = edx;
    MEM32(-25033988) = 0;
    edx = ZX8(MEM8(esi + 0x64));
    eax++;
    ecx++;
    ecx++;
    if (CMP_B(eax, edx)) goto loc_0043E8E1; /* jb: below (unsigned <) */

loc_0043E927:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043E92F:
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043E934
 * Original: 0x0043E934 - 0x0043E96D (57 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E934(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043E934:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -12;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043E94A:
    eax = MEM32(esi + 0x70);
    if (TEST_Z(MEM32(eax + 8), 0x182000)) { sub_0043E96D(); return; } /* je: equal / zero */

loc_0043E956:
    edi = esi + 0x44;
    esi = MEM32(edi);
    goto loc_0043E967;

loc_0043E95D:
    ecx = esi + -92;
    PUSH32(esp, 0); sub_0043E934(); /* call 0x0043E934 */

loc_0043E965:
    esi = MEM32(esi);

loc_0043E967:
    if (CMP_NE(esi, edi)) goto loc_0043E95D; /* jne: not equal / not zero */

loc_0043E96B:
    g_seh_ebp = ebp; sub_0043E9B8(); return; /* tail jmp 0x0043E9B8 */

}

/**
 * sub_0043E9C6
 * Original: 0x0043E9C6 - 0x0043E9E2 (28 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E9C6(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043E9C6:
    PUSH32(esp, esi);
    esi = ecx;
    if (TEST_Z(MEM8(esi + 0x12), 1)) goto loc_0043E9E0; /* je: equal / zero */

loc_0043E9CF:
    goto loc_0043E9D8;

loc_0043E9D1:
    ecx = esi;
    PUSH32(esp, 0); sub_0043E01C(); /* call 0x0043E01C */

loc_0043E9D8:
    if (TEST_NZ(MEM16(esi + 0x12), 0x8000)) goto loc_0043E9D1; /* jne: not equal / not zero */

loc_0043E9E0:
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043E9E2
 * Original: 0x0043E9E2 - 0x0043EA4B (105 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043E9E2(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043E9E2:
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB8);
    if (TEST_Z(MEM8(eax), 0x1F)) goto loc_0043E9F8; /* je: equal / zero */

loc_0043E9F3:
    PUSH32(esp, 0); sub_0043E89C(); /* call 0x0043E89C */

loc_0043E9F8:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB8);
    if (TEST_Z(MEM8(eax), 0x20)) goto loc_0043EA0D; /* je: equal / zero */

loc_0043EA06:
    ecx = esi;
    PUSH32(esp, 0); sub_0043E934(); /* call 0x0043E934 */

loc_0043EA0D:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB8);
    if (TEST_Z(MEM8(eax), 0x40)) goto loc_0043EA26; /* je: equal / zero */

loc_0043EA1B:
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_0043E156(); /* call 0x0043E156 */

loc_0043EA26:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB8);
    if (TEST_Z(MEM8(eax), 0x80)) goto loc_0043EA3D; /* je: equal / zero */

loc_0043EA34:
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_0043E457(); /* call 0x0043E457 */

loc_0043EA3D:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB8);
    MEM32(eax) = MEM32(eax) & 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043EA4B
 * Original: 0x0043EA4B - 0x0043EAB0 (101 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043EA4B(void)
{

loc_0043EA4B:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(esp + 0xC));
    MEM32(esi + 4) = 1;
    MEM32(esi) = 0x493AA4;
    MEM32(esi + 0x68) = MEM32(esi + 0x68) & 0;
    MEM32(esi + 0x6C) = MEM32(esi + 0x6C) & 0;
    PUSH32(esp, 0); sub_00441631(); /* call 0x00441631 */

loc_0043EA6D:
    PUSH32(esp, MEM32(esp + 0x10));
    MEM32(esi + 8) = eax;
    PUSH32(esp, 0); sub_00441631(); /* call 0x00441631 */

loc_0043EA79:
    MEM32(esi + 0x70) = eax;
    eax = esi + 0x4C;
    MEM32(esi + 0x50) = eax;
    MEM32(eax) = eax;
    eax = esi + 0x54;
    MEM32(esi + 0x58) = eax;
    MEM32(eax) = eax;
    eax = esi + 0x5C;
    MEM32(esi + 0x60) = eax;
    MEM32(eax) = eax;
    eax = esi + 0x44;
    MEM32(esi + 0x48) = eax;
    MEM32(eax) = eax;
    MEM8(esi + 0x65) = 0xFF;
    edi = esi + 0xC;
    eax = eax | 0xFFFFFFFFu;
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM16(edi) = LO16(eax); edi += 2; /* stosw */
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043EAB0
 * Original: 0x0043EAB0 - 0x0043EBC8 (280 bytes, 95 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043EAB0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043EAB0:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = esi + 0x12;
    eax = ZX16(MEM16(edi));
    eax = eax & 0xFFFFFFBFu;
    ebx = 0; /* xor self */
    PUSH32(esp, eax);
    MEM32(ebp + -4) = ebx;
    PUSH32(esp, 0); sub_0043E070(); /* call 0x0043E070 */

loc_0043EACE:
    SET_LO8(eax, MEM8(edi));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_NE(LO8(eax), 3)) { sub_0043EBC8(); return; } /* jne: not equal / not zero */

loc_0043EADA:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043EAE2:
    eax = MEM32(esi + 8);
    MEM32(eax + 0x84) = MEM32(eax + 0x84) + 1;
    SET_LO16(edx, 0x3111);
    ecx = edi;
    PUSH32(esp, 0); sub_0043D730(); /* call 0x0043D730 */

loc_0043EAF7:
    MEM16(esi + 0x16) = MEM16(esi + 0x16) & 0xFD7F;
    if (CMP_AE(MEM8(esi + 0x65), 3)) goto loc_0043EB59; /* jae: above or equal (unsigned >=) */

loc_0043EB03:
    SET_LO16(edx, 0x8000);
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043EB0C:
    eax = ZX8(MEM8(esi + 0x64));
    ecx = eax + eax * 2;

loc_0043EB13:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, ecx)) goto loc_0043EB13; /* jb: below (unsigned <) */

loc_0043EB20:
    edx = 0; /* xor self */
    if (CMP_BE(eax, ebx)) goto loc_0043EB59; /* jbe: below or equal (unsigned <=) */

loc_0043EB26:
    eax = esi + 0xC;

loc_0043EB29:
    (void)0; /* cmp edx, ebx - flags set for next jcc */
    ecx = ZX16(MEM16(eax));
    MEM32(-25033992) = ecx;
    ecx = MEM32(esi + 0x14);
    if (CMP_EQ(edx, ebx)) goto loc_0043EB3F; /* je: equal / zero */

loc_0043EB39:
    ecx = ecx | 0x400000;

loc_0043EB3F:
    MEM32(-25033980) = ecx;
    ecx = ZX16(MEM16(eax));
    MEM32(-25034456) = ecx;
    ecx = ZX8(MEM8(esi + 0x64));
    edx++;
    eax++;
    eax++;
    if (CMP_B(edx, ecx)) goto loc_0043EB29; /* jb: below (unsigned <) */

loc_0043EB59:
    eax = MEM32(esi + 8);
    MEM32(eax + 0x84) = MEM32(eax + 0x84) - 1;
    eax = esi + 0x78;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C2FC), _icall_esp); /* indirect call */
    }

loc_0043EB6D:
    if (CMP_NE(MEM32(ebp + 8), ebx)) goto loc_0043EB7D; /* jne: not equal / not zero */

loc_0043EB72:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043EB7D:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB0);
    if (CMP_EQ(eax, ebx)) goto loc_0043EBBE; /* je: equal / zero */

loc_0043EB8A:
    ecx = MEM32(eax + 0x20);
    if (CMP_EQ(ecx, ebx)) goto loc_0043EBBE; /* je: equal / zero */

loc_0043EB91:
    eax = MEM32(ecx + 0x80);
    if (TEST_Z(MEM32(eax + 8), 0x82000)) goto loc_0043EBBE; /* je: equal / zero */

loc_0043EBA0:
    edi = ecx + 0x44;
    eax = MEM32(edi);
    goto loc_0043EBB4;

loc_0043EBA7:
    SET_LO8(edx, MEM8(eax + -74));
    SET_LO8(edx, LO8(edx) & 3);
    if (CMP_EQ(LO8(edx), 3)) goto loc_0043EBBE; /* je: equal / zero */

loc_0043EBB2:
    eax = MEM32(eax);

loc_0043EBB4:
    if (CMP_NE(eax, edi)) goto loc_0043EBA7; /* jne: not equal / not zero */

loc_0043EBB8:
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_0043F8E2(); /* call 0x0043F8E2 */

loc_0043EBBE:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043EBC6:
    g_seh_ebp = ebp; sub_0043EBD7(); return; /* tail jmp 0x0043EBD7 */

}

/**
 * sub_0043EBEA
 * Original: 0x0043EBEA - 0x0043EC6F (133 bytes, 44 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043EBEA(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043EBEA:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -4;
    PUSH32(esp, 0); sub_00437449(); /* call 0x00437449 */

loc_0043EBF9:
    SET_LO8(eax, MEM8(esi + 0x12));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_NE(LO8(eax), 3)) goto loc_0043EC64; /* jne: not equal / not zero */

loc_0043EC02:
    eax = MEM32(esi + 0x70);
    PUSH32(esp, MEM32(eax + 0xB4));
    eax = MEM32(esi + 8);
    eax = MEM32(eax + 0xC);
    eax = eax + 0x30;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043960A(); /* call 0x0043960A */

loc_0043EC1A:
    eax = MEM32(esi + 0x70);
    PUSH32(esp, MEM32(eax + 0xB8));
    edx = MEM32(eax + 0xB4);
    ecx = MEM32(esi + 8);
    ecx = MEM32(ecx + 0xC);
    eax = edx + 0x7C;
    PUSH32(esp, eax);
    eax = ecx + 0x80;
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    ecx = ecx + 0x30;
    PUSH32(esp, ecx);
    PUSH32(esp, 0); sub_00438204(); /* call 0x00438204 */

loc_0043EC44:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB4);
    MEM32(eax) = MEM32(eax) & 0;
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB4);
    MEM32(eax + 0x7C) = MEM32(eax + 0x7C) & 0;
    ecx = esi;
    PUSH32(esp, 0); sub_0043E9E2(); /* call 0x0043E9E2 */

loc_0043EC64:
    ecx = ebp + -4;
    PUSH32(esp, 0); sub_0043746E(); /* call 0x0043746E */

loc_0043EC6C:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043EC6F
 * Original: 0x0043EC6F - 0x0043ED76 (263 bytes, 84 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043EC6F(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043EC6F:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x34;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = 0; /* xor self */
    ecx = ebp + -16;
    MEM32(ebp + -12) = edi;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043EC86:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB0);
    if (CMP_EQ(eax, edi)) goto loc_0043ED68; /* je: equal / zero */

loc_0043EC97:
    if (CMP_EQ(MEM32(eax + 0x20), edi)) goto loc_0043ED68; /* je: equal / zero */

loc_0043ECA0:
    SET_LO8(eax, MEM8(esi + 0x12));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_NE(LO8(eax), 3)) goto loc_0043ECB1; /* jne: not equal / not zero */

loc_0043ECA9:
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0043EAB0(); /* call 0x0043EAB0 */

loc_0043ECB1:
    eax = esi + 0x5C;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004373E0(); /* call 0x004373E0 */

loc_0043ECBA:
    if (TEST_Z(MEM8(esi + 0x12), 1)) goto loc_0043ED68; /* je: equal / zero */

loc_0043ECC4:
    edi = esi + 0x14;
    PUSH32(esp, edi);
    eax = ebp + -4;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043D95C(); /* call 0x0043D95C */

loc_0043ECD3:
    eax = ebp + -52;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DA0D(); /* call 0x0043DA0D */

loc_0043ECDE:
    eax = ebp + -8;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DC61(); /* call 0x0043DC61 */

loc_0043ECE9:
    eax = ZX8(MEM8(esi + 0x64));
    ecx = eax + eax * 8;

loc_0043ECF0:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, ecx)) goto loc_0043ECF0; /* jb: below (unsigned <) */

loc_0043ECFD:
    ecx = 0; /* xor self */
    if (CMP_BE(eax & eax, 0)) goto loc_0043ED68; /* jbe: below or equal (unsigned <=) */

loc_0043ED03:
    edx = esi + 0xC;

loc_0043ED06:
    (void)0; /* test ecx, ecx - flags set for next jcc */
    eax = ZX16(MEM16(edx));
    MEM32(0xFE8202F8u) = eax;
    eax = MEM32(ebp + -4);
    MEM32(-25033988) = 1;
    MEM32(0xFE820300u) = eax;
    eax = MEM32(edi);
    if (TEST_Z(ecx, ecx)) goto loc_0043ED2B; /* je: equal / zero */

loc_0043ED26:
    eax = eax | 0x400000;

loc_0043ED2B:
    MEM32(0xFE820304u) = eax;
    eax = MEM32(ebp + ecx * 4 + -52);
    MEM32(0xFE820360u) = eax;
    eax = MEM32(ebp + ecx * 4 + -40);
    MEM32(0xFE820364u) = eax;
    eax = MEM32(ebp + ecx * 4 + -28);
    MEM32(0xFE820368u) = eax;
    eax = MEM32(ebp + -8);
    MEM32(0xFE82037Cu) = eax;
    MEM32(-25033988) = 0;
    eax = ZX8(MEM8(esi + 0x64));
    ecx++;
    edx++;
    edx++;
    if (CMP_B(ecx, eax)) goto loc_0043ED06; /* jb: below (unsigned <) */

loc_0043ED68:
    ecx = ebp + -16;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043ED70:
    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043ED76
 * Original: 0x0043ED76 - 0x0043EDAE (56 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043ED76(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043ED76:
    PUSH32(esp, esi);
    esi = ecx;
    MEM32(esi) = 0x493AA4;
    PUSH32(esp, 0); sub_0043EC6F(); /* call 0x0043EC6F */

loc_0043ED84:
    eax = MEM32(esi + 0x70);
    if (TEST_Z(eax, eax)) goto loc_0043ED95; /* je: equal / zero */

loc_0043ED8B:
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ecx + 8), _icall_esp); /* indirect call */
    }

loc_0043ED91:
    MEM32(esi + 0x70) = MEM32(esi + 0x70) & 0;

loc_0043ED95:
    eax = MEM32(esi + 8);
    if (TEST_Z(eax, eax)) goto loc_0043EDA6; /* je: equal / zero */

loc_0043ED9C:
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ecx + 8), _icall_esp); /* indirect call */
    }

loc_0043EDA2:
    MEM32(esi + 8) = MEM32(esi + 8) & 0;

loc_0043EDA6:
    MEM32(esi) = 0x4939A0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043EDAE
 * Original: 0x0043EDAE - 0x0043EF7A (460 bytes, 140 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043EDAE(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043EDAE:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x1C;
    MEM32(ebp + -24) = MEM32(ebp + -24) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = esi + 0x12;
    (void)0; /* test MEM8(edi), 2 - flags set for next jcc */
    MEM32(ebp + -20) = edi;
    if (TEST_NZ(MEM8(edi), 2)) goto loc_0043EF76; /* jne: not equal / not zero */

loc_0043EDCB:
    PUSH32(esp, 0); sub_0043E9C6(); /* call 0x0043E9C6 */

loc_0043EDD0:
    SET_LO16(edx, 2);
    ecx = edi;
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043EDDB:
    eax = MEM32(esi + 0x70);
    if (TEST_Z(MEM8(eax + 8), 0x10)) goto loc_0043EDEB; /* je: equal / zero */

loc_0043EDE4:
    ecx = esi;
    PUSH32(esp, 0); sub_0043EBEA(); /* call 0x0043EBEA */

loc_0043EDEB:
    eax = MEM32(esi + 0x70);
    eax = MEM32(eax + 0xB0);
    if (TEST_Z(eax, eax)) goto loc_0043EE17; /* je: equal / zero */

loc_0043EDF8:
    eax = MEM32(eax + 0x20);
    if (TEST_Z(eax, eax)) goto loc_0043EE17; /* je: equal / zero */

loc_0043EDFF:
    ecx = MEM32(eax + 0x80);
    if (TEST_Z(MEM32(ecx + 8), 0x82000)) goto loc_0043EE17; /* je: equal / zero */

loc_0043EE0E:
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0); sub_0043F7C9(); /* call 0x0043F7C9 */

loc_0043EE17:
    ecx = ebp + -28;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043EE1F:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 0x80)) goto loc_0043EE1F; /* jb: below (unsigned <) */

loc_0043EE2E:
    eax = MEM32(esi + 8);
    MEM32(eax + 0x84) = MEM32(eax + 0x84) + 1;
    ecx = esi + 0x68;
    PUSH32(esp, 0); sub_0043D75A(); /* call 0x0043D75A */

loc_0043EE40:
    if (TEST_Z(MEM8(edi), 0x10)) goto loc_0043EE4B; /* je: equal / zero */

loc_0043EE45:
    MEM8(esi + 0x16) = MEM8(esi + 0x16) | 0x80;
    goto loc_0043EE4F;

loc_0043EE4B:
    MEM8(esi + 0x16) = MEM8(esi + 0x16) & 0x7F;

loc_0043EE4F:
    eax = ebp + -16;
    PUSH32(esp, eax);
    eax = ebp + -1;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DCE3(); /* call 0x0043DCE3 */

loc_0043EE5E:
    eax = MEM32(ebp + -16);
    if (TEST_Z(eax, eax)) goto loc_0043EE70; /* je: equal / zero */

loc_0043EE65:
    ecx = ZX8(MEM8(eax + 0x64));
    eax = ZX16(MEM16(eax + ecx * 2 + 0xA));
    goto loc_0043EE82;

loc_0043EE70:
    eax = ZX8(MEM8(ebp + -1));
    eax++;
    eax = eax << 0x10;
    eax = eax & 0x30000;
    eax = eax | 0xFFFF;

loc_0043EE82:
    SET_LO16(ecx, MEM16(edi));
    edx = ZX8(MEM8(esi + 0x64));
    SET_LO16(ecx, LO16(ecx) & 0x444);
    SET_LO16(ecx, (uint32_t)(-(int32_t)LO16(ecx)));
    MEM32(ebp + -12) = eax;
    eax = edx;
    PUSH32(esp, ebx);
    ecx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    ecx = ecx & 0x40000;
    eax = (uint32_t)((int32_t)eax * (int32_t)7);

loc_0043EEA2:
    ebx = MEM32(-25034736);
    ebx = ebx >> 2;
    if (CMP_B(ebx, eax)) goto loc_0043EEA2; /* jb: below (unsigned <) */

loc_0043EEAF:
    edx--;
    MEM32(ebp + -8) = edx;
    if (((int32_t)edx < 0)) goto loc_0043EF1D; /* js: sign (negative) */

loc_0043EEB5:
    ebx = esi + edx * 2 + 0xC;
    edi = 0xFFFF0000u;

loc_0043EEBE:
    edx = ZX16(MEM16(ebx));
    eax = MEM32(esi + 0x40);
    eax = eax & edi;
    ecx = ecx & edi;
    eax = eax | edx;
    ecx = ecx | edx;
    (void)0; /* cmp MEM32(ebp + -8), 0 - flags set for next jcc */
    MEM32(-25033992) = edx;
    MEM32(-25033988) = 1;
    edx = MEM32(esi + 0x14);
    if (CMP_EQ(MEM32(ebp + -8), 0)) goto loc_0043EEEB; /* je: equal / zero */

loc_0043EEE5:
    edx = edx | 0x400000;

loc_0043EEEB:
    MEM32(ebp + -8) = MEM32(ebp + -8) - 1;
    MEM32(-25033980) = edx;
    edx = MEM32(ebp + -12);
    MEM32(-25034464) = edx;
    ebx--;
    MEM32(0xFE820124u) = eax;
    ebx--;
    (void)0; /* cmp MEM32(ebp + -8), 0 - flags set for next jcc */
    MEM32(-25034432) = ecx;
    MEM32(-25033988) = 0;
    if (CMP_GE(MEM32(ebp + -8), 0)) goto loc_0043EEBE; /* jge: greater or equal (signed >=) */

loc_0043EF1A:
    edi = MEM32(ebp + -20);

loc_0043EF1D:
    ecx = MEM32(ebp + -16);
    (void)0; /* test ecx, ecx - flags set for next jcc */
    POP32(esp, ebx);
    eax = esi + 0x4C;
    if (TEST_Z(ecx, ecx)) goto loc_0043EF2D; /* je: equal / zero */

loc_0043EF28:
    ecx = ecx + 0x4C;
    goto loc_0043EF3B;

loc_0043EF2D:
    ecx = ZX8(MEM8(ebp + -1));
    edx = MEM32(esi + 8);
    ecx = edx + ecx * 8 + 0x488;

loc_0043EF3B:
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    MEM32(eax + 4) = ecx;
    ecx = MEM32(eax);
    MEM32(ecx + 4) = eax;
    ecx = MEM32(eax + 4);
    MEM32(ecx) = eax;
    SET_LO8(eax, MEM8(ebp + -1));
    MEM8(esi + 0x65) = LO8(eax);

loc_0043EF52:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 0x80)) goto loc_0043EF52; /* jb: below (unsigned <) */

loc_0043EF61:
    esi = MEM32(esi + 8);
    MEM32(esi + 0x84) = MEM32(esi + 0x84) - 1;
    ecx = ebp + -28;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043EF73:
    SET_LO16(eax, MEM16(edi));

loc_0043EF76:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043EF95
 * Original: 0x0043EF95 - 0x0043EFC8 (51 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043EF95(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043EF95:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043EFA9:
    eax = MEM32(esi + 0x80);
    if (TEST_Z(MEM8(eax + 0xA), 0x18)) { sub_0043EFC8(); return; } /* je: equal / zero */

loc_0043EFB5:
    ecx = MEM32(eax + 0xBC);
    ecx = ecx & 0xFFF;
    eax = 0x7FF;
    g_seh_ebp = ebp; sub_0043EFEF(); return; /* tail jmp 0x0043EFEF */

}

/**
 * sub_0043F007
 * Original: 0x0043F007 - 0x0043F04A (67 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F007(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F007:
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    esi = ecx;
    PUSH32(esp, 0); sub_0043F8E2(); /* call 0x0043F8E2 */

loc_0043F011:
    ecx = esi;
    PUSH32(esp, 0); sub_0043E9C6(); /* call 0x0043E9C6 */

loc_0043F018:
    ecx = esi + 0x12;
    if (TEST_Z(MEM16(ecx), 0x100)) goto loc_0043F048; /* je: equal / zero */

loc_0043F022:
    PUSH32(esp, edi);
    SET_LO16(edx, 0xFEFF);
    PUSH32(esp, 0); sub_0043D730(); /* call 0x0043D730 */

loc_0043F02C:
    edi = esi + 0x84;
    eax = MEM32(edi);
    if (TEST_Z(eax, eax)) goto loc_0043F047; /* je: equal / zero */

loc_0043F038:
    ecx = MEM32(esi + 8);
    PUSH32(esp, eax);
    ecx = ecx + 0x60;
    PUSH32(esp, 0); sub_0043D6CF(); /* call 0x0043D6CF */

loc_0043F044:
    MEM32(edi) = MEM32(edi) & 0;

loc_0043F047:
    POP32(esp, edi);

loc_0043F048:
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043F04A
 * Original: 0x0043F04A - 0x0043F0A2 (88 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F04A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043F04A:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    MEM32(ebp + -12) = MEM32(ebp + -12) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -16;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043F061:
    (void)0; /* test MEM8(ebp + 8), 1 - flags set for next jcc */
    ecx = esi;
    if (TEST_Z(MEM8(ebp + 8), 1)) { sub_0043F0A2(); return; } /* je: equal / zero */

loc_0043F069:
    MEM8(esi + 0x17) = MEM8(esi + 0x17) | 2;
    edi = MEM32(esi + 0x80);
    ebx = MEM32(edi + 0xCC);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_0043C297(); /* call 0x0043C297 */

loc_0043F07F:
    MEM32(ebp + -4) = eax;
    eax = MEM32(edi + 0xD0);
    eax = eax + ebx;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C297(); /* call 0x0043C297 */

loc_0043F092:
    ecx = esi + 0x12;
    SET_LO16(edx, 0x200);
    ebx = eax;
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043F0A0:
    g_seh_ebp = ebp; sub_0043F0C9(); return; /* tail jmp 0x0043F0C9 */

}

/**
 * sub_0043F18B
 * Original: 0x0043F18B - 0x0043F30A (383 bytes, 113 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F18B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043F18B:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x2C;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, 9);
    POP32(esp, ecx);
    eax = eax | 0xFFFFFFFFu;
    edi = ebp + -44;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    ebx = 0; /* xor self */
    ecx = ebp + -8;
    MEM32(ebp + -4) = ebx;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043F1AE:
    ecx = ZX8(MEM8(esi + 0x64));
    MEM8(esi + 0x17) = MEM8(esi + 0x17) | 2;
    eax = ecx + ecx * 4;
    eax = eax << 1;

loc_0043F1BB:
    edx = MEM32(-25034736);
    edx = edx >> 2;
    if (CMP_B(edx, eax)) goto loc_0043F1BB; /* jb: below (unsigned <) */

loc_0043F1C8:
    edi = 0; /* xor self */
    eax = 0; /* xor self */
    edi++;
    if (CMP_BE(ecx, ebx)) goto loc_0043F241; /* jbe: below or equal (unsigned <=) */

loc_0043F1D1:
    edx = esi + 0xC;

loc_0043F1D4:
    (void)0; /* cmp eax, ebx - flags set for next jcc */
    ecx = ZX16(MEM16(edx));
    MEM32(-25033992) = ecx;
    MEM32(-25033988) = edi;
    ecx = MEM32(esi + 0x14);
    if (CMP_EQ(eax, ebx)) goto loc_0043F1F0; /* je: equal / zero */

loc_0043F1EA:
    ecx = ecx | 0x400000;

loc_0043F1F0:
    MEM32(-25033980) = ecx;
    ecx = MEM32(ebp + eax * 4 + -44);
    MEM32(-25033888) = ecx;
    ecx = MEM32(ebp + eax * 4 + -32);
    MEM32(-25033884) = ecx;
    ecx = MEM32(ebp + eax * 4 + -20);
    MEM32(-25033880) = ecx;
    ecx = MEM32(esi + 0x154);
    MEM32(-25033824) = ecx;
    MEM32(-25033764) = 0x20;
    MEM32(-25033820) = ebx;
    MEM32(-25033988) = ebx;
    ecx = ZX8(MEM8(esi + 0x64));
    eax++;
    edx++;
    edx++;
    if (CMP_B(eax, ecx)) goto loc_0043F1D4; /* jb: below (unsigned <) */

loc_0043F241:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043F249:
    ecx = esi;
    PUSH32(esp, 0); sub_0043EDAE(); /* call 0x0043EDAE */

loc_0043F250:
    eax = ZX8(MEM8(esi + 0x64));
    eax = ZX16(MEM16(esi + eax * 2 + 0xA));
    ecx = MEM32(0x444360);
    eax = eax << 7;
    eax = eax + ecx + 0x54;

loc_0043F266:
    if (TEST_NZ(MEM32(eax), 0x100000)) goto loc_0043F266; /* jne: not equal / not zero */

loc_0043F26E:
    PUSH32(esp, MEM32(ebp + 0xC));
    ecx = esi;
    PUSH32(esp, 0); sub_0043F04A(); /* call 0x0043F04A */

loc_0043F278:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043F280:
    eax = ebp + -44;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043DA0D(); /* call 0x0043DA0D */

loc_0043F28B:
    PUSH32(esp, MEM32(ebp + 8));
    ecx = esi;
    PUSH32(esp, 0); sub_0043C297(); /* call 0x0043C297 */

loc_0043F295:
    edx = ZX8(MEM8(esi + 0x64));
    ecx = edx;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)7);

loc_0043F29E:
    ebx = MEM32(-25034736);
    ebx = ebx >> 2;
    if (CMP_B(ebx, ecx)) goto loc_0043F29E; /* jb: below (unsigned <) */

loc_0043F2AB:
    ecx = 0; /* xor self */
    if (CMP_BE(edx & edx, 0)) goto loc_0043F2FB; /* jbe: below or equal (unsigned <=) */

loc_0043F2B1:
    edx = esi + 0xC;

loc_0043F2B4:
    ebx = ZX16(MEM16(edx));
    MEM32(-25033992) = ebx;
    MEM32(-25033988) = edi;
    ebx = MEM32(ebp + ecx * 4 + -44);
    MEM32(-25033888) = ebx;
    ebx = MEM32(ebp + ecx * 4 + -32);
    MEM32(-25033884) = ebx;
    ebx = MEM32(ebp + ecx * 4 + -20);
    MEM32(-25033880) = ebx;
    MEM32(0xFE8203D8u) = eax;
    MEM32(-25033988) = 0;
    ebx = ZX8(MEM8(esi + 0x64));
    ecx++;
    edx++;
    edx++;
    if (CMP_B(ecx, ebx)) goto loc_0043F2B4; /* jb: below (unsigned <) */

loc_0043F2FB:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043F303:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043F30A
 * Original: 0x0043F30A - 0x0043F36B (97 bytes, 36 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F30A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043F30A:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043F31E:
    SET_LO8(eax, MEM8(esi + 0x12));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_NE(LO8(eax), 3)) { sub_0043F36B(); return; } /* jne: not equal / not zero */

loc_0043F327:
    if (CMP_NE(MEM32(ebp + 8), 0)) goto loc_0043F340; /* jne: not equal / not zero */

loc_0043F32D:
    eax = ZX16(MEM16(esi + 0x12));
    eax = eax & 0xFFFFFFBBu;

loc_0043F334:
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043E070(); /* call 0x0043E070 */

loc_0043F33C:
    esi = eax;
    g_seh_ebp = ebp; sub_0043F36E(); return; /* tail jmp 0x0043F36E */

loc_0043F340:
    if (CMP_NE(MEM32(ebp + 8), 1)) goto loc_0043F352; /* jne: not equal / not zero */

loc_0043F346:
    eax = ZX16(MEM16(esi + 0x12));
    eax = eax & 0xFFFFFFBFu;
    eax = eax | 4;
    goto loc_0043F334;

loc_0043F352:
    if (CMP_NE(MEM32(ebp + 8), 2)) goto loc_0043F364; /* jne: not equal / not zero */

loc_0043F358:
    eax = ZX16(MEM16(esi + 0x12));
    eax = eax & 0xFFFFFFFBu;
    eax = eax | 0x40;
    goto loc_0043F334;

loc_0043F364:
    esi = 0x80004005u;
    g_seh_ebp = ebp; sub_0043F36E(); return; /* tail jmp 0x0043F36E */

}

/**
 * sub_0043F37D
 * Original: 0x0043F37D - 0x0043F3BF (66 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F37D(void)
{
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0043F37D:
    eax = ZX16(MEM16(ecx + 0x12));
    ecx = eax;
    ecx = ecx & 3;
    if (CMP_NE(LO8(ecx), 3)) goto loc_0043F3A6; /* jne: not equal / not zero */

loc_0043F38B:
    ecx = MEM32(esp + 4);
    (void)0; /* test LO16(eax), 0x444 - flags set for next jcc */
    PUSH32(esp, 0);
    POP32(esp, edx);
    SET_LO8(edx, (TEST_NZ(LO16(eax), 0x444)) ? 1 : 0); /* setne */
    edx++;
    (void)0; /* test HI8(eax), 2 - flags set for next jcc */
    MEM32(ecx) = edx;
    if (TEST_Z(HI8(eax), 2)) goto loc_0043F3BA; /* je: equal / zero */

loc_0043F3A1:
    MEM32(ecx) = MEM32(ecx) | 4;
    goto loc_0043F3BA;

loc_0043F3A6:
    ecx = 0x8001;
    eax = eax & ecx;
    eax = eax - ecx;
    ecx = MEM32(esp + 4);
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    eax++;
    MEM32(ecx) = eax;

loc_0043F3BA:
    eax = 0; /* xor self */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043F3BF
 * Original: 0x0043F3BF - 0x0043F49E (223 bytes, 75 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F3BF(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043F3BF:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0043F3D5:
    SET_LO8(eax, MEM8(esi + 0x12));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_NE(LO8(eax), 3)) goto loc_0043F46F; /* jne: not equal / not zero */

loc_0043F3E2:
    ecx = esi;
    PUSH32(esp, 0); sub_0043E5A1(); /* call 0x0043E5A1 */

loc_0043F3E9:
    ebx = eax;
    eax = MEM32(ebp + 8);
    if (TEST_Z(eax, eax)) goto loc_0043F3F4; /* je: equal / zero */

loc_0043F3F2:
    MEM32(eax) = ebx;

loc_0043F3F4:
    edi = MEM32(ebp + 0xC);
    if (TEST_Z(edi, edi)) goto loc_0043F48D; /* je: equal / zero */

loc_0043F3FF:
    PUSH32(esp, 0x20);
    ecx = esi;
    PUSH32(esp, 0); sub_0043C2B0(); /* call 0x0043C2B0 */

loc_0043F408:
    ecx = MEM32(esi + 0x80);
    ecx = MEM32(ecx + 0x14);
    if (CMP_AE(eax, ecx)) goto loc_0043F417; /* jae: above or equal (unsigned >=) */

loc_0043F415:
    eax = ecx;

loc_0043F417:
    eax = eax + ebx;
    MEM32(edi) = eax;
    if (TEST_Z(MEM16(esi + 0x12), 0x200)) goto loc_0043F45D; /* je: equal / zero */

loc_0043F423:
    ecx = MEM32(esi + 0x80);
    if (CMP_B(ebx, MEM32(ecx + 0xCC))) goto loc_0043F45D; /* jb: below (unsigned <) */

loc_0043F431:
    edx = MEM32(ecx + 0xD0);
    edx = edx + MEM32(ecx + 0xCC);
    if (CMP_AE(ebx, edx)) goto loc_0043F45D; /* jae: above or equal (unsigned >=) */

loc_0043F441:
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)MEM32(ecx + 0xD0));
      edx = (uint32_t)(_dividend % (uint32_t)MEM32(ecx + 0xD0)); }
    MEM32(edi) = edx;
    eax = MEM32(esi + 0x80);
    eax = MEM32(eax + 0xCC);
    eax = eax + edx;
    MEM32(edi) = eax;
    goto loc_0043F48D;

loc_0043F45D:
    ecx = MEM32(esi + 0x80);
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)MEM32(ecx + 0xC0));
      edx = (uint32_t)(_dividend % (uint32_t)MEM32(ecx + 0xC0)); }
    MEM32(edi) = edx;
    goto loc_0043F48D;

loc_0043F46F:
    eax = MEM32(ebp + 8);
    if (TEST_Z(eax, eax)) goto loc_0043F47E; /* je: equal / zero */

loc_0043F476:
    ecx = MEM32(esi + 0x148);
    MEM32(eax) = ecx;

loc_0043F47E:
    eax = MEM32(ebp + 0xC);
    if (TEST_Z(eax, eax)) goto loc_0043F48D; /* je: equal / zero */

loc_0043F485:
    ecx = MEM32(esi + 0x148);
    MEM32(eax) = ecx;

loc_0043F48D:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0043F495:
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043F4E5
 * Original: 0x0043F4E5 - 0x0043F4EF (10 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F4E5(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043F4E5:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    esi = ecx;
    g_seh_ebp = ebp; sub_0043F527(); return; /* tail jmp 0x0043F527 */

}

/**
 * sub_0043F546
 * Original: 0x0043F546 - 0x0043F580 (58 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F546(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F546:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x80);
    esi = MEM32(eax + 0xDC);
    if (CMP_BE(esi & esi, 0)) goto loc_0043F57D; /* jbe: below or equal (unsigned <=) */

loc_0043F55A:
    eax = MEM32(edi + 0x80);
    eax = MEM32(eax + 0xD8);
    eax = eax + esi * 8;
    if (CMP_NE(MEM32(eax + -8), 0xFFFFFFFFu)) goto loc_0043F57D; /* jne: not equal / not zero */

loc_0043F56F:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, MEM32(eax + -4));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C364), _icall_esp); /* indirect call */
    }

loc_0043F57A:
    esi--;
    if ((esi != 0)) goto loc_0043F55A; /* jne: not equal / not zero */

loc_0043F57D:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043F5AF
 * Original: 0x0043F5AF - 0x0043F5C9 (26 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F5AF(void)
{

loc_0043F5AF:
    eax = MEM32(esp + 4);
    eax = eax << 5;
    eax = eax + ecx + 0x88;
    ecx = MEM32(ecx + 8);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043BEDA(); /* call 0x0043BEDA */

loc_0043F5C6:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043F5C9
 * Original: 0x0043F5C9 - 0x0043F625 (92 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F5C9(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F5C9:
    PUSH32(esp, esi);
    PUSH32(esp, MEM32(esp + 0xC));
    esi = ecx;
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0); sub_0043EA4B(); /* call 0x0043EA4B */

loc_0043F5D9:
    PUSH32(esp, MEM32(esp + 0xC));
    MEM32(esi) = 0x493ACC;
    PUSH32(esp, 0); sub_00441631(); /* call 0x00441631 */

loc_0043F5E8:
    MEM32(esi + 0x80) = eax;
    ecx = 0; /* xor self */
    eax = esi + 0x88;

loc_0043F5F6:
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 4) = eax;
    MEM32(eax) = eax;
    MEM32(eax + 0xC) = esi;
    ecx++;
    eax = eax + 0x20;
    if (CMP_B(ecx, 6)) goto loc_0043F5F6; /* jb: below (unsigned <) */

loc_0043F60A:
    MEM32(esi + 0x90) = MEM32(esi + 0x90) | 5;
    MEM32(esi + 0xB0) = MEM32(esi + 0xB0) | 5;
    MEM32(esi + 0xD0) = MEM32(esi + 0xD0) | 5;
    eax = esi;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0043F625
 * Original: 0x0043F625 - 0x0043F675 (80 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F625(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F625:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = esi + 0x12;
    edx = 0x100;
    edi = 0; /* xor self */
    if (TEST_NZ(MEM16(ecx), LO16(edx))) goto loc_0043F670; /* jne: not equal / not zero */

loc_0043F638:
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043F63D:
    eax = MEM32(esi + 0x80);
    PUSH32(esp, MEM32(eax + 0xC0));
    ecx = MEM32(esi + 8);
    PUSH32(esp, MEM32(eax + 0xBC));
    ecx = ecx + 0x60;
    PUSH32(esp, 0); sub_0043D530(); /* call 0x0043D530 */

loc_0043F65A:
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(esi + 0x84) = eax;
    if (TEST_NZ(eax, eax)) { sub_0043F675(); return; } /* jne: not equal / not zero */

loc_0043F664:
    ecx = esi;
    edi = 0x8007000Eu;
    PUSH32(esp, 0); sub_0043F007(); /* call 0x0043F007 */

loc_0043F670:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043F68A
 * Original: 0x0043F68A - 0x0043F6DC (82 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F68A(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F68A:
    PUSH32(esp, edi);
    edi = ecx;
    ecx = edi + 0x12;
    edx = 0x100;
    if (TEST_NZ(MEM16(ecx), LO16(edx))) goto loc_0043F6DA; /* jne: not equal / not zero */

loc_0043F69A:
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_0043D734(); /* call 0x0043D734 */

loc_0043F6A0:
    PUSH32(esp, 0x20);
    ecx = edi;
    PUSH32(esp, 0); sub_0043C2B0(); /* call 0x0043C2B0 */

loc_0043F6A9:
    esi = edi + 0x80;
    ecx = MEM32(esi);
    edx = MEM32(ecx + 0xD4);
    edx = edx - 0xB;
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    edx = edx + MEM32(0x4443E0);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0); sub_004394AB(); /* call 0x004394AB */

loc_0043F6CA:
    eax = MEM32(esi);
    PUSH32(esp, MEM32(eax + 0xC4));
    ecx = edi;
    PUSH32(esp, 0); sub_0043EF95(); /* call 0x0043EF95 */

loc_0043F6D9:
    POP32(esp, esi);

loc_0043F6DA:
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043F6DC
 * Original: 0x0043F6DC - 0x0043F77B (159 bytes, 56 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F6DC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043F6DC:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x80);
    if (CMP_EQ(MEM32(eax + 0xDC), 0)) goto loc_0043F778; /* je: equal / zero */

loc_0043F6F6:
    (void)0; /* test MEM8(esi + 0x17), 2 - flags set for next jcc */
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    if (TEST_Z(MEM8(esi + 0x17), 2)) goto loc_0043F70E; /* je: equal / zero */

loc_0043F6FE:
    ebx = MEM32(eax + 0xCC);
    edi = MEM32(eax + 0xD0);
    edi = edi + ebx;
    goto loc_0043F716;

loc_0043F70E:
    edi = MEM32(eax + 0xC8);
    ebx = 0; /* xor self */

loc_0043F716:
    PUSH32(esp, 0);
    eax = ebp + -4;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043F3BF(); /* call 0x0043F3BF */

loc_0043F723:
    eax = MEM32(esi + 0x14C);
    if (CMP_A(MEM32(ebp + -4), eax)) goto loc_0043F752; /* ja: above (unsigned >) */

loc_0043F72E:
    if (CMP_A(eax, edi)) goto loc_0043F752; /* ja: above (unsigned >) */

loc_0043F732:
    if (CMP_AE(MEM32(ebp + -4), eax)) goto loc_0043F75E; /* jae: above or equal (unsigned >=) */

loc_0043F737:
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0043F4E5(); /* call 0x0043F4E5 */

loc_0043F741:
    MEM32(esi + 0x150) = MEM32(esi + 0x150) & 0;
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0); sub_0043F4E5(); /* call 0x0043F4E5 */

loc_0043F752:
    PUSH32(esp, 1);
    PUSH32(esp, MEM32(ebp + -4));
    ecx = esi;
    PUSH32(esp, 0); sub_0043F4E5(); /* call 0x0043F4E5 */

loc_0043F75E:
    (void)0; /* test MEM16(esi + 0x12), 0x8002 - flags set for next jcc */
    POP32(esp, edi);
    POP32(esp, ebx);
    if (TEST_NZ(MEM16(esi + 0x12), 0x8002)) goto loc_0043F778; /* jne: not equal / not zero */

loc_0043F768:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 2);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043F771:
    ecx = esi;
    PUSH32(esp, 0); sub_0043F546(); /* call 0x0043F546 */

loc_0043F778:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0043F77B
 * Original: 0x0043F77B - 0x0043F7C9 (78 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F77B(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F77B:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, 0); sub_0043E661(); /* call 0x0043E661 */

loc_0043F784:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_0043F7C4; /* jl: less (signed <) */

loc_0043F78A:
    eax = MEM32(esi + 0x80);
    ecx = MEM32(eax + 8);
    if (TEST_NZ(HI8(ecx), 0x20)) goto loc_0043F7C4; /* jne: not equal / not zero */

loc_0043F798:
    if (TEST_Z(ecx, 0x180000)) goto loc_0043F7A9; /* je: equal / zero */

loc_0043F7A0:
    ecx = esi;
    PUSH32(esp, 0); sub_0043F68A(); /* call 0x0043F68A */

loc_0043F7A7:
    goto loc_0043F7C4;

loc_0043F7A9:
    if (CMP_EQ(MEM32(eax + 0xBC), 0)) goto loc_0043F7C4; /* je: equal / zero */

loc_0043F7B2:
    if (CMP_EQ(MEM32(eax + 0xC0), 0)) goto loc_0043F7C4; /* je: equal / zero */

loc_0043F7BB:
    ecx = esi;
    PUSH32(esp, 0); sub_0043F625(); /* call 0x0043F625 */

loc_0043F7C2:
    edi = eax;

loc_0043F7C4:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043F7C9
 * Original: 0x0043F7C9 - 0x0043F7E3 (26 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F7C9(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043F7C9:
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x80);
    (void)0; /* test MEM32(eax + 8), 0x182000 - flags set for next jcc */
    PUSH32(esp, edi);
    if (TEST_Z(MEM32(eax + 8), 0x182000)) { sub_0043F7E3(); return; } /* je: equal / zero */

loc_0043F7DE:
    ebx = 0; /* xor self */
    ebx++;
    g_seh_ebp = ebp; sub_0043F7E7(); return; /* tail jmp 0x0043F7E7 */

}

/**
 * sub_0043F879
 * Original: 0x0043F879 - 0x0043F8C4 (75 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F879(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F879:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    (void)0; /* test MEM16(esi + 0x12), 0x100 - flags set for next jcc */
    MEM32(esi + 0x148) = edi;
    if (TEST_Z(MEM16(esi + 0x12), 0x100)) goto loc_0043F89E; /* je: equal / zero */

loc_0043F88D:
    eax = MEM32(esi + 0x80);
    PUSH32(esp, MEM32(eax + 0xC4));
    PUSH32(esp, 0); sub_0043EF95(); /* call 0x0043EF95 */

loc_0043F89E:
    SET_LO8(eax, MEM8(esi + 0x12));
    SET_LO8(eax, LO8(eax) & 3);
    if (CMP_NE(LO8(eax), 3)) goto loc_0043F8BF; /* jne: not equal / not zero */

loc_0043F8A7:
    (void)0; /* test MEM16(esi + 0x12), 0x200 - flags set for next jcc */
    PUSH32(esp, 2);
    POP32(esp, eax);
    if (TEST_Z(MEM16(esi + 0x12), 0x200)) goto loc_0043F8B5; /* je: equal / zero */

loc_0043F8B2:
    PUSH32(esp, 3);
    POP32(esp, eax);

loc_0043F8B5:
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043F7C9(); /* call 0x0043F7C9 */

loc_0043F8BD:
    edi = eax;

loc_0043F8BF:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0043F8C4
 * Original: 0x0043F8C4 - 0x0043F8E2 (30 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F8C4(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F8C4:
    SET_LO8(edx, MEM8(ecx + 0x12));
    SET_LO8(edx, LO8(edx) & 3);
    eax = 0; /* xor self */
    if (CMP_NE(LO8(edx), 3)) goto loc_0043F8E1; /* jne: not equal / not zero */

loc_0043F8D1:
    SET_LO16(eax, MEM16(ecx + 0x12));
    eax = eax >> 9;
    eax = eax & 1;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043F7C9(); /* call 0x0043F7C9 */

loc_0043F8E1:
    esp += 4; return; /* ret */

}

/**
 * sub_0043F8E2
 * Original: 0x0043F8E2 - 0x0043F972 (144 bytes, 54 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F8E2(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043F8E2:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0x12));
    PUSH32(esp, edi);
    SET_LO8(eax, LO8(eax) & 3);
    edi = 0; /* xor self */
    ebx = 0; /* xor self */
    if (CMP_NE(LO8(eax), 3)) goto loc_0043F96A; /* jne: not equal / not zero */

loc_0043F8F4:
    if (TEST_Z(MEM8(esp + 0x10), 1)) goto loc_0043F925; /* je: equal / zero */

loc_0043F8FB:
    if (TEST_Z(MEM8(esp + 0x10), 2)) goto loc_0043F91C; /* je: equal / zero */

loc_0043F902:
    SET_LO16(eax, MEM16(esi + 0x12));
    SET_LO16(eax, LO16(eax) & 0x203);
    if (CMP_NE(LO16(eax), 0x203)) goto loc_0043F91C; /* jne: not equal / not zero */

loc_0043F910:
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043F7C9(); /* call 0x0043F7C9 */

loc_0043F916:
    ebx = eax;
    if (CMP_L(ebx, edi)) goto loc_0043F96A; /* jl: less (signed <) */

loc_0043F91C:
    ecx = esi;
    PUSH32(esp, 0); sub_0043DF98(); /* call 0x0043DF98 */

loc_0043F923:
    goto loc_0043F96A;

loc_0043F925:
    eax = MEM32(esi + 0x80);
    if (TEST_NZ(MEM32(eax + 8), 0x182000)) goto loc_0043F943; /* jne: not equal / not zero */

loc_0043F934:
    PUSH32(esp, edi);
    eax = esi + 0x148;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_0043F3BF(); /* call 0x0043F3BF */

loc_0043F943:
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0043EAB0(); /* call 0x0043EAB0 */

loc_0043F94B:
    ecx = esi;
    PUSH32(esp, 0); sub_0043F6DC(); /* call 0x0043F6DC */

loc_0043F952:
    eax = MEM32(esi + 0x80);
    if (TEST_Z(MEM8(eax + 0xA), 4)) goto loc_0043F96A; /* je: equal / zero */

loc_0043F95E:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043F96A:
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebx;
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0043F972
 * Original: 0x0043F972 - 0x0043F994 (34 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F972(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043F972:
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    esi = ecx;
    PUSH32(esp, 0); sub_0043D776(); /* call 0x0043D776 */

loc_0043F97C:
    if (TEST_S(eax, eax)) { sub_0043F994(); return; } /* jl: less (signed <) */

loc_0043F980:
    ecx = MEM32(esi + 0x80);
    if (TEST_NZ(MEM8(ecx + 0xA), 4)) { sub_0043F994(); return; } /* jne: not equal / not zero */

loc_0043F98C:
    ecx = esi;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_0043F77B(); return; /* tail jmp 0x0043F77B */

}

/**
 * sub_0043F996
 * Original: 0x0043F996 - 0x0043F9AF (25 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F996(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043F996:
    edx = MEM32(ecx + 0x80);
    eax = 0; /* xor self */
    MEM32(ecx + 0x148) = eax;
    if (TEST_NZ(MEM8(edx + 0xA), 4)) { sub_0043F9AF(); return; } /* jne: not equal / not zero */

loc_0043F9AA:
    g_seh_ebp = ebp; sub_0043F77B(); return; /* tail jmp 0x0043F77B */

}

/**
 * sub_0043F9B0
 * Original: 0x0043F9B0 - 0x0043F9FD (77 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043F9B0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043F9B0:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = 0; /* xor self */
    PUSH32(esp, ebx);
    esi = ecx;
    PUSH32(esp, 0); sub_0043F8E2(); /* call 0x0043F8E2 */

loc_0043F9BD:
    ecx = esi;
    PUSH32(esp, 0); sub_0043E9C6(); /* call 0x0043E9C6 */

loc_0043F9C4:
    edi = esi + 0x90;

loc_0043F9CA:
    if (TEST_Z(MEM8(edi), 1)) goto loc_0043F9D7; /* je: equal / zero */

loc_0043F9CF:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043F9D7:
    ebx++;
    edi = edi + 0x20;
    if (CMP_B(ebx, 6)) goto loc_0043F9CA; /* jb: below (unsigned <) */

loc_0043F9E0:
    ecx = esi;
    PUSH32(esp, 0); sub_0043F007(); /* call 0x0043F007 */

loc_0043F9E7:
    ecx = esi + 0x12;
    SET_LO16(edx, 0x3111);
    PUSH32(esp, 0); sub_0043D730(); /* call 0x0043D730 */

loc_0043F9F3:
    POP32(esp, edi);
    ecx = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    g_seh_ebp = ebp; sub_0043D8D4(); return; /* tail jmp 0x0043D8D4 */

}

/**
 * sub_0043FA55
 * Original: 0x0043FA55 - 0x0043FA8E (57 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FA55(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0043FA55:
    PUSH32(esp, ebp);
    ebp = esp;
    eax = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    eax = eax | MEM32(ebp + 0xC);
    esi = ecx;
    if ((eax == 0)) goto loc_0043FA7A; /* je: equal / zero */

loc_0043FA66:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(ebp + 0x10));
    eax = MEM32(esi);
    PUSH32(esp, MEM32(ebp + 0xC));
    PUSH32(esp, MEM32(ebp + 8));
    PUSH32(esp, 4);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_0043FA76:
    if (TEST_NZ(eax, eax)) goto loc_0043FA86; /* jne: not equal / not zero */

loc_0043FA7A:
    PUSH32(esp, MEM32(ebp + 0x10));
    ecx = esi;
    PUSH32(esp, 0); sub_0043F8E2(); /* call 0x0043F8E2 */

loc_0043FA84:
    edi = eax;

loc_0043FA86:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_0043FA8E
 * Original: 0x0043FA8E - 0x0043FAA9 (27 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FA8E(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043FA8E:
    if (TEST_Z(MEM8(ecx + 0x12), 1)) goto loc_0043FAA1; /* je: equal / zero */

loc_0043FA94:
    if (TEST_NZ(MEM16(ecx + 0x12), 0x8002)) goto loc_0043FAA8; /* jne: not equal / not zero */

loc_0043FA9C:
    g_seh_ebp = ebp; sub_0043F9B0(); return; /* tail jmp 0x0043F9B0 */

loc_0043FAA1:
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x20), _icall_esp); /* indirect call */
    }

loc_0043FAA8:
    esp += 4; return; /* ret */

}

/**
 * sub_0043FAA9
 * Original: 0x0043FAA9 - 0x0043FAE6 (61 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FAA9(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043FAA9:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    MEM32(edi) = 0x493ACC;
    PUSH32(esp, 0); sub_0043F9B0(); /* call 0x0043F9B0 */

loc_0043FAB8:
    esi = 0; /* xor self */

loc_0043FABA:
    PUSH32(esp, esi);
    ecx = edi;
    PUSH32(esp, 0); sub_0043F5AF(); /* call 0x0043F5AF */

loc_0043FAC2:
    esi++;
    if (CMP_B(esi, 6)) goto loc_0043FABA; /* jb: below (unsigned <) */

loc_0043FAC8:
    esi = edi + 0x80;
    eax = MEM32(esi);
    if (TEST_Z(eax, eax)) goto loc_0043FADD; /* je: equal / zero */

loc_0043FAD4:
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ecx + 8), _icall_esp); /* indirect call */
    }

loc_0043FADA:
    MEM32(esi) = MEM32(esi) & 0;

loc_0043FADD:
    ecx = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_0043ED76(); return; /* tail jmp 0x0043ED76 */

}

/**
 * sub_0043FAE6
 * Original: 0x0043FAE6 - 0x0043FB03 (29 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FAE6(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0043FAE6:
    (void)0; /* cmp MEM32(esp + 4), 0 - flags set for next jcc */
    PUSH32(esp, esi);
    esi = ecx;
    if (CMP_NE(MEM32(esp + 4), 0)) { sub_0043FB03(); return; } /* jne: not equal / not zero */

loc_0043FAF0:
    eax = MEM32(esi + 0x80);
    if (TEST_Z(MEM8(eax + 0xA), 4)) { sub_0043FB03(); return; } /* je: equal / zero */

loc_0043FAFC:
    PUSH32(esp, 0); sub_0043F9B0(); /* call 0x0043F9B0 */

loc_0043FB01:
    g_seh_ebp = ebp; sub_0043FB0A(); return; /* tail jmp 0x0043FB0A */

}

/**
 * sub_0043FB81
 * Original: 0x0043FB81 - 0x0043FBCF (78 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FB81(void)
{
    uint32_t ebp;
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FB81:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x14;
    fp_push((double)SMEM32(ebp + 8)); /* fild */
    MEM32(ebp + -8) = 0x40549A78;
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ebp + -4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(1.0); /* fld1 */
    MEMF(ebp + 8) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(ebp + -8)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    /* FPU: frndint  */
    MEMF(ebp + -12) = (float)fp_top(); fp_pop(); /* fst */
    /* wait - FPU sync */
    fp_push(1.0); /* fld1 */
    /* FPU: fscale  */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch */
    MEMF(ebp + -20) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(ebp + -8)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    /* FPU: f2xm1  */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    fp_st1() *= fp_top(); fp_pop(); /* fmulp */
    MEMF(ebp + -16) = (float)fp_top(); fp_popp(); /* fstp */
    /* wait - FPU sync */
    fp_push(MEMF(ebp + -16)); /* fld float */
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FBCF
 * Original: 0x0043FBCF - 0x0043FBF4 (37 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FBCF(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FBCF:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    fp_push(MEMF(ebp + 8)); /* fld float */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [0x45282c] */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) { sub_0043FBF4(); return; } /* jp: parity */

loc_0043FBE3:
    fp_push(MEMF(ebp + 8)); /* fld float */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    g_seh_ebp = ebp; sub_0043FBF6(); return; /* tail jmp 0x0043FBF6 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FC5D
 * Original: 0x0043FC5D - 0x0043FC96 (57 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FC5D(void)
{
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FC5D:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edx = 0x18C;
    esi = 0x443AB0;

loc_0043FC69:
    fp_push(MEMF(esp + 0xC)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FC7E:
    edi = MEM32(ecx);
    MEM32(edx + edi) = eax;
    edx = edx + 4;
    esi = esi + 0x14;
    if (CMP_L(edx, 0x19C)) goto loc_0043FC69; /* jl: less (signed <) */

loc_0043FC91:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FC96
 * Original: 0x0043FC96 - 0x0043FCB4 (30 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FC96(void)
{
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FC96:
    fp_push(MEMF(esp + 4)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FCA9:
    ecx = MEM32(ecx);
    MEM32(ecx + 0x118) = eax;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FCB4
 * Original: 0x0043FCB4 - 0x0043FCEC (56 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FCB4(void)
{
    uint32_t ebp;
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FCB4:
    PUSH32(esp, ebp);
    ebp = esp;
    fp_push(MEMF(ebp + 8)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ebp + 8) = (float)fp_top(); fp_pop(); /* fst */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FCCC:
    edx = MEM32(ecx);
    fp_push(MEMF(ebp + 8)); /* fld float */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    MEM32(edx + 0x19C) = eax;
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FCE0:
    ecx = MEM32(ecx);
    MEM32(ecx + 0x1A0) = eax;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FCEC
 * Original: 0x0043FCEC - 0x0043FD86 (154 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FCEC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FCEC:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    fp_push(MEMF(ebp + 8)); /* fld float */
    PUSH32(esp, esi);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FD04:
    edx = MEM32(ecx);
    MEM32(edx + 0x12C) = eax;
    edx = 0x11C;
    esi = 0x443AB8;

loc_0043FD16:
    eax = MEM32(ecx);
    eax = MEM32(eax + 0x12C);
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    fp_push((double)SMEM32(ebp + -4)); /* fild */
    if (CMP_GE(eax & eax, 0)) goto loc_0043FD2E; /* jge: greater or equal (signed >=) */

loc_0043FD28:
    fp_st1() += fp_top(); fp_pop(); /* fadd */

loc_0043FD2E:
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FD39:
    edi = MEM32(ecx);
    MEM32(edx + edi) = eax;
    edx = edx + 4;
    esi = esi + 0x14;
    if (CMP_L(edx, 0x12C)) goto loc_0043FD16; /* jl: less (signed <) */

loc_0043FD4C:
    esi = 0x150;
    edx = 0x443ABC;

loc_0043FD56:
    fp_push(MEMF(ebp + 8)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FD6D:
    edi = MEM32(ecx);
    MEM32(esi + edi) = eax;
    esi = esi + 4;
    edx = edx + 0x14;
    if (CMP_L(esi, 0x160)) goto loc_0043FD56; /* jl: less (signed <) */

loc_0043FD80:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FD86
 * Original: 0x0043FD86 - 0x0043FE03 (125 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FD86(void)
{
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FD86:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = 0x443B00;
    eax = 0x164;
    PUSH32(esp, edi);
    esi = esi - eax;

loc_0043FD95:
    PUSH32(esp, 2);
    edx = eax;
    POP32(esp, edi);

loc_0043FD9A:
    fp_push(MEMF(esp + 0x10)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FDB0:
    ebx = MEM32(ecx);
    MEM32(edx + ebx) = eax;
    edx = edx + 4;
    edi--;
    if ((edi != 0)) goto loc_0043FD9A; /* jne: not equal / not zero */

loc_0043FDBB:
    (void)0; /* cmp edx, 0x184 - flags set for next jcc */
    eax = edx;
    if (CMP_L(edx, 0x184)) goto loc_0043FD95; /* jl: less (signed <) */

loc_0043FDC5:
    fp_push(MEMF(esp + 0x10)); /* fld float */
    PUSH32(esp, ecx);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FDD8:
    edx = MEM32(ecx);
    fp_push(1.0); /* fld1 */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    PUSH32(esp, ecx);
    MEM32(edx + 0x188) = eax;
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FDF5:
    ecx = MEM32(ecx);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ecx + 0x184) = eax;
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FE03
 * Original: 0x0043FE03 - 0x0043FE50 (77 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FE03(void)
{
    int _flags = 0; /* fallback flag var */

loc_0043FE03:
    eax = 0; /* xor self */

loc_0043FE05:
    edx = MEM32(ecx);
    edx = eax + edx + 0xAC;
    MEM32(edx) = MEM32(edx) - 1;
    edx = MEM32(ecx);
    edx = eax + edx + 0xAC;
    MEM32(edx) = MEM32(edx) >> 2;
    edx = MEM32(ecx);
    edx = eax + edx + 0xAC;
    MEM32(edx) = MEM32(edx) + 1;
    eax = eax + 8;
    if (CMP_B(eax, 0x70)) goto loc_0043FE05; /* jb: below (unsigned <) */

loc_0043FE2F:
    eax = MEM32(ecx);
    MEM32(eax + 0x1A4) = 4;
    eax = 0; /* xor self */

loc_0043FE3D:
    edx = MEM32(ecx);
    MEM32(eax + edx + 0x1A8) = MEM32(eax + edx + 0x1A8) & 0;
    eax = eax + 0xC;
    if (CMP_B(eax, 0x78)) goto loc_0043FE3D; /* jb: below (unsigned <) */

loc_0043FE4F:
    esp += 4; return; /* ret */

}

/**
 * sub_0043FE50
 * Original: 0x0043FE50 - 0x0043FE82 (50 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FE50(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FE50:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    fp_push(MEMF(ebp + 0x10)); /* fld float */
    eax = MEM32(ebp + 8);
    (void)0; /* cmp eax, 0xFFFFD8F0u - flags set for next jcc */
    fp_st1() /= fp_top(); fp_pop(); /* fdiv */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMD(ebp + -8) = fp_top(); fp_popp(); /* fstp */
    if (CMP_G(eax, 0xFFFFD8F0u)) { sub_0043FE82(); return; } /* jg: greater (signed >) */

loc_0043FE6F:
    eax = MEM32(ebp + 0x18);
    fp_push(0.0); /* fldz */
    MEMF(eax) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(0.0); /* fldz */
    eax = MEM32(ebp + 0x1C);
    MEMF(eax) = (float)fp_top(); fp_popp(); /* fstp */
    g_seh_ebp = ebp; sub_0043FF09(); return; /* tail jmp 0x0043FF09 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FF0D
 * Original: 0x0043FF0D - 0x0043FF99 (140 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FF0D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FF0D:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    eax = 0; /* xor self */
    if (CMP_LE(MEM32(ebp + 8), 0xFFFFD8F0u)) goto loc_0043FF95; /* jle: less or equal (signed <=) */

loc_0043FF1D:
    if (CMP_EQ(MEM32(ebp + 0xC), eax)) goto loc_0043FF95; /* je: equal / zero */

loc_0043FF22:
    fp_push(MEMF(ebp + 0x10)); /* fld float */
    eax = MEM32(ebp + 0xC);
    fp_st1() /= fp_top(); fp_pop(); /* fdiv */
    eax = eax + eax;
    PUSH32(esp, eax);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    /* FPU: fcos  */
    MEMD(ebp + -8) = fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043FB81(); /* call 0x0043FB81 */

loc_0043FF3E:
    fp_push(MEMD(ebp + -8)); /* fld double */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    /* FPU: fsubr qword ptr [0x44e440] */
    fp_push(1.0); /* fld1 */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    fp_push(MEMD(ebp + -8)); /* fld double */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    /* FPU: fsubr qword ptr [0x44e440] */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() -= fp_top(); fp_pop(); /* fsubp */
    fp_top() = sqrt(fp_top()); /* fsqrt */
    fp_st1() -= fp_top(); fp_pop(); /* fsubp */
    fp_push(1.0); /* fld1 */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_st1() /= fp_top(); fp_pop(); /* fdivp */
    /* fstp st(1) */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcom dword ptr [0x44e218] */
    /* fnstsw ax - store FPU status word */
    if (TEST_NZ(HI8(eax), 1)) goto loc_0043FF86; /* jne: not equal / not zero */

loc_0043FF7D:
    /* fstp st(0) */
    eax = 0xFFFF;
    goto loc_0043FF95;

loc_0043FF86:
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FF95:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 20; return; /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FF99
 * Original: 0x0043FF99 - 0x0043FFFA (97 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FF99(void)
{
    uint32_t ebp;
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FF99:
    PUSH32(esp, ebp);
    ebp = esp;
    fp_push(MEMF(0x493B00)); /* fld float */
    eax = ebp + 8;
    PUSH32(esp, eax);
    eax = ebp + 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEMF(esp + 4) = (float)fp_top(); fp_popp(); /* fstp */
    edx = ecx;
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, MEM32(ebp + 8));
    PUSH32(esp, 0);
    PUSH32(esp, 0); sub_0043FE50(); /* call 0x0043FE50 */

loc_0043FFC2:
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FFD4:
    ecx = MEM32(edx);
    fp_push(MEMF(ebp + 8)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, ecx);
    MEM32(ecx + 0x1AC) = eax;
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0043FFEE:
    ecx = MEM32(edx);
    MEM32(ecx + 0x1B0) = eax;
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_0043FFFA
 * Original: 0x0043FFFA - 0x004400A5 (171 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0043FFFA(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_0043FFFA:
    PUSH32(esp, ebp);
    ebp = esp;
    eax = MEM32(ebp + 0xC);
    fp_push((double)SMEM32(ebp + 0xC)); /* fild */
    if (CMP_GE(eax & eax, 0)) goto loc_0044000D; /* jge: greater or equal (signed >=) */

loc_00440007:
    fp_st1() += fp_top(); fp_pop(); /* fadd */

loc_0044000D:
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, ecx);
    fp_st1() /= fp_top(); fp_pop(); /* fdiv */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ebp + 0xC) = (float)fp_top(); fp_pop(); /* fst */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_00440028:
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    edx = eax;
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [0x44e218] */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) goto loc_00440043; /* jp: parity */

loc_0044003A:
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    fp_st1() /= fp_top(); fp_pop(); /* fdiv */
    MEMF(ebp + 0xC) = (float)fp_top(); fp_popp(); /* fstp */

loc_00440043:
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_00440050:
    fp_push(MEMF(0x493AF4)); /* fld float */
    esi = ebp + 0xC;
    PUSH32(esp, esi);
    esi = ebp + 0x14;
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEMF(esp + 4) = (float)fp_top(); fp_popp(); /* fstp */
    eax = eax - edx;
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0); sub_0043FE50(); /* call 0x0043FE50 */

loc_00440073:
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_00440085:
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    ecx = MEM32(ebp + 8);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, ecx);
    MEM32(ecx + 4) = eax;
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_0044009D:
    MEM32(ecx + 8) = eax;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004400A5
 * Original: 0x004400A5 - 0x0044010F (106 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004400A5(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_004400A5:
    PUSH32(esp, ebp);
    ebp = esp;
    ecx = MEM32(ebp + 0x14);
    fp_push(MEMF(ebp + 8)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ebp + 8) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push((double)SMEM32(ecx + 0x18)); /* fild */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_push((double)SMEM32(ecx + 0x20)); /* fild */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ebp + 0x14) = (float)fp_top(); fp_pop(); /* fst */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    /* fstp st(0) */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_004400D5:
    eax = eax + MEM32(ecx + 4);
    fp_push(1.0); /* fld1 */
    edx = MEM32(ebp + 0x18);
    MEM32(edx) = eax;
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    /* FPU: fimul dword ptr [ecx + 0x18] */
    PUSH32(esp, ecx);
    fp_push(1.0); /* fld1 */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    /* FPU: fimul dword ptr [ecx + 0x20] */
    MEMF(ebp + 0xC) = (float)fp_top(); fp_pop(); /* fst */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    /* fstp st(0) */
    PUSH32(esp, 0); sub_004374CB(); /* call 0x004374CB */

loc_004400FD:
    edi = eax;
    edi = edi + MEM32(ecx + 8);
    edx = 0xFFFFD8F0u;
    if (CMP_GE(edi, edx)) { sub_0044010F(); return; } /* jge: greater or equal (signed >=) */

loc_0044010B:
    edi = edx;
    g_seh_ebp = ebp; sub_00440115(); return; /* tail jmp 0x00440115 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004401D4
 * Original: 0x004401D4 - 0x004402BE (234 bytes, 78 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004401D4(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_004401D4:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    fp_push(MEMF(ebp + 0x10)); /* fld float */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esp = esp - 0xC;
    MEMF(esp + 8) = (float)fp_top(); fp_popp(); /* fstp */
    esi = ecx;
    eax = MEM32(esi);
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    eax = MEM32(eax + 0x160);
    MEMF(esp + 4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(ebp + 8)); /* fld float */
    eax = eax >> 2;
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, eax);
    eax = ebp + -12;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043FFFA(); /* call 0x0043FFFA */

loc_0044020B:
    eax = 0; /* xor self */

loc_0044020D:
    ecx = MEM32(esi);
    edx = MEM32(ebp + -8);
    MEM32(eax + ecx + 0x1B8) = edx;
    ecx = MEM32(esi);
    edx = MEM32(ebp + -4);
    MEM32(eax + ecx + 0x1BC) = edx;
    eax = eax + 0xC;
    if (CMP_L(eax, 0x24)) goto loc_0044020D; /* jl: less (signed <) */

loc_0044022D:
    fp_push(MEMF(ebp + 0x10)); /* fld float */
    eax = MEM32(esi);
    esp = esp - 0xC;
    MEMF(esp + 8) = (float)fp_top(); fp_popp(); /* fstp */
    ecx = esi;
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    MEMF(esp + 4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(ebp + 8)); /* fld float */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, MEM32(eax + 0x160));
    eax = ebp + -12;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043FFFA(); /* call 0x0043FFFA */

loc_00440257:
    eax = 0; /* xor self */

loc_00440259:
    ecx = MEM32(esi);
    edx = MEM32(ebp + -8);
    MEM32(eax + ecx + 0x20C) = edx;
    ecx = MEM32(esi);
    edx = MEM32(ebp + -4);
    MEM32(eax + ecx + 0x210) = edx;
    eax = eax + 0xC;
    if (CMP_L(eax, 0x18)) goto loc_00440259; /* jl: less (signed <) */

loc_00440279:
    ebx = 0; /* xor self */
    edi = 0; /* xor self */

loc_0044027D:
    fp_push(MEMF(ebp + 0x10)); /* fld float */
    eax = MEM32(esi);
    esp = esp - 0xC;
    MEMF(esp + 8) = (float)fp_top(); fp_popp(); /* fstp */
    ecx = esi;
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    MEMF(esp + 4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(ebp + 8)); /* fld float */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, MEM32(edi + eax + 0xEC));
    eax = ebx + eax + 0x1D8;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043FFFA(); /* call 0x0043FFFA */

loc_004402AC:
    edi = edi + 8;
    ebx = ebx + 0xC;
    if (CMP_L(edi, 0x20)) goto loc_0044027D; /* jl: less (signed <) */

loc_004402B7:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004402BE
 * Original: 0x004402BE - 0x004404B1 (499 bytes, 172 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004402BE(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_004402BE:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    eax = MEM32(ebp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    esi = ecx;
    MEM32(esi) = eax;
    fp_push(MEMF(edi + 0x28)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEMF(ebp + 8) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(edi + 0x2C)); /* fld float */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    /* FPU: fsubr dword ptr [0x44e428] */
    fp_push(MEMF(edi + 0x10)); /* fld float */
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    fp_st1() *= fp_top(); fp_pop(); /* fmulp */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcom dword ptr [0x44e218] */
    MEMF(ebp + 0xC) = (float)fp_top(); fp_pop(); /* fst */
    /* fnstsw ax - store FPU status word */
    if (1 /* jp after test - parity */) goto loc_00440312; /* jp: parity */

loc_0044030B:
    /* fstp st(0) */
    fp_push(1.0); /* fld1 */
    MEMF(ebp + 0xC) = (float)fp_top(); fp_pop(); /* fst */

loc_00440312:
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [0x45c448] */
    /* fnstsw ax - store FPU status word */
    if (TEST_NZ(HI8(eax), 0x41)) goto loc_00440326; /* jne: not equal / not zero */

loc_0044031F:
    MEM32(ebp + 0xC) = 0x42700000;

loc_00440326:
    ecx = esi;
    PUSH32(esp, 0); sub_0043FE03(); /* call 0x0043FE03 */

loc_0044032D:
    fp_push(MEMF(edi + 0x30)); /* fld float */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, MEM32(edi + 8));
    PUSH32(esp, 0); sub_0043FF99(); /* call 0x0043FF99 */

loc_0044033C:
    eax = MEM32(edi + 0x18);
    eax = eax + MEM32(edi + 4);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043FB81(); /* call 0x0043FB81 */

loc_00440348:
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043FC5D(); /* call 0x0043FC5D */

loc_00440353:
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043FC96(); /* call 0x0043FC96 */

loc_0044035F:
    eax = MEM32(edi + 0x20);
    eax = eax + MEM32(edi + 4);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043FB81(); /* call 0x0043FB81 */

loc_0044036B:
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043FCB4(); /* call 0x0043FCB4 */

loc_00440376:
    fp_push(MEMF(edi + 0x24)); /* fld float */
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043FCEC(); /* call 0x0043FCEC */

loc_00440384:
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043FBCF(); /* call 0x0043FBCF */

loc_00440390:
    fp_push(MEMF(edi + 0x30)); /* fld float */
    esp = esp - 0xC;
    MEMF(esp + 8) = (float)fp_top(); fp_popp(); /* fstp */
    ecx = esi;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    MEMF(esp + 4) = (float)fp_top(); fp_popp(); /* fstp */
    fp_push(MEMF(edi + 0x10)); /* fld float */
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_004401D4(); /* call 0x004401D4 */

loc_004403AE:
    fp_push(MEMF(ebp + 8)); /* fld float */
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp) = (float)fp_top(); fp_popp(); /* fstp */
    PUSH32(esp, 0); sub_0043FD86(); /* call 0x0043FD86 */

loc_004403BC:
    PUSH32(esp, 0xFFFFFFFCu);
    ecx = 0; /* xor self */
    POP32(esp, edi);

loc_004403C1:
    eax = MEM32(esi);
    eax = ecx + eax + 0xAC;
    edx = MEM32(eax);
    edx++;
    edx = edx & edi;
    ecx = ecx + 8;
    (void)0; /* cmp ecx, 0x70 - flags set for next jcc */
    MEM32(eax) = edx;
    if (CMP_B(ecx, 0x70)) goto loc_004403C1; /* jb: below (unsigned <) */

loc_004403D9:
    ecx = 0x118;

loc_004403DE:
    eax = MEM32(esi);
    eax = eax + ecx;
    edx = MEM32(eax);
    edx++;
    edx = edx & edi;
    ecx = ecx + 4;
    (void)0; /* cmp ecx, 0x12C - flags set for next jcc */
    MEM32(eax) = edx;
    if (CMP_L(ecx, 0x12C)) goto loc_004403DE; /* jl: less (signed <) */

loc_004403F4:
    edx = 0x130;
    ecx = 0x150;
    PUSH32(esp, ebx);

loc_004403FF:
    eax = MEM32(esi);
    eax = eax + edx;
    ebx = MEM32(eax);
    ebx++;
    ebx = ebx & edi;
    edx = edx + 4;
    (void)0; /* cmp edx, ecx - flags set for next jcc */
    MEM32(eax) = ebx;
    if (CMP_L(edx, ecx)) goto loc_004403FF; /* jl: less (signed <) */

loc_00440411:
    eax = MEM32(esi);
    eax = eax + 0x12C;
    edx = MEM32(eax);
    edx++;
    edx = edx & edi;
    MEM32(eax) = edx;

loc_0044041F:
    eax = MEM32(esi);
    eax = eax + ecx;
    edx = MEM32(eax);
    edx++;
    edx = edx & edi;
    ecx = ecx + 4;
    (void)0; /* cmp ecx, 0x160 - flags set for next jcc */
    MEM32(eax) = edx;
    if (CMP_L(ecx, 0x160)) goto loc_0044041F; /* jl: less (signed <) */

loc_00440435:
    eax = MEM32(esi);
    eax = eax + 0x160;
    ecx = MEM32(eax);
    ecx++;
    ecx = ecx & edi;
    MEM32(eax) = ecx;
    ecx = 0; /* xor self */

loc_00440445:
    eax = MEM32(esi);
    eax = ecx + eax + 0xAC;
    MEM32(eax) = MEM32(eax) - 1;
    ecx = ecx + 8;
    if (CMP_B(ecx, 0x70)) goto loc_00440445; /* jb: below (unsigned <) */

loc_00440458:
    edx = 0x11C;

loc_0044045D:
    eax = MEM32(esi);
    ecx = edx + eax;
    eax = MEM32(eax + 0x118);
    MEM32(ecx) = MEM32(ecx) + eax;
    edx = edx + 4;
    if (CMP_L(edx, 0x12C)) goto loc_0044045D; /* jl: less (signed <) */

loc_00440475:
    eax = MEM32(esi);
    ecx = MEM32(eax + 0x118);
    MEM32(eax + 0x12C) = MEM32(eax + 0x12C) + ecx;
    MEM32(ebp + 0xC) = MEM32(ebp + 0xC) & 0;
    ecx = 0; /* xor self */
    eax = MEM32(esi);
    edx = ecx + eax;
    edi = edx + 0x134;
    ebx = MEM32(edi);
    MEM32(ebp + 8) = edx;
    edx = ecx + 0x130;
    eax = eax + edx;
    MEM32(ebp + -4) = eax;
    eax = MEM32(eax);
    (void)0; /* cmp eax, ebx - flags set for next jcc */
    MEM32(ebp + -8) = ebx;
    if (CMP_BE(eax, ebx)) { sub_004404B1(); return; } /* jbe: below or equal (unsigned <=) */

loc_004404AD:
    edi = eax;
    g_seh_ebp = ebp; sub_004404B3(); return; /* tail jmp 0x004404B3 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_00440646
 * Original: 0x00440646 - 0x004406E8 (162 bytes, 63 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440646(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_00440646:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0x10);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    PUSH32(esp, edi);
    edi = esi + 0xC;
    PUSH32(esp, 2);
    ecx = edi;
    MEM32(esi + 0x18) = 1;
    MEM32(esi + 0x1C) = ebx;
    PUSH32(esp, 0); sub_0043A74A(); /* call 0x0043A74A */

loc_00440668:
    PUSH32(esp, MEM32(ebp + 0xC));
    ecx = edi;
    PUSH32(esp, 0); sub_0043A73D(); /* call 0x0043A73D */

loc_00440672:
    ebx = ebx + ebx * 2;
    PUSH32(esp, 1);
    ebx = ebx << 4;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x626F5344);
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_00440685:
    edi = eax;
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    eax = eax & 0x7FF8FFF2;
    eax = eax + 0x8007000Eu;
    MEM32(esi + 0x40) = edi;
    if (((int32_t)eax < 0)) goto loc_004406DF; /* js: sign (negative) */

loc_0044069A:
    ecx = ebx;
    edx = ecx;
    ecx = ecx >> 2;
    eax = 0; /* xor self */
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    ebx = 0; /* xor self */
    memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx);
    edi += ecx; ecx = 0; /* rep stosb */
    (void)0; /* cmp MEM32(esi + 0x1C), ebx - flags set for next jcc */
    MEM32(ebp + 8) = ebx;
    if (CMP_BE(MEM32(esi + 0x1C), ebx)) goto loc_004406DF; /* jbe: below or equal (unsigned <=) */

loc_004406B6:
    edi = 0; /* xor self */

loc_004406B8:
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_00390380(); /* call 0x00390380 */

loc_004406C1:
    ecx = MEM32(esi + 0x40);
    MEM32(ecx + edi + 0x10) = eax;
    eax = MEM32(esi + 0x40);
    if (CMP_EQ(MEM32(eax + edi + 0x10), ebx)) goto loc_004406DF; /* je: equal / zero */

loc_004406D1:
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    eax = MEM32(ebp + 8);
    edi = edi + 0x30;
    if (CMP_B(eax, MEM32(esi + 0x1C))) goto loc_004406B8; /* jb: below (unsigned <) */

loc_004406DF:
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00440700
 * Original: 0x00440700 - 0x00440746 (70 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440700(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00440700:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    ecx = 0; /* xor self */
    (void)0; /* cmp MEM32(esi + 0x18), ecx - flags set for next jcc */
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0xC);
    if (CMP_EQ(MEM32(esi + 0x18), ecx)) goto loc_00440731; /* je: equal / zero */

loc_00440712:
    eax = MEM32(ebp + 0x10);
    eax = eax - ecx;
    if ((eax == 0)) goto loc_0044072B; /* je: equal / zero */

loc_00440719:
    eax--;
    eax--;
    if ((eax != 0)) goto loc_0044072E; /* jne: not equal / not zero */

loc_0044071D:
    eax = esi + 0x20;
    PUSH32(esp, eax);
    ecx = esi + 0xC;
    PUSH32(esp, 0); sub_0043A902(); /* call 0x0043A902 */

loc_00440729:
    goto loc_0044072E;

loc_0044072B:
    MEM32(esi + 0x20) = ecx;

loc_0044072E:
    MEM32(esi + 0x20) = MEM32(esi + 0x20) + edi;

loc_00440731:
    PUSH32(esp, MEM32(ebp + 0x14));
    ecx = esi + 0xC;
    PUSH32(esp, MEM32(ebp + 0x10));
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043A887(); /* call 0x0043A887 */

loc_00440740:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_00440746
 * Original: 0x00440746 - 0x004407EC (166 bytes, 64 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440746(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00440746:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    ebx = 0; /* xor self */
    if (CMP_EQ(MEM32(esi + 0x18), ebx)) goto loc_004407DB; /* je: equal / zero */

loc_0044075A:
    if (TEST_Z(MEM8(esi + 0x10), 2)) goto loc_00440768; /* je: equal / zero */

loc_00440760:
    PUSH32(esp, MEM32(esi + 0xC));
    PUSH32(esp, 0); sub_003923D2(); /* call 0x003923D2 */

loc_00440768:
    eax = esi + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C3D8), _icall_esp); /* indirect call */
    }

loc_00440772:
    (void)0; /* cmp MEM32(esi + 0x1C), ebx - flags set for next jcc */
    MEM32(ebp + 8) = ebx;
    if (CMP_BE(MEM32(esi + 0x1C), ebx)) goto loc_004407D1; /* jbe: below or equal (unsigned <=) */

loc_0044077A:
    PUSH32(esp, edi);
    edi = 0; /* xor self */

loc_0044077D:
    eax = MEM32(esi + 0x40);
    eax = eax + edi;
    if (CMP_NE(MEM32(eax + 0x2C), 0x8000000Au)) goto loc_0044079A; /* jne: not equal / not zero */

loc_0044078B:
    PUSH32(esp, 1);
    ecx = ebp + -4;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(esi + 0xC));
    PUSH32(esp, 0); sub_00390A3E(); /* call 0x00390A3E */

loc_0044079A:
    eax = MEM32(esi + 0x40);
    MEM32(eax + edi + 0x2C) = ebx;
    eax = MEM32(esi + 0x40);
    PUSH32(esp, MEM32(eax + edi + 0x10));
    PUSH32(esp, 0); sub_003903E1(); /* call 0x003903E1 */

loc_004407AD:
    eax = MEM32(esi + 0x40);
    PUSH32(esp, 0x80004004u);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    eax = eax + edi + 0x14;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043C21A(); /* call 0x0043C21A */

loc_004407C2:
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    eax = MEM32(ebp + 8);
    edi = edi + 0x30;
    if (CMP_B(eax, MEM32(esi + 0x1C))) goto loc_0044077D; /* jb: below (unsigned <) */

loc_004407D0:
    POP32(esp, edi);

loc_004407D1:
    eax = esi + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C3D4), _icall_esp); /* indirect call */
    }

loc_004407DB:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x1C), _icall_esp); /* indirect call */
    }

loc_004407E4:
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004407EC
 * Original: 0x004407EC - 0x00440812 (38 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004407EC(void)
{
    int _flags = 0; /* fallback flag var */

loc_004407EC:
    edx = MEM32(ecx + 0x1C);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    if (CMP_BE(edx & edx, 0)) goto loc_0044080C; /* jbe: below or equal (unsigned <=) */

loc_004407F6:
    eax = MEM32(ecx + 0x40);
    eax = eax + 0x2C;

loc_004407FC:
    if (CMP_NE(MEM32(eax), 0x8000000Au)) { sub_00440812(); return; } /* jne: not equal / not zero */

loc_00440804:
    esi++;
    eax = eax + 0x30;
    if (CMP_B(esi, edx)) goto loc_004407FC; /* jb: below (unsigned <) */

loc_0044080C:
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00440821
 * Original: 0x00440821 - 0x004408C9 (168 bytes, 64 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440821(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00440821:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    ebx = 0; /* xor self */
    if (CMP_EQ(MEM32(esi + 0x18), ebx)) goto loc_004408C3; /* je: equal / zero */

loc_00440836:
    eax = esi + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM32(ebp + -8) = eax;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C3D8), _icall_esp); /* indirect call */
    }

loc_00440843:
    (void)0; /* cmp MEM32(esi + 0x1C), ebx - flags set for next jcc */
    MEM32(ebp + 8) = ebx;
    if (CMP_BE(MEM32(esi + 0x1C), ebx)) goto loc_004408BA; /* jbe: below or equal (unsigned <=) */

loc_0044084B:
    PUSH32(esp, edi);
    edi = 0; /* xor self */

loc_0044084E:
    eax = MEM32(esi + 0x40);
    eax = eax + edi;
    if (CMP_NE(MEM32(eax + 0x2C), 0x8000000Au)) goto loc_004408AB; /* jne: not equal / not zero */

loc_0044085C:
    PUSH32(esp, ebx);
    ecx = ebp + -4;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(esi + 0xC));
    PUSH32(esp, 0); sub_00390A3E(); /* call 0x00390A3E */

loc_0044086A:
    if (TEST_Z(eax, eax)) goto loc_004408AB; /* je: equal / zero */

loc_0044086E:
    eax = MEM32(esi + 0x40);
    MEM32(eax + edi + 0x2C) = ebx;
    eax = MEM32(esi + 0x40);
    if (CMP_EQ(MEM32(eax + edi + 0x1C), ebx)) goto loc_00440887; /* je: equal / zero */

loc_0044087E:
    eax = MEM32(eax + edi + 0x1C);
    ecx = MEM32(ebp + -4);
    MEM32(eax) = ecx;

loc_00440887:
    eax = MEM32(esi + 0x40);
    if (CMP_EQ(MEM32(eax + edi + 0x20), ebx)) goto loc_0044089A; /* je: equal / zero */

loc_00440890:
    eax = eax + edi;
    ecx = MEM32(eax + 0x20);
    eax = MEM32(eax + 0x2C);
    MEM32(ecx) = eax;

loc_0044089A:
    eax = MEM32(esi + 0x40);
    eax = MEM32(eax + edi + 0x24);
    if (CMP_EQ(eax, ebx)) goto loc_004408AB; /* je: equal / zero */

loc_004408A5:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_003903E1(); /* call 0x003903E1 */

loc_004408AB:
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    eax = MEM32(ebp + 8);
    edi = edi + 0x30;
    if (CMP_B(eax, MEM32(esi + 0x1C))) goto loc_0044084E; /* jb: below (unsigned <) */

loc_004408B9:
    POP32(esp, edi);

loc_004408BA:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(ebp + -8));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C3D4), _icall_esp); /* indirect call */
    }

loc_004408C3:
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004408C9
 * Original: 0x004408C9 - 0x0044090D (68 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004408C9(void)
{

loc_004408C9:
    PUSH32(esp, esi);
    esi = ecx;
    ecx = esi + 0xC;
    MEM32(esi + 4) = 0x4939A0;
    MEM32(esi + 8) = 1;
    PUSH32(esp, 0); sub_0043A72F(); /* call 0x0043A72F */

loc_004408E2:
    MEM32(esi + 0x18) = MEM32(esi + 0x18) & 0;
    MEM32(esi + 0x1C) = MEM32(esi + 0x1C) & 0;
    MEM32(esi + 0x20) = MEM32(esi + 0x20) & 0;
    eax = esi + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM32(esi) = 0x493B1C;
    MEM32(esi + 4) = 0x493B0C;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C474), _icall_esp); /* indirect call */
    }

loc_00440905:
    MEM32(esi + 0x40) = MEM32(esi + 0x40) & 0;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00440956
 * Original: 0x00440956 - 0x00440986 (48 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440956(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00440956:
    PUSH32(esp, ebp);
    ebp = esp;
    ecx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0xC);
    MEM32(esi) = 3;
    if (CMP_EQ(MEM32(ecx + 0x18), 0)) goto loc_0044097F; /* je: equal / zero */

loc_0044096C:
    eax = ebp + 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004407EC(); /* call 0x004407EC */

loc_00440975:
    if (TEST_NZ(eax, eax)) goto loc_0044097F; /* jne: not equal / not zero */

loc_00440979:
    MEM32(esi) = 1;

loc_0044097F:
    eax = 0; /* xor self */
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00440986
 * Original: 0x00440986 - 0x004409EB (101 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440986(void)
{
    int _flags = 0; /* fallback flag var */

loc_00440986:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, esi);
    MEM32(esi) = 0x493B1C;
    MEM32(esi + 4) = 0x493B0C;
    PUSH32(esp, 0); sub_00440746(); /* call 0x00440746 */

loc_0044099C:
    if (CMP_EQ(MEM32(esi + 0x40), 0)) goto loc_004409DA; /* je: equal / zero */

loc_004409A2:
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    if (CMP_BE(MEM32(esi + 0x1C), ebx)) goto loc_004409C8; /* jbe: below or equal (unsigned <=) */

loc_004409AA:
    PUSH32(esp, edi);
    edi = 0; /* xor self */

loc_004409AD:
    eax = MEM32(esi + 0x40);
    eax = MEM32(eax + edi + 0x10);
    if (TEST_Z(eax, eax)) goto loc_004409BE; /* je: equal / zero */

loc_004409B8:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0039084C(); /* call 0x0039084C */

loc_004409BE:
    ebx++;
    edi = edi + 0x30;
    if (CMP_B(ebx, MEM32(esi + 0x1C))) goto loc_004409AD; /* jb: below (unsigned <) */

loc_004409C7:
    POP32(esp, edi);

loc_004409C8:
    eax = MEM32(esi + 0x40);
    (void)0; /* test eax, eax - flags set for next jcc */
    POP32(esp, ebx);
    if (TEST_Z(eax, eax)) goto loc_004409DA; /* je: equal / zero */

loc_004409D0:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_004409D6:
    MEM32(esi + 0x40) = MEM32(esi + 0x40) & 0;

loc_004409DA:
    ecx = esi + 0xC;
    PUSH32(esp, 0); sub_0043A986(); /* call 0x0043A986 */

loc_004409E2:
    MEM32(esi + 4) = 0x4939A0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_004409EB
 * Original: 0x004409EB - 0x00440A41 (86 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004409EB(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004409EB:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    (void)0; /* cmp ebx, edi - flags set for next jcc */
    esi = 0x80004005u;
    MEM32(ebp + -4) = esi;
    if (CMP_EQ(ebx, edi)) { sub_00440A41(); return; } /* je: equal / zero */

loc_00440A05:
    eax = MEM32(ebx);
    MEM32(ebp + 0x10) = eax;
    eax = MEM32(ebx + 4);
    PUSH32(esp, ebx);
    MEM32(ebp + -8) = eax;
    PUSH32(esp, 0); sub_0043C1FC(); /* call 0x0043C1FC */

loc_00440A16:
    ecx = MEM32(ebp + 8);
    eax = ebp + -8;
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(ebp + -8));
    ecx = ecx + 0xC;
    PUSH32(esp, MEM32(ebp + 0x10));
    PUSH32(esp, 0); sub_0043A820(); /* call 0x0043A820 */

loc_00440A2B:
    (void)0; /* cmp eax, edi - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    if (CMP_L(eax, edi)) goto loc_00440A3A; /* jl: less (signed <) */

loc_00440A32:
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(ebp + -8));
    goto loc_00440A3E;

loc_00440A3A:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);

loc_00440A3E:
    PUSH32(esp, ebx);
    g_seh_ebp = ebp; sub_00440A86(); return; /* tail jmp 0x00440A86 */

}

/**
 * sub_00440B68
 * Original: 0x00440B68 - 0x00440B82 (26 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440B68(void)
{

loc_00440B68:
    eax = MEM32(esp + 4);
    MEM32(ecx) = MEM32(ecx) & 0;
    PUSH32(esp, edi);
    MEM32(ecx + 8) = eax;
    eax = 0; /* xor self */
    edi = ecx + 0x14;
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    eax = ecx;
    POP32(esp, edi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00440B82
 * Original: 0x00440B82 - 0x00440BB0 (46 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440B82(void)
{
    int _flags = 0; /* fallback flag var */

loc_00440B82:
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi + 0x14);
    if (TEST_Z(ecx, ecx)) goto loc_00440BAE; /* je: equal / zero */

loc_00440B8C:
    eax = MEM32(esi + 0x1C);
    if (TEST_Z(eax, eax)) goto loc_00440BAE; /* je: equal / zero */

loc_00440B93:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C47C), _icall_esp); /* indirect call */
    }

loc_00440B9D:
    eax = MEM32(esi + 0x14);
    if (TEST_Z(eax, eax)) goto loc_00440BAE; /* je: equal / zero */

loc_00440BA4:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A4EE(); /* call 0x0043A4EE */

loc_00440BAA:
    MEM32(esi + 0x14) = MEM32(esi + 0x14) & 0;

loc_00440BAE:
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00440BB0
 * Original: 0x00440BB0 - 0x00440C50 (160 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440BB0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00440BB0:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    eax = 0; /* xor self */
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    esi = ecx;
    (void)0; /* cmp MEM32(esi + 8), 1 - flags set for next jcc */
    PUSH32(esp, edi);
    SET_LO8(eax, (CMP_NE(MEM32(esi + 8), 1)) ? 1 : 0); /* setne */
    MEM32(ebp + 8) = MEM32(ebp + 8) & 0;
    eax = eax + eax + 0xC;
    eax = eax << 4;
    ecx = eax;
    eax = ecx + 0x444330;
    MEM32(esi + 0x10) = eax;
    ecx = ecx + 0x444340;
    MEM32(esi + 0xC) = ecx;
    edx = MEM32(ecx + 8);
    edx = edx >> 3;
    edx = ZX16(LO16(edx));
    MEM32(esi) = edx;
    MEM32(esi + 4) = ebx;
    edi = MEM32(ecx);
    ecx = MEM32(eax + 8);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    MEM32(ebp + -8) = ecx;
    eax = MEM32(eax);
    MEM32(ebp + -12) = eax;
    eax = edx;
    eax = eax - ebx;
    if ((eax == 0)) goto loc_00440C33; /* je: equal / zero */

loc_00440C0B:
    eax = ebp + -4;
    PUSH32(esp, eax);
    eax = ebp + -8;
    PUSH32(esp, eax);
    eax = ebp + -12;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0044153B(); /* call 0x0044153B */

loc_00440C1C:
    ecx = MEM32(ebp + 8);
    MEM32(edi + ecx * 8 + 4) = MEM32(edi + ecx * 8 + 4) & 0;
    MEM32(edi + ecx * 8) = eax;
    eax = MEM32(esi);
    ecx++;
    eax = eax - ebx;
    (void)0; /* cmp ecx, eax - flags set for next jcc */
    MEM32(ebp + 8) = ecx;
    if (CMP_B(ecx, eax)) goto loc_00440C0B; /* jb: below (unsigned <) */

loc_00440C33:
    (void)0; /* cmp MEM32(esi + 8), 0 - flags set for next jcc */
    eax = MEM32(esi + 0xC);
    eax = MEM32(eax + 4);
    if (CMP_EQ(MEM32(esi + 8), 0)) { sub_00440C50(); return; } /* je: equal / zero */

loc_00440C3F:
    MEM32(0xFE802040u) = eax;
    eax = MEM32(esi);
    eax = eax - MEM32(esi + 4);
    MEM32(0xFE8020D4u) = eax;
    g_seh_ebp = ebp; sub_00440C5C(); return; /* tail jmp 0x00440C5C */

}

/**
 * sub_00440C63
 * Original: 0x00440C63 - 0x00440CB5 (82 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440C63(void)
{
    int _flags = 0; /* fallback flag var */

loc_00440C63:
    edx = MEM32(ecx + 4);
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    eax = eax - edx;
    edx = edx - edi;
    (void)0; /* test edi, edi - flags set for next jcc */
    MEM32(ecx + 4) = edx;
    edx = MEM32(0x444400);
    if (CMP_BE(edi & edi, 0)) goto loc_00440C9D; /* jbe: below or equal (unsigned <=) */

loc_00440C7E:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    edx = edx + eax * 8;
    esi = esi + 4;

loc_00440C8A:
    ebx = MEM32(esi);
    MEM32(edx + 4) = MEM32(edx + 4) & 0;
    MEM32(edx) = ebx;
    edx = edx + 8;
    esi = esi + 0x10;
    edi--;
    if ((edi != 0)) goto loc_00440C8A; /* jne: not equal / not zero */

loc_00440C9B:
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00440C9D:
    edx = MEM32(ecx);
    edx = edx - MEM32(ecx + 4);
    ecx = MEM32(esp + 0x10);
    eax = eax << 0xC;
    MEM32(-25157420) = edx;
    MEM32(ecx) = eax;
    POP32(esp, edi);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00440CB5
 * Original: 0x00440CB5 - 0x00440CDD (40 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440CB5(void)
{

loc_00440CB5:
    eax = ecx;
    eax = MEM32(eax + 0x10);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    edi = MEM32(eax);
    edi = edi + MEM32(esp + 0xC);
    eax = ecx;
    ecx = ecx >> 2;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx);
    esi += ecx; edi += ecx; ecx = 0; /* rep movsb */
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00440CDD
 * Original: 0x00440CDD - 0x00440DB5 (216 bytes, 80 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440CDD(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00440CDD:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x1C;
    PUSH32(esp, ebx);
    ebx = ecx;
    edx = MEM32(ebx + 4);
    eax = MEM32(ebx);
    ecx = MEM32(ebp + 8);
    eax = eax - edx;
    MEM32(ebp + -12) = eax;
    eax = MEM32(0x444400);
    MEM32(ebp + -4) = eax;
    eax = ecx;
    eax = eax >> 0xC;
    (void)0; /* cmp eax, edx - flags set for next jcc */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(ebp + -8) = eax;
    if (CMP_A(eax, edx)) goto loc_00440D33; /* ja: above (unsigned >) */

loc_00440D09:
    if (CMP_AE(MEM32(ebx + 0x1C), ecx)) goto loc_00440DAC; /* jae: above or equal (unsigned >=) */

loc_00440D12:
    esi = ebx + 0x14;
    edi = ebp + -28;
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    PUSH32(esp, 0x61645344);
    MEM32(ebx + 0x1C) = ecx;
    PUSH32(esp, 0); sub_0043A4A7(); /* call 0x0043A4A7 */

loc_00440D2C:
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebx + 0x14) = eax;
    if (TEST_NZ(eax, eax)) goto loc_00440D3A; /* jne: not equal / not zero */

loc_00440D33:
    eax = 0x8007000Eu;
    goto loc_00440DAE;

loc_00440D3A:
    edi = MEM32(0x44C47C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, MEM32(ebp + 8));
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(edi, _icall_esp); /* indirect call */
    }

loc_00440D48:
    eax = MEM32(ebp + -8);
    if (CMP_BE(eax & eax, 0)) goto loc_00440D81; /* jbe: below or equal (unsigned <=) */

loc_00440D4F:
    ecx = MEM32(ebp + -4);
    edx = MEM32(ebp + -12);
    MEM32(ebp + 8) = MEM32(ebp + 8) & 0;
    esi = ecx + edx * 8;
    MEM32(ebp + -4) = eax;

loc_00440D5F:
    eax = MEM32(ebx + 0x14);
    eax = eax + MEM32(ebp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C478), _icall_esp); /* indirect call */
    }

loc_00440D6C:
    MEM32(esi + 4) = MEM32(esi + 4) & 0;
    MEM32(ebp + 8) = MEM32(ebp + 8) + 0x1000;
    MEM32(esi) = eax;
    esi = esi + 8;
    MEM32(ebp + -4) = MEM32(ebp + -4) - 1;
    if ((MEM32(ebp + -4) != 0)) goto loc_00440D5F; /* jne: not equal / not zero */

loc_00440D81:
    eax = MEM32(ebx);
    eax = eax - MEM32(ebx + 4);
    eax = eax + MEM32(ebp + -8);
    (void)0; /* cmp MEM32(ebp + -20), 0 - flags set for next jcc */
    MEM32(0xFE8020D4u) = eax;
    if (CMP_EQ(MEM32(ebp + -20), 0)) goto loc_00440DAC; /* je: equal / zero */

loc_00440D94:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, MEM32(ebp + -20));
    PUSH32(esp, MEM32(ebp + -28));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(edi, _icall_esp); /* indirect call */
    }

loc_00440D9E:
    if (CMP_EQ(MEM32(ebp + -28), 0)) goto loc_00440DAC; /* je: equal / zero */

loc_00440DA4:
    PUSH32(esp, MEM32(ebp + -28));
    PUSH32(esp, 0); sub_0043A4EE(); /* call 0x0043A4EE */

loc_00440DAC:
    eax = 0; /* xor self */

loc_00440DAE:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00440DB5
 * Original: 0x00440DB5 - 0x00440E2E (121 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440DB5(void)
{
    int _flags = 0; /* fallback flag var */

loc_00440DB5:
    ecx = MEM32(esp + 4);
    eax = MEM32(esp + 8);
    edx = ecx;
    edx = edx | eax;
    if ((edx != 0)) goto loc_00440DCE; /* jne: not equal / not zero */

loc_00440DC3:
    eax = MEM32(0x44432C);
    ecx = MEM32(0x444328);

loc_00440DCE:
    PUSH32(esp, esi);
    edx = ecx;
    esi = eax;
    esi = (esi << 2) | (edx >> (32 - 2)); /* shld */
    edx = edx << 2;
    edx = edx ^ ecx;
    esi = esi ^ eax;
    esi = (esi << 1) | (edx >> (32 - 1)); /* shld */
    edx = edx << 1;
    edx = edx ^ ecx;
    edx = edx << 0x1C;
    edx = edx ^ eax;
    ecx = (ecx >> 1) | (eax << (32 - 1)); /* shrd */
    esi = 0; /* xor self */
    edx = edx & 0x80000000u;
    eax = eax >> 1;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x14);
    esi = esi | ecx;
    edx = edx | eax;
    (void)0; /* test edi, edi - flags set for next jcc */
    MEM32(0x444328) = esi;
    MEM32(0x44432C) = edx;
    if (TEST_Z(edi, edi)) goto loc_00440E29; /* je: equal / zero */

loc_00440E12:
    ecx = MEM32(esp + 0x18);
    eax = ecx;
    ecx = ecx >> 2;
    esi = 0x444328;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx);
    esi += ecx; edi += ecx; ecx = 0; /* rep movsb */

loc_00440E29:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_00440E2E
 * Original: 0x00440E2E - 0x00440E5B (45 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440E2E(void)
{
    int _flags = 0; /* fallback flag var */

loc_00440E2E:
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x7FA49BCA);
    PUSH32(esp, 0x49DE12BA);
    PUSH32(esp, 0); sub_00440DB5(); /* call 0x00440DB5 */

loc_00440E42:
    PUSH32(esp, 0x50);
    POP32(esp, esi);

loc_00440E45:
    PUSH32(esp, 8);
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0); sub_00440DB5(); /* call 0x00440DB5 */

loc_00440E54:
    esi--;
    if ((esi != 0)) goto loc_00440E45; /* jne: not equal / not zero */

loc_00440E57:
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00440E5B
 * Original: 0x00440E5B - 0x00440F2A (207 bytes, 83 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440E5B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00440E5B:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = ebp + -8;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00440E2E(); /* call 0x00440E2E */

loc_00440E6C:
    edi = 0; /* xor self */
    if (CMP_EQ(MEM32(ebp + 0x18), edi)) goto loc_00440EA4; /* je: equal / zero */

loc_00440E73:
    esi = MEM32(ebp + 0xC);
    eax = ebp + -8;
    ecx = 0; /* xor self */
    esi = esi - eax;

loc_00440E7D:
    eax = ebp + ecx + -8;
    SET_LO8(edx, MEM8(esi + eax));
    SET_LO8(edx, LO8(edx) ^ MEM8(eax));
    ecx++;
    (void)0; /* cmp ecx, 8 - flags set for next jcc */
    MEM8(ebp + ecx + -17) = LO8(edx);
    if (CMP_B(ecx, 8)) goto loc_00440E7D; /* jb: below (unsigned <) */

loc_00440E90:
    eax = MEM32(ebp + 8);
    if (CMP_EQ(eax, edi)) goto loc_00440EBB; /* je: equal / zero */

loc_00440E97:
    ecx = MEM32(ebp + -16);
    MEM32(eax) = ecx;
    ecx = MEM32(ebp + -12);
    MEM32(eax + 4) = ecx;
    goto loc_00440EBB;

loc_00440EA4:
    eax = MEM32(ebp + 8);
    if (CMP_NE(eax, edi)) goto loc_00440EB0; /* jne: not equal / not zero */

loc_00440EAB:
    eax = eax | 0xFFFFFFFFu;
    goto loc_00440F24;

loc_00440EB0:
    ecx = MEM32(eax);
    eax = MEM32(eax + 4);
    MEM32(ebp + -16) = ecx;
    MEM32(ebp + -12) = eax;

loc_00440EBB:
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(ebp + -4));
    PUSH32(esp, MEM32(ebp + -8));
    PUSH32(esp, 0); sub_00440DB5(); /* call 0x00440DB5 */

loc_00440EC8:
    if (CMP_EQ(MEM32(ebp + 0x18), edi)) goto loc_00440ED5; /* je: equal / zero */

loc_00440ECD:
    MEM32(ebp + 0xC) = MEM32(ebp + 0xC) + 8;
    MEM32(ebp + 0x10) = MEM32(ebp + 0x10) - 8;

loc_00440ED5:
    if (CMP_BE(MEM32(ebp + 0x10), edi)) goto loc_00440F22; /* jbe: below or equal (unsigned <=) */

loc_00440EDA:
    eax = MEM32(ebp + 0xC);
    eax = eax - MEM32(ebp + 0x14);
    PUSH32(esp, ebx);
    MEM32(ebp + 0x18) = eax;

loc_00440EE4:
    ecx = MEM32(ebp + 0x14);
    eax = edi;
    eax = eax & 7;
    SET_LO8(ebx, MEM8(ebp + eax + -8));
    SET_LO8(eax, MEM8(ebp + eax + -16));
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)LO8(ebx);
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    esi = edi + ecx;
    ecx = MEM32(ebp + 0x18);
    SET_LO8(ecx, MEM8(ecx + esi));
    SET_LO8(ecx, LO8(ecx) - LO8(eax));
    PUSH32(esp, 1);
    eax = ebp + 0xF;
    PUSH32(esp, eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    MEM8(ebp + 0xB) = LO8(ecx);
    PUSH32(esp, 0); sub_00440DB5(); /* call 0x00440DB5 */

loc_00440F13:
    SET_LO8(ebx, LO8(ebx) ^ MEM8(ebp + 0xF));
    SET_LO8(ebx, LO8(ebx) ^ MEM8(ebp + 0xB));
    edi++;
    (void)0; /* cmp edi, MEM32(ebp + 0x10) - flags set for next jcc */
    MEM8(esi) = LO8(ebx);
    if (CMP_B(edi, MEM32(ebp + 0x10))) goto loc_00440EE4; /* jb: below (unsigned <) */

loc_00440F21:
    POP32(esp, ebx);

loc_00440F22:
    eax = 0; /* xor self */

loc_00440F24:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 24; return; /* ret 20 */

}

/**
 * sub_00440F2A
 * Original: 0x00440F2A - 0x00440FFD (211 bytes, 57 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440F2A(void)
{
    int _flags = 0; /* fallback flag var */

loc_00440F2A:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 0x20)) goto loc_00440F2A; /* jb: below (unsigned <) */

loc_00440F37:
    ecx = 0; /* xor self */
    eax = 0; /* xor self */
    PUSH32(esp, esi);

loc_00440F3C:
    esi = MEM32(0x444360);
    edx = ecx;
    edx = edx & 0xFFFF;
    MEM32(eax + esi + 0x7C) = edx;
    eax = eax + 0x80;
    ecx++;
    if (CMP_B(eax, 0x8000)) goto loc_00440F3C; /* jb: below (unsigned <) */

loc_00440F5B:
    eax = MEM32(0x444364);
    MEM32(0xFE80202Cu) = eax;
    eax = MEM32(0x4443A4);
    MEM32(0xFE802038u) = eax;
    eax = MEM32(0x4443B4);
    MEM32(0xFE80203Cu) = eax;
    eax = MEM32(0x444384);
    MEM32(0xFE802030u) = eax;
    eax = MEM32(0x444394);
    MEM32(0xFE802034u) = eax;
    eax = MEM32(0x444374);
    MEM32(0xFE80115Cu) = eax;
    eax = 0xFFF;
    MEM32(0xFE8202A4u) = eax;
    MEM32(0xFE8202B0u) = eax;
    MEM32(0xFE8202A0u) = eax;
    MEM32(0xFE8202A8u) = eax;
    MEM32(0xFE8202ACu) = eax;
    MEM32(-25032700) = 0x7FF;
    eax = MEM32(0x4443E4);
    MEM32(0xFE820808u) = eax;
    eax = MEM32(0x4427E8);
    edx = MEM32(eax + 0x18);
    esi = MEM32(eax + 0x10);
    PUSH32(esp, 0x1F);
    POP32(esp, ecx);
    edx = edx & ecx;
    edx = edx << 8;
    esi = esi & ecx;
    edx = edx | esi;
    esi = MEM32(eax + 8);
    eax = MEM32(eax);
    edx = edx << 8;
    esi = esi & ecx;
    edx = edx | esi;
    eax = eax & ecx;
    edx = edx << 8;
    edx = edx | eax;
    MEM32(-25034048) = edx;
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00440FFD
 * Original: 0x00440FFD - 0x0044113C (319 bytes, 91 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00440FFD(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_00440FFD:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    eax = MEM32(0x4443C4);
    MEM32(0xFE802044u) = eax;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    MEM32(-24903936) = esi;
    MEM32(-24903932) = esi;
    eax = MEM32(0x444338);
    eax = eax >> 0xC;
    eax--;
    MEM32(0xFE8020D8u) = eax;
    MEM32(0xFE801148u) = eax;
    PUSH32(esp, edi);
    MEM32(-25153500) = esi;
    edi = 0x2000;
    MEM32(-25153496) = edi;
    eax = MEM32(0x4443C0);
    MEM32(ebp + -8) = ecx;
    edx = 0; /* xor self */
    MEM32(ebp + -4) = esi;

loc_0044104E:
    ecx = MEM32(0x444334);
    ebx = MEM32(ebp + -4);
    ecx = ecx + ebx;

loc_00441059:
    ebx = MEM32(-25034736);
    ebx = ebx & 0xFFFFFFFCu;
    if (CMP_B(ebx, 8)) goto loc_00441059; /* jb: below (unsigned <) */

loc_00441067:
    MEM32(ebp + -4) = MEM32(ebp + -4) + 0x1000;
    MEM32(-25028608) = edx;
    MEM32(-25028600) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 4) = esi;
    edx++;
    eax = eax + 8;
    if (CMP_B(edx, 2)) goto loc_0044104E; /* jb: below (unsigned <) */

loc_00441088:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 8)) goto loc_00441088; /* jb: below (unsigned <) */

loc_00441095:
    ebx = MEM32(ebp + -8);
    MEM32(-25030656) = esi;
    MEM32(-25030652) = edi;
    edi = 0; /* xor self */
    edi++;
    if (CMP_NE(MEM32(ebx + 0xC), esi)) goto loc_004410E6; /* jne: not equal / not zero */

loc_004410AC:
    PUSH32(esp, edi);
    PUSH32(esp, 0x3C);
    PUSH32(esp, 0x626F5344);
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_004410B9:
    if (CMP_EQ(eax, esi)) goto loc_004410C6; /* je: equal / zero */

loc_004410BD:
    ecx = eax;
    PUSH32(esp, 0); sub_0043B0AB(); /* call 0x0043B0AB */

loc_004410C4:
    goto loc_004410C8;

loc_004410C6:
    eax = 0; /* xor self */

loc_004410C8:
    esi = eax;
    esi = (uint32_t)(-(int32_t)esi);
    esi = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    esi = esi & 0x7FF8FFF2;
    esi = esi + 0x8007000Eu;
    MEM32(ebx + 0xC) = eax;
    if (((int32_t)esi < 0)) goto loc_004410E6; /* js: sign (negative) */

loc_004410DF:
    ecx = eax;
    PUSH32(esp, 0); sub_0043B0CA(); /* call 0x0043B0CA */

loc_004410E6:
    eax = MEM32(ebp + -8);
    MEM32(-24903684) = edi;
    eax = eax & 0xFFFFFFF7u;
    eax = eax | edi;
    MEM32(0xFE83FF10u) = eax;
    MEM32(-24903916) = 0xFF;
    eax = MEM32(0xFE803024u);
    MEM32(0xFE80302Cu) = eax;
    eax = MEM32(0xFE803034u);
    MEM32(0xFE80303Cu) = eax;
    eax = MEM32(0xFE803044u);
    MEM32(0xFE80304Cu) = eax;
    eax = MEM32(0xFE803054u);
    MEM32(0xFE80305Cu) = eax;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    MEM32(-24903684) = 3;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0044113C
 * Original: 0x0044113C - 0x004412E0 (420 bytes, 130 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044113C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_0044113C:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x18;
    PUSH32(esp, ebx);
    eax = 0; /* xor self */
    eax++;
    PUSH32(esp, esi);
    esi = ecx;
    ebx = 0; /* xor self */
    ecx = 0; /* xor self */
    MEM32(0xFE85FFFCu) = eax;
    (void)0; /* cmp MEM32(esi + 0x10), ebx - flags set for next jcc */
    PUSH32(esp, edi);
    SET_LO8(ecx, (CMP_EQ(MEM32(esi + 0x10), ebx)) ? 1 : 0); /* sete */
    MEM32(ebp + -12) = ebx;
    (void)0; /* cmp ecx, ebx - flags set for next jcc */
    MEM32(ebp + -20) = ecx;
    if (CMP_EQ(ecx, ebx)) goto loc_004411A3; /* je: equal / zero */

loc_00441163:
    PUSH32(esp, eax);
    PUSH32(esp, 0xC);
    PUSH32(esp, 0x626F5344);
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_00441170:
    if (CMP_EQ(eax, ebx)) goto loc_0044117D; /* je: equal / zero */

loc_00441174:
    ecx = eax;
    PUSH32(esp, 0); sub_00442453(); /* call 0x00442453 */

loc_0044117B:
    goto loc_0044117F;

loc_0044117D:
    eax = 0; /* xor self */

loc_0044117F:
    edx = eax;
    edx = (uint32_t)(-(int32_t)edx);
    edx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    edx = edx & 0x7FF8FFF2;
    edx = edx + 0x8007000Eu;
    MEM32(esi + 0x10) = eax;
    MEM32(ebp + -12) = edx;
    if (((int32_t)edx < 0)) goto loc_004411A3; /* js: sign (negative) */

loc_00441199:
    PUSH32(esp, MEM32(esi + 0xC));
    ecx = eax;
    PUSH32(esp, 0); sub_00442565(); /* call 0x00442565 */

loc_004411A3:
    eax = MEM32(0x4443D4);
    MEM32(0xFE80204Cu) = eax;
    MEM32(-24772864) = ebx;
    MEM32(-24772860) = ebx;
    eax = MEM32(0x444348);
    eax = eax >> 0xC;
    eax--;
    MEM32(0xFE8020E0u) = eax;
    eax = MEM32(0x4443D0);
    MEM32(ebp + -24) = eax;
    MEM32(ebp + -8) = ebx;
    edi = 0xFE804028u;
    ecx = 0x443B58;
    MEM32(ebp + -16) = 2;

loc_004411E3:
    (void)0; /* test MEM32(ecx), 0xFFFFF000u - flags set for next jcc */
    MEM32(ebp + -4) = ebx;
    if (CMP_BE(MEM32(ecx) & 0xFFFFF000u, 0)) goto loc_00441222; /* jbe: below or equal (unsigned <=) */

loc_004411EE:
    eax = MEM32(ebp + -8);
    ebx = MEM32(ebp + -24);
    edx = eax;
    edx = edx << 0xC;
    eax = ebx + eax * 8;

loc_004411FC:
    ebx = MEM32(0x444344);
    MEM32(eax + 4) = MEM32(eax + 4) & 0;
    ebx = ebx + edx;
    MEM32(ebp + -4) = MEM32(ebp + -4) + 1;
    MEM32(eax) = ebx;
    ebx = MEM32(ecx);
    ebx = ebx >> 0xC;
    edx = edx + 0x1000;
    eax = eax + 8;
    if (CMP_B(MEM32(ebp + -4), ebx)) goto loc_004411FC; /* jb: below (unsigned <) */

loc_00441220:
    ebx = 0; /* xor self */

loc_00441222:
    eax = MEM32(ebp + -8);
    eax = eax << 0xC;
    MEM32(edi + -4) = eax;
    edx = MEM32(ecx);
    edx = edx + eax;
    eax = MEM32(ebp + -4);
    MEM32(ebp + -8) = MEM32(ebp + -8) + eax;
    MEM32(edi) = edx;
    ecx = ecx + 4;
    edi = edi + 0x10;
    MEM32(ebp + -16) = MEM32(ebp + -16) - 1;
    if ((MEM32(ebp + -16) != 0)) goto loc_004411E3; /* jne: not equal / not zero */

loc_00441242:
    if (CMP_L(MEM32(ebp + -12), ebx)) goto loc_004412B4; /* jl: less (signed <) */

loc_00441247:
    if (CMP_EQ(MEM32(ebp + -20), ebx)) goto loc_004412B4; /* je: equal / zero */

loc_0044124C:
    ecx = MEM32(esi + 0x10);
    PUSH32(esp, 0x2000);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_004424DB(); /* call 0x004424DB */

loc_0044125A:
    ecx = MEM32(esi + 0x10);
    PUSH32(esp, 0x4000);
    PUSH32(esp, 1);
    PUSH32(esp, 0); sub_00442503(); /* call 0x00442503 */

loc_00441269:
    ecx = MEM32(esi + 0xC);
    PUSH32(esp, 1);
    PUSH32(esp, 0x4443E0);
    PUSH32(esp, 0); sub_0043B354(); /* call 0x0043B354 */

loc_00441278:
    eax = MEM32(0x443BCC);
    ecx = eax;
    edi = 0xFFFF;
    ecx = ecx & edi;
    if (CMP_EQ(ecx, 2)) goto loc_004412B4; /* je: equal / zero */

loc_0044128B:
    if (TEST_NZ(eax, 0x10000)) goto loc_004412B4; /* jne: not equal / not zero */

loc_00441292:
    ecx = MEM32(esi + 0x10);
    PUSH32(esp, 0); sub_00442460(); /* call 0x00442460 */

loc_0044129A:
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    ecx = MEM32(0x443BCC);
    ecx = ecx & edi;
    edx = 0; /* xor self */
    (void)0; /* cmp ecx, 1 - flags set for next jcc */
    SET_LO8(edx, (CMP_NE(ecx, 1)) ? 1 : 0); /* setne */
    edx++;
    MEM32(eax + 0xC) = edx;

loc_004412B4:
    eax = MEM32(ebp + -12);
    MEM32(-24772772) = ebx;
    POP32(esp, edi);
    MEM32(-24772848) = 1;
    POP32(esp, esi);
    MEM32(-24772844) = 0xFFFFFFFFu;
    MEM32(-24772612) = 3;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_004412E0
 * Original: 0x004412E0 - 0x00441399 (185 bytes, 70 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004412E0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004412E0:
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(0x444344);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    esi = ebx + 0x14;
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); sub_004422D0(); /* call 0x004422D0 */

loc_004412F8:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_00441392; /* jl: less (signed <) */

loc_00441302:
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_00441D62(); /* call 0x00441D62 */

loc_0044130D:
    edi = eax;
    eax = 0; /* xor self */
    if (CMP_L(edi, eax)) goto loc_00441392; /* jl: less (signed <) */

loc_00441315:
    ecx = MEM32(esi);
    PUSH32(esp, eax);
    PUSH32(esp, eax);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00441F75(); /* call 0x00441F75 */

loc_0044131F:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_00441392; /* jl: less (signed <) */

loc_00441325:
    ecx = MEM32(esi);
    PUSH32(esp, 0x2000);
    PUSH32(esp, ebp);
    PUSH32(esp, 0); sub_00441DCA(); /* call 0x00441DCA */

loc_00441332:
    PUSH32(esp, 0);
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); sub_00441D62(); /* call 0x00441D62 */

loc_0044133D:
    edi = eax;
    esi = 0; /* xor self */
    if (CMP_L(edi, esi)) goto loc_00441392; /* jl: less (signed <) */

loc_00441345:
    ecx = MEM32(ebx + 0x18);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00441F75(); /* call 0x00441F75 */

loc_00441350:
    edi = eax;
    if (CMP_L(edi, esi)) goto loc_00441392; /* jl: less (signed <) */

loc_00441356:
    (void)0; /* test MEM8(0x443BCE), 1 - flags set for next jcc */
    ecx = MEM32(ebx + 0x18);
    if (TEST_Z(MEM8(0x443BCE), 1)) goto loc_0044137A; /* je: equal / zero */

loc_00441362:
    PUSH32(esp, 0x4000);
    ebp = ebp + 0x2000;
    PUSH32(esp, ebp);
    PUSH32(esp, 0); sub_00441DCA(); /* call 0x00441DCA */

loc_00441373:
    PUSH32(esp, 0x2000002);
    goto loc_0044138A;

loc_0044137A:
    PUSH32(esp, 0x2000);
    PUSH32(esp, ebp);
    PUSH32(esp, 0); sub_00441DCA(); /* call 0x00441DCA */

loc_00441385:
    PUSH32(esp, 0x2000000);

loc_0044138A:
    ecx = MEM32(ebx + 0x18);
    PUSH32(esp, 0); sub_00441CF5(); /* call 0x00441CF5 */

loc_00441392:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00441399
 * Original: 0x00441399 - 0x004413D0 (55 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441399(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441399:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_004413AA:
    eax = MEM32(0xFE801004u);
    ecx = 0; /* xor self */
    (void)0; /* cmp MEM32(ebp + 8), ecx - flags set for next jcc */
    SET_LO8(ecx, (CMP_NE(MEM32(ebp + 8), ecx)) ? 1 : 0); /* setne */
    ecx = ecx ^ eax;
    ecx = ecx & 1;
    ecx = ecx ^ eax;
    MEM32(-25161724) = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_004413CC:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004413D0
 * Original: 0x004413D0 - 0x00441407 (55 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004413D0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004413D0:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_004413E1:
    eax = MEM32(0xFE801510u);
    ecx = 0; /* xor self */
    (void)0; /* cmp MEM32(ebp + 8), ecx - flags set for next jcc */
    SET_LO8(ecx, (CMP_NE(MEM32(ebp + 8), ecx)) ? 1 : 0); /* setne */
    ecx = ecx ^ eax;
    ecx = ecx & 1;
    ecx = ecx ^ eax;
    MEM32(-25160432) = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00441403:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441407
 * Original: 0x00441407 - 0x00441462 (91 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441407(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441407:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441418:
    eax = MEM32(ebp + 8);
    eax = eax - 0;
    ecx = MEM32(-25161472);
    if ((eax == 0)) goto loc_00441447; /* je: equal / zero */

loc_00441426:
    eax--;
    if ((eax == 0)) goto loc_0044143F; /* je: equal / zero */

loc_00441429:
    eax--;
    if ((eax == 0)) goto loc_00441437; /* je: equal / zero */

loc_0044142C:
    eax--;
    if ((eax != 0)) goto loc_00441450; /* jne: not equal / not zero */

loc_0044142F:
    ecx = ecx & 0xFFFFEFF8u;
    goto loc_00441450;

loc_00441437:
    ecx = ecx | 0x1007;
    goto loc_00441450;

loc_0044143F:
    ecx = ecx & 0xFFFFFF1Fu;
    goto loc_00441450;

loc_00441447:
    ecx = ecx & 0xFFFFFF9Fu;
    ecx = ecx | 0x80;

loc_00441450:
    MEM32(-25161472) = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0044145E:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441462
 * Original: 0x00441462 - 0x004414C4 (98 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441462(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441462:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441473:
    eax = MEM32(ebp + 8);
    eax = eax - 0;
    ecx = MEM32(-25157632);
    if ((eax == 0)) goto loc_004414AF; /* je: equal / zero */

loc_00441481:
    eax--;
    if ((eax == 0)) goto loc_004414A7; /* je: equal / zero */

loc_00441484:
    eax--;
    if ((eax == 0)) goto loc_0044149F; /* je: equal / zero */

loc_00441487:
    eax--;
    if ((eax == 0)) goto loc_0044149A; /* je: equal / zero */

loc_0044148A:
    eax--;
    if ((eax == 0)) goto loc_00441495; /* je: equal / zero */

loc_0044148D:
    eax--;
    if ((eax != 0)) goto loc_004414B2; /* jne: not equal / not zero */

loc_00441490:
    ecx = ecx & 0xFFFFFFF8u;
    goto loc_004414B2;

loc_00441495:
    ecx = ecx | 7;
    goto loc_004414B2;

loc_0044149A:
    ecx = ecx | 0x18;
    goto loc_004414B2;

loc_0044149F:
    ecx = ecx & 0xFFFFFFF7u;
    ecx = ecx | 0x10;
    goto loc_004414B2;

loc_004414A7:
    ecx = ecx & 0xFFFFFFEFu;
    ecx = ecx | 8;
    goto loc_004414B2;

loc_004414AF:
    ecx = ecx & 0xFFFFFFE7u;

loc_004414B2:
    MEM32(-25157632) = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_004414C0:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004414C4
 * Original: 0x004414C4 - 0x0044153B (119 bytes, 49 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004414C4(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004414C4:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, MEM32(ebp + 8));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C478), _icall_esp); /* indirect call */
    }

loc_004414D1:
    ecx = MEM32(ebp + 0x10);
    edx = eax;
    eax = MEM32(ebp + 8);
    eax = eax & 0xFFF;
    (void)0; /* test ecx, ecx - flags set for next jcc */
    MEM32(ebp + -4) = edx;
    if (TEST_Z(ecx, ecx)) goto loc_004414E7; /* je: equal / zero */

loc_004414E5:
    MEM32(ecx) = eax;

loc_004414E7:
    if (CMP_EQ(MEM32(ebp + 0x14), 0)) goto loc_00441534; /* je: equal / zero */

loc_004414ED:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0x1000;
    esi = edi;
    esi = esi - eax;
    if (CMP_AE(esi, MEM32(ebp + 0xC))) goto loc_0044152A; /* jae: above or equal (unsigned >=) */

loc_004414FD:
    eax = MEM32(ebp + 8);
    eax = eax - edx;
    PUSH32(esp, ebx);
    ebx = esi + edx;
    MEM32(ebp + 8) = eax;
    goto loc_0044150E;

loc_0044150B:
    eax = MEM32(ebp + 8);

loc_0044150E:
    eax = eax + ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C478), _icall_esp); /* indirect call */
    }

loc_00441517:
    if (CMP_NE(ebx, eax)) goto loc_00441524; /* jne: not equal / not zero */

loc_0044151B:
    esi = esi + edi;
    ebx = ebx + edi;
    if (CMP_B(esi, MEM32(ebp + 0xC))) goto loc_0044150B; /* jb: below (unsigned <) */

loc_00441524:
    (void)0; /* cmp esi, MEM32(ebp + 0xC) - flags set for next jcc */
    POP32(esp, ebx);
    if (CMP_B(esi, MEM32(ebp + 0xC))) goto loc_0044152D; /* jb: below (unsigned <) */

loc_0044152A:
    esi = MEM32(ebp + 0xC);

loc_0044152D:
    eax = MEM32(ebp + 0x14);
    POP32(esp, edi);
    MEM32(eax) = esi;
    POP32(esp, esi);

loc_00441534:
    eax = MEM32(ebp + -4);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 20; return; /* ret 16 */

}

/**
 * sub_0044153B
 * Original: 0x0044153B - 0x00441578 (61 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044153B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044153B:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0xC);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    PUSH32(esp, 0);
    eax = ebp + 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, MEM32(esi));
    PUSH32(esp, MEM32(edi));
    PUSH32(esp, 0); sub_004414C4(); /* call 0x004414C4 */

loc_00441555:
    edx = MEM32(esi);
    ecx = 0x1000;
    ecx = ecx - MEM32(ebp + 0xC);
    if (CMP_B(ecx, edx)) goto loc_00441565; /* jb: below (unsigned <) */

loc_00441563:
    ecx = edx;

loc_00441565:
    MEM32(edi) = MEM32(edi) + ecx;
    MEM32(esi) = MEM32(esi) - ecx;
    edx = MEM32(ebp + 0x10);
    (void)0; /* test edx, edx - flags set for next jcc */
    POP32(esp, edi);
    POP32(esp, esi);
    if (TEST_Z(edx, edx)) goto loc_00441574; /* je: equal / zero */

loc_00441572:
    MEM32(edx) = ecx;

loc_00441574:
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00441578
 * Original: 0x00441578 - 0x004415B7 (63 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441578(void)
{
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_00441578:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    PUSH32(esp, 1);
    PUSH32(esp, MEM32(esp + 0x18));
    PUSH32(esp, MEM32(esp + 0x18));
    PUSH32(esp, MEM32(edi + 8));
    PUSH32(esp, 0); sub_0043A506(); /* call 0x0043A506 */

loc_00441590:
    esi = eax;
    esi = (uint32_t)(-(int32_t)esi);
    esi = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    esi = esi & 0x7FF8FFF2;
    esi = esi + 0x8007000Eu;
    MEM32(edi) = eax;
    if (((int32_t)esi < 0)) goto loc_004415B0; /* js: sign (negative) */

loc_004415A6:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C478), _icall_esp); /* indirect call */
    }

loc_004415AD:
    MEM32(edi + 4) = eax;

loc_004415B0:
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_004415B7
 * Original: 0x004415B7 - 0x004415D3 (28 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004415B7(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004415B7:
    if (TEST_NZ(MEM8(0x444430), 1)) { sub_004415D3(); return; } /* jne: not equal / not zero */

loc_004415C0:
    MEM32(0x444430) = MEM32(0x444430) | 1;
    eax = 0x800;
    MEM32(0x443B60) = eax;
    g_seh_ebp = ebp; sub_004415D8(); return; /* tail jmp 0x004415D8 */

}

/**
 * sub_00441631
 * Original: 0x00441631 - 0x00441646 (21 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441631(void)
{
    int _flags = 0; /* fallback flag var */

loc_00441631:
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    if (TEST_Z(esi, esi)) goto loc_00441640; /* je: equal / zero */

loc_0044163A:
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 4), _icall_esp); /* indirect call */
    }

loc_00441640:
    eax = esi;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441646
 * Original: 0x00441646 - 0x00441672 (44 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441646(void)
{
    int _flags = 0; /* fallback flag var */

loc_00441646:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    PUSH32(esp, 0); sub_00440FFD(); /* call 0x00440FFD */

loc_0044164F:
    esi = eax;
    if (TEST_S(esi, esi)) goto loc_0044166D; /* jl: less (signed <) */

loc_00441655:
    ecx = edi;
    PUSH32(esp, 0); sub_0044113C(); /* call 0x0044113C */

loc_0044165C:
    esi = eax;
    if (TEST_S(esi, esi)) goto loc_0044166D; /* jl: less (signed <) */

loc_00441662:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2710);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C45C), _icall_esp); /* indirect call */
    }

loc_0044166D:
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00441672
 * Original: 0x00441672 - 0x00441695 (35 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441672(void)
{

loc_00441672:
    PUSH32(esp, esi);
    esi = ecx;
    ecx = esi + 0x14;
    MEM32(esi) = 0x493B44;
    PUSH32(esp, 0); sub_00441B68(); /* call 0x00441B68 */

loc_00441683:
    PUSH32(esp, MEM32(esp + 8));
    PUSH32(esp, 0); sub_00441631(); /* call 0x00441631 */

loc_0044168C:
    MEM32(esi + 4) = eax;
    eax = esi;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441695
 * Original: 0x00441695 - 0x0044173A (165 bytes, 60 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441695(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00441695:
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0xC);
    ebp = 0; /* xor self */
    (void)0; /* cmp edi, ebp - flags set for next jcc */
    MEM32(esi) = 0x493B44;
    if (CMP_EQ(edi, ebp)) goto loc_004416B9; /* je: equal / zero */

loc_004416A9:
    ecx = edi;
    PUSH32(esp, 0); sub_0043B36B(); /* call 0x0043B36B */

loc_004416B0:
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_004416B6:
    MEM32(esi + 0xC) = ebp;

loc_004416B9:
    edi = MEM32(esi + 0x10);
    if (CMP_EQ(edi, ebp)) goto loc_004416D0; /* je: equal / zero */

loc_004416C0:
    ecx = edi;
    PUSH32(esp, 0); sub_00442548(); /* call 0x00442548 */

loc_004416C7:
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_004416CD:
    MEM32(esi + 0x10) = ebp;

loc_004416D0:
    edi = 0; /* xor self */
    PUSH32(esp, ebx);

loc_004416D3:
    if (CMP_EQ(MEM32(edi + 0x44433C), ebp)) goto loc_004416F1; /* je: equal / zero */

loc_004416DB:
    ebx = edi + 0x444330;
    eax = MEM32(ebx);
    if (CMP_EQ(eax, ebp)) goto loc_004416F7; /* je: equal / zero */

loc_004416E7:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A555(); /* call 0x0043A555 */

loc_004416ED:
    MEM32(ebx) = ebp;
    goto loc_004416F7;

loc_004416F1:
    MEM32(edi + 0x444330) = ebp;

loc_004416F7:
    MEM32(edi + 0x444334) = ebp;
    MEM32(edi + 0x444338) = ebp;
    edi = edi + 0x10;
    if (CMP_B(edi, 0x100)) goto loc_004416D3; /* jb: below (unsigned <) */

loc_0044170E:
    eax = MEM32(esi + 4);
    (void)0; /* cmp eax, ebp - flags set for next jcc */
    POP32(esp, ebx);
    if (CMP_EQ(eax, ebp)) goto loc_0044171F; /* je: equal / zero */

loc_00441716:
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ecx + 8), _icall_esp); /* indirect call */
    }

loc_0044171C:
    MEM32(esi + 4) = ebp;

loc_0044171F:
    eax = MEM32(esi + 8);
    if (CMP_EQ(eax, ebp)) goto loc_0044172F; /* je: equal / zero */

loc_00441726:
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ecx + 8), _icall_esp); /* indirect call */
    }

loc_0044172C:
    MEM32(esi + 8) = ebp;

loc_0044172F:
    POP32(esp, edi);
    ecx = esi + 0x14;
    POP32(esp, esi);
    POP32(esp, ebp);
    g_seh_ebp = ebp; sub_004422C3(); return; /* tail jmp 0x004422C3 */

}

/**
 * sub_0044173A
 * Original: 0x0044173A - 0x00441807 (205 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044173A(void)
{

loc_0044173A:
    MEM32(-25161724) = 0xD8;
    MEM32(-25161472) = 0x88;
    edx = 0; /* xor self */
    MEM32(-25157632) = edx;
    MEM32(-25160448) = edx;
    MEM32(-25160444) = 0x8000;
    PUSH32(esp, esi);
    MEM32(-25160440) = 0x800040;
    MEM32(-25160436) = edx;
    esi = ecx;
    PUSH32(esp, 0); sub_004415B7(); /* call 0x004415B7 */

loc_0044177E:
    MEM32(-25161468) = 0xFF;
    MEM32(-25161464) = 0x3F;
    MEM32(-25161444) = 0x7F;
    MEM32(-25161436) = 0x1FFF;
    MEM32(-25161416) = 0x7FF;
    MEM32(-25161384) = 0x20;
    MEM32(-25161428) = edx;
    eax = 0x8000000;
    MEM32(0xFE801130u) = eax;
    MEM32(-25161408) = edx;
    MEM32(0xFE801144u) = eax;
    MEM32(-25161392) = edx;
    PUSH32(esp, edx);
    ecx = esi;
    MEM32(0xFE801154u) = eax;
    PUSH32(esp, 0); sub_004413D0(); /* call 0x004413D0 */

loc_004417E8:
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); sub_00441407(); /* call 0x00441407 */

loc_004417F1:
    PUSH32(esp, 2);
    ecx = esi;
    PUSH32(esp, 0); sub_00441407(); /* call 0x00441407 */

loc_004417FA:
    PUSH32(esp, 4);
    ecx = esi;
    PUSH32(esp, 0); sub_00441462(); /* call 0x00441462 */

loc_00441803:
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00441807
 * Original: 0x00441807 - 0x004418E7 (224 bytes, 68 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441807(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00441807:
    PUSH32(esp, ebp);
    ebp = esp + -120;
    esp = esp - 0x88;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    esi = 0; /* xor self */
    edx = 0x2000;
    ecx = 0x1000;
    PUSH32(esp, edi);
    MEM32(ebp + 0x70) = ebx;
    MEM32(ebp + 0x74) = esi;
    MEM32(ebp + -16) = edx;
    MEM32(ebp + -12) = ecx;
    eax = 0; /* xor self */

loc_00441831:
    eax = eax + MEM32(esi + 0x443B58);
    esi = esi + 4;
    if (CMP_B(esi, 8)) goto loc_00441831; /* jb: below (unsigned <) */

loc_0044183F:
    MEM32(ebp + -8) = eax;
    esi = 0x8000;
    PUSH32(esp, 4);
    eax = eax >> 0xC;
    POP32(esp, edi);
    MEM32(ebp + 8) = esi;
    MEM32(ebp + 0xC) = esi;
    esi = 0x4000;
    eax = eax << 3;
    MEM32(ebp + -4) = ecx;
    MEM32(ebp) = edi;
    MEM32(ebp + 4) = ecx;
    MEM32(ebp + 0x10) = 0x4020;
    MEM32(ebp + 0x14) = esi;
    MEM32(ebp + 0x18) = esi;
    MEM32(ebp + 0x1C) = esi;
    MEM32(ebp + 0x20) = 0x10000;
    MEM32(ebp + 0x24) = esi;
    MEM32(ebp + 0x28) = edx;
    MEM32(ebp + 0x2C) = esi;
    MEM32(ebp + 0x30) = edx;
    MEM32(ebp + 0x34) = esi;
    MEM32(ebp + 0x38) = 0x10;
    MEM32(ebp + 0x3C) = esi;
    MEM32(ebp + 0x40) = eax;
    MEM32(ebp + 0x44) = esi;
    MEM32(ebp + 0x48) = ecx;
    MEM32(ebp + 0x4C) = esi;
    MEM32(ebp + 0x50) = 0xC000;
    MEM32(ebp + 0x54) = esi;
    MEM32(ebp + 0x58) = 0x1060;
    MEM32(ebp + 0x5C) = esi;
    PUSH32(esp, 0); sub_004423AF(); /* call 0x004423AF */

loc_004418B9:
    eax = eax >> 0xC;
    eax = eax + edi;
    eax = eax << 0xC;
    MEM32(ebp + 0x60) = eax;
    eax = eax >> 0xC;
    eax = eax << 3;
    MEM32(ebp + 0x68) = eax;
    eax = MEM32(0x4441D0);
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + 0x64) = esi;
    MEM32(ebp + 0x6C) = esi;
    if (TEST_Z(eax, eax)) { sub_004418E7(); return; } /* je: equal / zero */

loc_004418DC:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00441631(); /* call 0x00441631 */

loc_004418E2:
    MEM32(ebx + 8) = eax;
    g_seh_ebp = ebp; sub_00441918(); return; /* tail jmp 0x00441918 */

}

/**
 * sub_00441987
 * Original: 0x00441987 - 0x00441A64 (221 bytes, 67 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441987(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441987:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    PUSH32(esp, edi);
    ecx = ebp + -16;
    ebx = 0x29B;
    MEM32(ebp + -8) = esi;
    MEM32(ebp + -4) = esi;
    MEM32(ebp + -12) = esi;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_004419A8:
    if (CMP_EQ(MEM32(ebp + 8), esi)) goto loc_00441A3B; /* je: equal / zero */

loc_004419B1:
    (void)0; /* test MEM8(-25161472), 0xE0 - flags set for next jcc */
    MEM32(ebp + 8) = esi;
    if (TEST_NZ(MEM8(-25161472), 0xE0)) goto loc_00441A52; /* jne: not equal / not zero */

loc_004419C1:
    if (TEST_Z(MEM32(-25157632), 0x18)) goto loc_00441A52; /* je: equal / zero */

loc_004419D1:
    edi = 0; /* xor self */
    edi++;
    MEM32(ebp + 8) = edi;

loc_004419D7:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 4)) goto loc_004419D7; /* jb: below (unsigned <) */

loc_004419E4:
    MEM32(-25034484) = esi;
    eax = MEM32(0x444370);
    if (CMP_EQ(eax, esi)) goto loc_00441A32; /* je: equal / zero */

loc_004419F3:
    ecx = ebp + -8;
    MEM32(ebp + -8) = eax;
    MEM32(ebp + -4) = edi;
    PUSH32(esp, 0); sub_0043D75A(); /* call 0x0043D75A */

loc_00441A01:
    MEM32(-25034492) = 2;
    goto loc_00441A1B;

loc_00441A0D:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C45C), _icall_esp); /* indirect call */
    }

loc_00441A14:
    eax = ebx;
    ebx--;
    if (TEST_Z(eax, eax)) goto loc_00441A28; /* je: equal / zero */

loc_00441A1B:
    ecx = ebp + -8;
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_0043C279(); /* call 0x0043C279 */

loc_00441A24:
    if (TEST_Z(eax, eax)) goto loc_00441A0D; /* je: equal / zero */

loc_00441A28:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_0043D75A(); /* call 0x0043D75A */

loc_00441A30:
    goto loc_00441A52;

loc_00441A32:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C45C), _icall_esp); /* indirect call */
    }

loc_00441A39:
    goto loc_00441A52;

loc_00441A3B:
    eax = MEM32(0xFE820010u);
    eax = eax & 0xFFFFFFFCu;
    if (CMP_B(eax, 4)) goto loc_00441A3B; /* jb: below (unsigned <) */

loc_00441A48:
    MEM32(-25034484) = 1;

loc_00441A52:
    ecx = ebp + -16;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00441A5A:
    eax = MEM32(ebp + 8);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441A7F
 * Original: 0x00441A7F - 0x00441AFC (125 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441A7F(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00441A7F:
    PUSH32(esp, esi);
    PUSH32(esp, 1);
    esi = ecx;
    PUSH32(esp, 0); sub_00441987(); /* call 0x00441987 */

loc_00441A89:
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_00441399(); /* call 0x00441399 */

loc_00441A92:
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); sub_004413D0(); /* call 0x004413D0 */

loc_00441A9B:
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_00441407(); /* call 0x00441407 */

loc_00441AA4:
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_00441462(); /* call 0x00441462 */

loc_00441AAD:
    eax = 0xFFFF;
    MEM32(0xFE802054u) = eax;
    MEM32(0xFE802060u) = eax;
    MEM32(0xFE80206Cu) = eax;
    MEM32(0xFE802058u) = eax;
    MEM32(0xFE802064u) = eax;
    MEM32(0xFE802070u) = eax;
    MEM32(0xFE80205Cu) = eax;
    MEM32(0xFE802068u) = eax;
    MEM32(0xFE802074u) = eax;
    MEM32(-24903684) = 0;
    ecx = esi + 0x14;
    MEM32(-24772612) = 1;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_00442245(); return; /* tail jmp 0x00442245 */

}

/**
 * sub_00441AFC
 * Original: 0x00441AFC - 0x00441B68 (108 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441AFC(void)
{
    int _flags = 0; /* fallback flag var */

loc_00441AFC:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, 0); sub_00441A7F(); /* call 0x00441A7F */

loc_00441B05:
    ecx = esi;
    PUSH32(esp, 0); sub_00441807(); /* call 0x00441807 */

loc_00441B0C:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_00441B63; /* jl: less (signed <) */

loc_00441B12:
    ecx = esi;
    PUSH32(esp, 0); sub_0044173A(); /* call 0x0044173A */

loc_00441B19:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_00441B63; /* jl: less (signed <) */

loc_00441B1F:
    ecx = esi;
    PUSH32(esp, 0); sub_00440F2A(); /* call 0x00440F2A */

loc_00441B26:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_00441B63; /* jl: less (signed <) */

loc_00441B2C:
    ecx = esi;
    PUSH32(esp, 0); sub_004412E0(); /* call 0x004412E0 */

loc_00441B33:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_00441B63; /* jl: less (signed <) */

loc_00441B39:
    ecx = esi;
    PUSH32(esp, 0); sub_00441646(); /* call 0x00441646 */

loc_00441B40:
    edi = eax;
    if (TEST_S(edi, edi)) goto loc_00441B63; /* jl: less (signed <) */

loc_00441B46:
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); sub_00441462(); /* call 0x00441462 */

loc_00441B4F:
    ecx = MEM32(esi + 0x18);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, 0); sub_00441F1B(); /* call 0x00441F1B */

loc_00441B59:
    ecx = MEM32(esi + 0x14);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, 0); sub_00441F1B(); /* call 0x00441F1B */

loc_00441B63:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00441B68
 * Original: 0x00441B68 - 0x00441B70 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441B68(void)
{

loc_00441B68:
    eax = ecx;
    MEM32(0x4441E0) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00441B70
 * Original: 0x00441B70 - 0x00441B7C (12 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441B70(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00441B70:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    esi = 0x3E8;
    edi++;
    g_seh_ebp = ebp; sub_00441B8B(); return; /* tail jmp 0x00441B8B */

}

/**
 * sub_00441B9D
 * Original: 0x00441B9D - 0x00441BCC (47 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441B9D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00441B9D:
    eax = MEM32(0xFEC0012Cu);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    ebx++;
    (void)0; /* test LO8(eax), 2 - flags set for next jcc */
    PUSH32(esp, edi);
    edi = 0x3E8;
    if (TEST_NZ(LO8(eax), 2)) goto loc_00441BB9; /* jne: not equal / not zero */

loc_00441BB1:
    eax = eax | 2;
    MEM32(0xFEC0012Cu) = eax;

loc_00441BB9:
    if (TEST_Z(LO8(eax), 8)) goto loc_00441BC5; /* je: equal / zero */

loc_00441BBD:
    eax = eax & 0xFFFFFFF3u;
    MEM32(0xFEC0012Cu) = eax;

loc_00441BC5:
    esi = 0x100;
    g_seh_ebp = ebp; sub_00441BDB(); return; /* tail jmp 0x00441BDB */

}

/**
 * sub_00441BED
 * Original: 0x00441BED - 0x00441C01 (20 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441BED(void)
{
    int _flags = 0; /* fallback flag var */

loc_00441BED:
    PUSH32(esp, 2);
    eax = ecx + 0x38;
    POP32(esp, ecx);

loc_00441BF3:
    SET_LO8(edx, MEM8(eax));
    MEM8(eax + 1) = MEM8(eax + 1) + LO8(edx);
    MEM8(eax) = 0;
    eax++;
    eax++;
    ecx--;
    if ((ecx != 0)) goto loc_00441BF3; /* jne: not equal / not zero */

loc_00441C00:
    esp += 4; return; /* ret */

}

/**
 * sub_00441C01
 * Original: 0x00441C01 - 0x00441C1E (29 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441C01(void)
{
    int _flags = 0; /* fallback flag var */

loc_00441C01:
    PUSH32(esp, 0); sub_00441B70(); /* call 0x00441B70 */

loc_00441C06:
    if (TEST_Z(eax, eax)) goto loc_00441C1B; /* je: equal / zero */

loc_00441C0A:
    SET_LO16(ecx, MEM16(esp + 8));
    edx = MEM32(esp + 4);
    MEM16(edx * 2 + -20971520) = LO16(ecx);

loc_00441C1B:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00441C1E
 * Original: 0x00441C1E - 0x00441C36 (24 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441C1E(void)
{
    int _flags = 0; /* fallback flag var */

loc_00441C1E:
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, 0x13);
    PUSH32(esp, 0); sub_00441C01(); /* call 0x00441C01 */

loc_00441C29:
    if (TEST_NZ(eax, eax)) goto loc_00441C32; /* jne: not equal / not zero */

loc_00441C2D:
    esi = 0x80004005u;

loc_00441C32:
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00441C36
 * Original: 0x00441C36 - 0x00441C65 (47 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441C36(void)
{
    uint32_t ebp;

loc_00441C36:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441C4A:
    eax = MEM32(esi);
    eax = MEM32(eax * 4 + 0x443B80);
    ecx = ebp + -8;
    MEM8(eax + -20971253) = 0;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00441C62:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_00441C65
 * Original: 0x00441C65 - 0x00441CB0 (75 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441C65(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441C65:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441C7A:
    if (CMP_EQ(MEM8(ebp + 0xC), 0)) { sub_00441CB0(); return; } /* je: equal / zero */

loc_00441C80:
    SET_LO8(ebx, MEM8(ebp + 8));
    SET_LO8(ecx, LO8(ebx));
    SET_LO8(ecx, LO8(ecx) + MEM8(ebp + 0xC));
    SET_LO8(ecx, LO8(ecx) - 1);
    if (TEST_Z(MEM8(esi + 0xC), 1)) goto loc_00441C98; /* je: equal / zero */

loc_00441C90:
    SET_LO8(ebx, LO8(ebx) & 0x1F);
    SET_LO8(ecx, LO8(ecx) & 0x1F);
    g_seh_ebp = ebp; sub_00441CB4(); return; /* tail jmp 0x00441CB4 */

loc_00441C98:
    eax = ZX8(LO8(ebx));
    PUSH32(esp, edi);
    edi = ZX8(MEM8(ebp + 0xC));
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)edi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)edi)); }
    eax = ZX8(LO8(ecx));
    SET_LO8(ebx, LO8(edx));
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)edi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)edi)); }
    POP32(esp, edi);
    SET_LO8(ecx, LO8(edx));
    g_seh_ebp = ebp; sub_00441CB4(); return; /* tail jmp 0x00441CB4 */

}

/**
 * sub_00441CF5
 * Original: 0x00441CF5 - 0x00441D26 (49 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441CF5(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441CF5:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441D09:
    if (CMP_NE(MEM32(esi), 1)) goto loc_00441D19; /* jne: not equal / not zero */

loc_00441D0E:
    eax = MEM32(ebp + 8);
    MEM32(esi + 0x28) = eax;
    MEM32(0xFEC0017Cu) = eax;

loc_00441D19:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00441D21:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441D26
 * Original: 0x00441D26 - 0x00441D54 (46 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441D26(void)
{

loc_00441D26:
    eax = ZX8(MEM8(ecx + 0x25));
    edx = MEM32(ecx + 0x18);
    SET_LO16(eax, MEM16(edx + eax * 8 + 4));
    edx = MEM32(ecx);
    edx = MEM32(edx * 4 + 0x443B80);
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    esi = esi >> 1;
    SET_LO16(eax, LO16(eax) - LO16(esi));
    MEM16(edx + -20971256) = LO16(eax);
    MEM32(ecx + 0x2C) = MEM32(ecx + 0x2C) & 0;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441D62
 * Original: 0x00441D62 - 0x00441D99 (55 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441D62(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441D62:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441D76:
    PUSH32(esp, 1);
    PUSH32(esp, 0x30);
    PUSH32(esp, 0x626F5344);
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_00441D84:
    (void)0; /* test eax, eax - flags set for next jcc */
    ecx = MEM32(ebp + 8);
    if (TEST_Z(eax, eax)) { sub_00441D99(); return; } /* je: equal / zero */

loc_00441D8B:
    MEM32(eax) = ecx;
    MEM32(eax + 0x28) = 0x2000000;
    MEM32(eax + 8) = esi;
    g_seh_ebp = ebp; sub_00441D9B(); return; /* tail jmp 0x00441D9B */

}

/**
 * sub_00441DCA
 * Original: 0x00441DCA - 0x00441E5B (145 bytes, 52 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441DCA(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441DCA:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441DDE:
    eax = MEM32(esi + 0xC);
    if (TEST_Z(LO8(eax), 2)) goto loc_00441DEE; /* je: equal / zero */

loc_00441DE5:
    eax = eax & 0xFFFFFFFDu;
    MEM8(esi + 0x24) = MEM8(esi + 0x24) - 1;
    MEM32(esi + 0xC) = eax;

loc_00441DEE:
    SET_LO8(eax, MEM8(esi + 0x25));
    SET_LO8(eax, LO8(eax) + MEM8(esi + 0x24));
    ecx = MEM32(esi + 0x18);
    edx = MEM32(ebp + 8);
    SET_LO8(eax, LO8(eax) & 0x1F);
    eax = ZX8(LO8(eax));
    eax = eax << 3;
    MEM32(eax + ecx) = edx;
    edx = MEM32(esi + 0x18);
    ecx = MEM32(ebp + 0xC);
    ecx = ecx >> 1;
    MEM16(edx + eax + 4) = LO16(ecx);
    ecx = MEM32(esi + 0x18);
    ecx = ecx + eax + 4;
    MEM16(ecx + 2) = MEM16(ecx + 2) & 0xC000;
    ecx = MEM32(esi + 0x18);
    ecx = ecx + eax + 4;
    MEM8(ecx + 3) = MEM8(ecx + 3) | 0x40;
    ecx = MEM32(esi + 0x18);
    eax = ecx + eax + 4;
    MEM8(eax + 3) = MEM8(eax + 3) | 0x80;
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi + 0x24));
    SET_LO8(eax, LO8(eax) + 1);
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi + 0x25));
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00441C65(); /* call 0x00441C65 */

loc_00441E4E:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00441E56:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00441E5B
 * Original: 0x00441E5B - 0x00441ECD (114 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441E5B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441E5B:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441E6F:
    eax = MEM32(esi);
    eax = MEM32(eax * 4 + 0x443B80);
    MEM8(eax + -20971253) = 2;
    eax = MEM32(esi);
    eax = MEM32(eax * 4 + 0x443B80);
    SET_LO8(ecx, MEM8(eax + -20971253));
    SET_LO8(ecx, LO8(ecx) & 2);

loc_00441E91:
    if (TEST_NZ(LO8(ecx), LO8(ecx))) goto loc_00441E91; /* jne: not equal / not zero */

loc_00441E95:
    ecx = MEM32(esi + 0x1C);
    MEM32(eax + -20971264) = ecx;
    if (CMP_NE(MEM32(esi), 1)) goto loc_00441EAB; /* jne: not equal / not zero */

loc_00441EA3:
    eax = MEM32(esi + 0x28);
    MEM32(0xFEC0017Cu) = eax;

loc_00441EAB:
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi + 0x24));
    PUSH32(esp, 1);
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi + 0x25));
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00441C65(); /* call 0x00441C65 */

loc_00441EC2:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00441ECA:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_00441ECD
 * Original: 0x00441ECD - 0x00441F1B (78 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441ECD(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441ECD:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = 0; /* xor self */
    ecx = ebp + -8;
    MEM32(ebp + -4) = edi;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441EE3:
    ecx = esi;
    PUSH32(esp, 0); sub_00441C36(); /* call 0x00441C36 */

loc_00441EEA:
    ecx = esi;
    PUSH32(esp, 0); sub_00441E5B(); /* call 0x00441E5B */

loc_00441EF1:
    PUSH32(esp, 1);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_00441C65(); /* call 0x00441C65 */

loc_00441EFE:
    MEM32(esi + 0xC) = MEM32(esi + 0xC) & 0xFFFFFFFDu;
    if (CMP_EQ(MEM32(ebp + 8), edi)) goto loc_00441F0D; /* je: equal / zero */

loc_00441F07:
    MEM32(esi + 4) = edi;
    MEM32(esi + 0x2C) = edi;

loc_00441F0D:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00441F15:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441F1B
 * Original: 0x00441F1B - 0x00441F75 (90 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441F1B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00441F1B:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441F2F:
    eax = MEM32(esi);
    eax = MEM32(eax * 4 + 0x443B80);
    if (TEST_Z(MEM8(eax + -20971258), 1)) goto loc_00441F48; /* je: equal / zero */

loc_00441F41:
    ecx = esi;
    PUSH32(esp, 0); sub_00441E5B(); /* call 0x00441E5B */

loc_00441F48:
    if (CMP_EQ(MEM32(ebp + 8), 0xFFFFFFFFu)) goto loc_00441F58; /* je: equal / zero */

loc_00441F4E:
    PUSH32(esp, MEM32(ebp + 8));
    ecx = esi;
    PUSH32(esp, 0); sub_00441D26(); /* call 0x00441D26 */

loc_00441F58:
    eax = MEM32(esi);
    eax = MEM32(eax * 4 + 0x443B80);
    ecx = ebp + -8;
    MEM8(eax + -20971253) = 0x1D;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00441F70:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00441F75
 * Original: 0x00441F75 - 0x00442017 (162 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00441F75(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_00441F75:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_00441F8B:
    eax = MEM32(ebp + 8);
    PUSH32(esp, 1);
    MEM32(esi + 0xC) = eax;
    eax = MEM32(ebp + 0xC);
    PUSH32(esp, 4);
    MEM32(esi + 0x10) = eax;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, 0x1000);
    PUSH32(esp, 0x100);
    MEM32(esi + 0x14) = eax;
    PUSH32(esp, 0); sub_0043A506(); /* call 0x0043A506 */

loc_00441FB0:
    edi = eax;
    edi = (uint32_t)(-(int32_t)edi);
    edi = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    edi = edi & 0x7FF8FFF2;
    ebx = 0x8007000Eu;
    edi = edi + ebx;
    MEM32(esi + 0x18) = eax;
    if (((int32_t)edi < 0)) goto loc_00442006; /* js: sign (negative) */

loc_00441FC8:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C478), _icall_esp); /* indirect call */
    }

loc_00441FCF:
    (void)0; /* test MEM8(ebp + 8), 1 - flags set for next jcc */
    MEM32(esi + 0x1C) = eax;
    if (TEST_Z(MEM8(ebp + 8), 1)) goto loc_00441FFB; /* je: equal / zero */

loc_00441FD8:
    PUSH32(esp, 1);
    PUSH32(esp, 4);
    PUSH32(esp, 0x1000);
    PUSH32(esp, 0x2000);
    PUSH32(esp, 0); sub_0043A506(); /* call 0x0043A506 */

loc_00441FEB:
    MEM32(esi + 0x20) = eax;
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    eax = eax & 0x7FF8FFF2;
    eax = eax + ebx;
    edi = eax;

loc_00441FFB:
    if (TEST_S(edi, edi)) goto loc_00442006; /* jl: less (signed <) */

loc_00441FFF:
    ecx = esi;
    PUSH32(esp, 0); sub_00441E5B(); /* call 0x00441E5B */

loc_00442006:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0044200E:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00442017
 * Original: 0x00442017 - 0x00442065 (78 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442017(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00442017:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0044202B:
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0); sub_00441ECD(); /* call 0x00441ECD */

loc_00442034:
    eax = MEM32(esi + 0x18);
    if (TEST_Z(eax, eax)) goto loc_00442045; /* je: equal / zero */

loc_0044203B:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A555(); /* call 0x0043A555 */

loc_00442041:
    MEM32(esi + 0x18) = MEM32(esi + 0x18) & 0;

loc_00442045:
    eax = MEM32(esi + 0x20);
    if (TEST_Z(eax, eax)) goto loc_00442056; /* je: equal / zero */

loc_0044204C:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043A555(); /* call 0x0043A555 */

loc_00442052:
    MEM32(esi + 0x20) = MEM32(esi + 0x20) & 0;

loc_00442056:
    MEM32(esi + 0x1C) = MEM32(esi + 0x1C) & 0;
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_00442062:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_00442065
 * Original: 0x00442065 - 0x004420B3 (78 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442065(void)
{
    int _flags = 0; /* fallback flag var */

loc_00442065:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(ecx, MEM8(esi + 0x24));
    ebx = 0; /* xor self */
    if (CMP_EQ(LO8(ecx), LO8(ebx))) goto loc_004420B0; /* je: equal / zero */

loc_00442072:
    SET_LO8(eax, MEM8(esi + 0x25));
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x18);
    edx = ZX8(LO8(eax));
    edx = MEM32(edi + edx * 8 + 4);
    edx = edx & 0xFFFF;
    MEM32(esi + 4) = MEM32(esi + 4) + edx;
    (void)0; /* test MEM8(esi + 0xC), 1 - flags set for next jcc */
    POP32(esp, edi);
    PUSH32(esp, ebx);
    if (TEST_Z(MEM8(esi + 0xC), 1)) goto loc_00442098; /* je: equal / zero */

loc_00442091:
    if (CMP_BE(LO8(ecx), 2)) { sub_004420B3(); return; } /* jbe: below or equal (unsigned <=) */

loc_00442096:
    SET_LO8(ecx, LO8(ecx) - 1);

loc_00442098:
    SET_LO8(eax, LO8(eax) + 1);
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    ecx = esi;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00441C65(); /* call 0x00441C65 */

loc_004420A4:
    eax = MEM32(esi + 0x10);
    if (CMP_EQ(eax, ebx)) goto loc_004420B0; /* je: equal / zero */

loc_004420AB:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(esi + 0x14));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(eax, _icall_esp); /* indirect call */
    }

loc_004420B0:
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_004420BC
 * Original: 0x004420BC - 0x00442186 (202 bytes, 67 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004420BC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004420BC:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x14;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(-20971216);
    ecx = ecx & 0x51;
    MEM32(ebp + -16) = ecx;
    if ((ecx == 0)) { sub_00442186(); return; } /* je: equal / zero */

loc_004420D7:
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, ebx);
    MEM32(ebp + -12) = 0x443B8C;
    MEM32(ebp + -12) = MEM32(ebp + -12) - esi;
    PUSH32(esp, edi);
    MEM32(ebp + -4) = 0x80000000u;
    edi = esi;
    ebx = esi + 0x38;

loc_004420F3:
    eax = MEM32(ebp + -12);
    if (TEST_Z(MEM32(eax + edi), ecx)) goto loc_0044214E; /* je: equal / zero */

loc_004420FB:
    eax = MEM32(edi);
    if (TEST_Z(eax, eax)) goto loc_0044214E; /* je: equal / zero */

loc_00442101:
    edx = MEM32(eax);
    edx = MEM32(edx * 4 + 0x443B80);
    edx = ZX16(MEM16(edx + -20971258));
    (void)0; /* test LO8(edx), 8 - flags set for next jcc */
    MEM32(ebp + -20) = edx;
    if (TEST_Z(LO8(edx), 8)) goto loc_00442138; /* je: equal / zero */

loc_00442119:
    ecx = MEM32(ebp + -8);
    edx = 0; /* xor self */
    edx++;
    edx = edx << LO8(ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) | edx;
    if (TEST_Z(MEM8(esi + 8), 1)) goto loc_00442133; /* je: equal / zero */

loc_0044212A:
    ecx = eax;
    PUSH32(esp, 0); sub_00442065(); /* call 0x00442065 */

loc_00442131:
    goto loc_00442135;

loc_00442133:
    MEM8(ebx) = MEM8(ebx) + 1;

loc_00442135:
    ecx = MEM32(ebp + -16);

loc_00442138:
    eax = MEM32(edi);
    eax = MEM32(eax);
    eax = MEM32(eax * 4 + 0x443B80);
    SET_LO16(edx, MEM16(ebp + -20));
    MEM16(eax + -20971258) = LO16(edx);

loc_0044214E:
    MEM32(ebp + -8) = MEM32(ebp + -8) + 1;
    ebx++;
    ebx++;
    edi = edi + 4;
    if (CMP_B(MEM32(ebp + -8), 2)) goto loc_004420F3; /* jb: below (unsigned <) */

loc_0044215C:
    (void)0; /* test MEM8(esi + 8), 1 - flags set for next jcc */
    POP32(esp, edi);
    POP32(esp, ebx);
    if (TEST_NZ(MEM8(esi + 8), 1)) goto loc_0044217B; /* jne: not equal / not zero */

loc_00442164:
    if (TEST_Z(MEM8(ebp + -4), 3)) goto loc_0044217B; /* je: equal / zero */

loc_0044216A:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    esi = esi + 0x1C;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C40C), _icall_esp); /* indirect call */
    }

loc_00442178:
    ecx = MEM32(ebp + -16);

loc_0044217B:
    ecx = ecx & 0xFFFFFFFEu;
    MEM32(-20971216) = ecx;
    g_seh_ebp = ebp; sub_0044218A(); return; /* tail jmp 0x0044218A */

}

/**
 * sub_00442190
 * Original: 0x00442190 - 0x004421E9 (89 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442190(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00442190:
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebp = ecx;

loc_00442197:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x441D54);
    PUSH32(esp, 0x4441E8);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C4B4), _icall_esp); /* indirect call */
    }

loc_004421A8:
    ebx = 0; /* xor self */
    edi = ebp;
    esi = ebp + 0x39;
    MEM32(esp + 0x10) = 2;

loc_004421B7:
    if (CMP_EQ(MEM8(esi), 0)) goto loc_004421D4; /* je: equal / zero */

loc_004421BC:
    ebx = 0; /* xor self */
    ebx++;
    if (CMP_EQ(MEM32(edi), 0)) goto loc_004421D1; /* je: equal / zero */

loc_004421C4:
    ecx = MEM32(edi);
    PUSH32(esp, 0); sub_00442065(); /* call 0x00442065 */

loc_004421CB:
    MEM8(esi) = MEM8(esi) - 1;
    if ((MEM8(esi) != 0)) goto loc_004421C4; /* jne: not equal / not zero */

loc_004421CF:
    goto loc_004421D4;

loc_004421D1:
    MEM8(esi) = 0;

loc_004421D4:
    edi = edi + 4;
    esi++;
    esi++;
    MEM32(esp + 0x10) = MEM32(esp + 0x10) - 1;
    if ((MEM32(esp + 0x10) != 0)) goto loc_004421B7; /* jne: not equal / not zero */

loc_004421DF:
    if (TEST_NZ(ebx, ebx)) goto loc_00442197; /* jne: not equal / not zero */

loc_004421E3:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00442206
 * Original: 0x00442206 - 0x00442245 (63 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442206(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00442206:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0044221B:
    eax = MEM32(ebp + 8);
    esi = esi + eax * 4;
    edi = MEM32(esi);
    if (TEST_Z(edi, edi)) goto loc_00442237; /* je: equal / zero */

loc_00442227:
    ecx = edi;
    PUSH32(esp, 0); sub_00442017(); /* call 0x00442017 */

loc_0044222E:
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_00442234:
    MEM32(esi) = MEM32(esi) & 0;

loc_00442237:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_0044223F:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00442245
 * Original: 0x00442245 - 0x004422B4 (111 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442245(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00442245:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = ecx;
    ebx = 0; /* xor self */
    ecx = ebp + -8;
    MEM32(ebp + -4) = ebx;
    PUSH32(esp, 0); sub_00437410(); /* call 0x00437410 */

loc_0044225B:
    if (CMP_EQ(MEM32(0x4441E8), ebx)) goto loc_00442274; /* je: equal / zero */

loc_00442263:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x4441E8);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C498), _icall_esp); /* indirect call */
    }

loc_0044226E:
    MEM32(0x4441E8) = ebx;

loc_00442274:
    PUSH32(esp, esi);
    esi = edi + 0x1C;
    if (CMP_NE(MEM16(esi), 0x13)) goto loc_00442288; /* jne: not equal / not zero */

loc_0044227E:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C4B0), _icall_esp); /* indirect call */
    }

loc_00442285:
    MEM16(esi) = ~MEM16(esi);

loc_00442288:
    esi = edi + 0xC;
    if (CMP_EQ(MEM32(esi), ebx)) goto loc_00442299; /* je: equal / zero */

loc_0044228F:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C43C), _icall_esp); /* indirect call */
    }

loc_00442297:
    MEM32(esi) = ebx;

loc_00442299:
    POP32(esp, esi);

loc_0044229A:
    PUSH32(esp, ebx);
    ecx = edi;
    PUSH32(esp, 0); sub_00442206(); /* call 0x00442206 */

loc_004422A2:
    ebx++;
    if (CMP_B(ebx, 2)) goto loc_0044229A; /* jb: below (unsigned <) */

loc_004422A8:
    ecx = ebp + -8;
    PUSH32(esp, 0); sub_00437432(); /* call 0x00437432 */

loc_004422B0:
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_004422D0
 * Original: 0x004422D0 - 0x004422F0 (32 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004422D0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004422D0:
    PUSH32(esp, ebp);
    ebp = esp;
    eax = MEM32(ebp + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = ecx;
    MEM32(edi + 8) = eax;
    PUSH32(esp, 0); sub_00441B9D(); /* call 0x00441B9D */

loc_004422E2:
    if (TEST_NZ(eax, eax)) { sub_004422F0(); return; } /* jne: not equal / not zero */

loc_004422E6:
    ebx = 0x88780078u;
    g_seh_ebp = ebp; sub_004423A7(); return; /* tail jmp 0x004423A7 */

}

/**
 * sub_004423AF
 * Original: 0x004423AF - 0x004423B5 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004423AF(void)
{

loc_004423AF:
    eax = 0xF458;
    esp += 4; return; /* ret */

}

/**
 * sub_004423B5
 * Original: 0x004423B5 - 0x0044243D (136 bytes, 45 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004423B5(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004423B5:
    PUSH32(esp, ebp);
    ebp = esp;
    eax = MEM32(ebp + 8);
    ecx = 0; /* xor self */
    eax = eax - ecx;
    if ((eax == 0)) { sub_0044243D(); return; } /* je: equal / zero */

loc_004423C1:
    eax--;
    if ((eax == 0)) goto loc_00442429; /* je: equal / zero */

loc_004423C4:
    eax--;
    if ((eax == 0)) goto loc_00442415; /* je: equal / zero */

loc_004423C7:
    eax--;
    if ((eax == 0)) goto loc_00442401; /* je: equal / zero */

loc_004423CA:
    eax--;
    if ((eax == 0)) goto loc_004423ED; /* je: equal / zero */

loc_004423CD:
    eax--;
    eax = MEM32(ebp + 0xC);
    if ((eax == 0)) goto loc_004423DC; /* je: equal / zero */

loc_004423D3:
    MEM32(eax) = ecx;
    eax = MEM32(ebp + 0x10);
    MEM32(eax) = ecx;
    g_seh_ebp = ebp; sub_0044244F(); return; /* tail jmp 0x0044244F */

loc_004423DC:
    MEM32(eax) = 0x538258;
    eax = MEM32(ebp + 0x10);
    MEM32(eax) = 0xC9;
    g_seh_ebp = ebp; sub_0044244F(); return; /* tail jmp 0x0044244F */

loc_004423ED:
    eax = MEM32(ebp + 0xC);
    MEM32(eax) = 0x537F68;
    eax = MEM32(ebp + 0x10);
    MEM32(eax) = 0xBC;
    g_seh_ebp = ebp; sub_0044244F(); return; /* tail jmp 0x0044244F */

loc_00442401:
    eax = MEM32(ebp + 0xC);
    MEM32(eax) = 0x536418;
    eax = MEM32(ebp + 0x10);
    MEM32(eax) = 0x6D3;
    g_seh_ebp = ebp; sub_0044244F(); return; /* tail jmp 0x0044244F */

loc_00442415:
    eax = MEM32(ebp + 0xC);
    MEM32(eax) = 0x534AD0;
    eax = MEM32(ebp + 0x10);
    MEM32(eax) = 0x652;
    g_seh_ebp = ebp; sub_0044244F(); return; /* tail jmp 0x0044244F */

loc_00442429:
    eax = MEM32(ebp + 0xC);
    MEM32(eax) = 0x532948;
    eax = MEM32(ebp + 0x10);
    MEM32(eax) = 0x862;
    g_seh_ebp = ebp; sub_0044244F(); return; /* tail jmp 0x0044244F */

}

/**
 * sub_00442453
 * Original: 0x00442453 - 0x00442460 (13 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442453(void)
{

loc_00442453:
    eax = ecx;
    ecx = 0; /* xor self */
    MEM32(eax + 4) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 8) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00442460
 * Original: 0x00442460 - 0x00442464 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442460(void)
{

loc_00442460:
    eax = MEM32(ecx + 8);
    esp += 4; return; /* ret */

}

/**
 * sub_00442464
 * Original: 0x00442464 - 0x004424DB (119 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442464(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00442464:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x30;
    edx = MEM32(ecx);
    edx = MEM32(edx + 0x10);
    edx = MEM32(edx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    eax = edi;
    eax = eax >> 2;
    MEM32(edx + 0x438) = eax;
    eax = MEM32(ecx);
    eax = MEM32(eax + 0x10);
    eax = MEM32(eax);
    MEM32(eax + 0x43C) = 0x600;
    edx = MEM32(ecx);
    eax = ebp + -44;
    MEM32(ebp + 8) = 3;

loc_0044249E:
    ebx = MEM32(edx + 0x10);
    ebx = MEM32(ebx);
    ebx = ebx + edi;
    MEM32(eax + -4) = ebx;
    ebx = MEM32(edx + 0x10);
    ebx = MEM32(ebx + 4);
    ebx = ebx + edi;
    MEM32(eax) = ebx;
    MEM32(eax + 4) = 0x1000;
    edi = edi + 0x1000;
    eax = eax + 0x10;
    MEM32(ebp + 8) = MEM32(ebp + 8) - 1;
    if ((MEM32(ebp + 8) != 0)) goto loc_0044249E; /* jne: not equal / not zero */

loc_004424C7:
    ecx = MEM32(ecx + 4);
    PUSH32(esp, 3);
    eax = ebp + -48;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0043B340(); /* call 0x0043B340 */

loc_004424D5:
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004424DB
 * Original: 0x004424DB - 0x00442503 (40 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004424DB(void)
{

loc_004424DB:
    eax = MEM32(ecx);
    eax = MEM32(eax + 0x10);
    eax = MEM32(eax);
    edx = MEM32(esp + 4);
    MEM32(eax + 0x440) = edx;
    ecx = MEM32(ecx);
    ecx = MEM32(ecx + 0x10);
    eax = MEM32(esp + 8);
    ecx = MEM32(ecx);
    eax = eax >> 2;
    MEM32(ecx + 0x444) = eax;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00442503
 * Original: 0x00442503 - 0x00442548 (69 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442503(void)
{

loc_00442503:
    eax = MEM32(ecx);
    eax = MEM32(eax + 0x10);
    eax = MEM32(eax);
    edx = MEM32(esp + 4);
    MEM32(eax + 0x448) = edx;
    eax = MEM32(ecx);
    eax = MEM32(eax + 0x10);
    edx = MEM32(eax);
    eax = 0; /* xor self */
    eax++;
    MEM32(edx + 0x460) = eax;
    edx = MEM32(ecx);
    edx = MEM32(edx + 0x10);
    edx = MEM32(edx);
    MEM32(edx + 0x468) = eax;
    ecx = MEM32(ecx);
    ecx = MEM32(ecx + 0x10);
    eax = MEM32(esp + 8);
    ecx = MEM32(ecx);
    eax = eax >> 2;
    MEM32(ecx + 0x44C) = eax;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00442548
 * Original: 0x00442548 - 0x00442565 (29 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442548(void)
{
    int _flags = 0; /* fallback flag var */

loc_00442548:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    if (TEST_Z(edi, edi)) goto loc_00442562; /* je: equal / zero */

loc_00442552:
    ecx = edi;
    PUSH32(esp, 0); sub_00440B82(); /* call 0x00440B82 */

loc_00442559:
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_0043A5D5(); /* call 0x0043A5D5 */

loc_0044255F:
    MEM32(esi) = MEM32(esi) & 0;

loc_00442562:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00442565
 * Original: 0x00442565 - 0x00442599 (52 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442565(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00442565:
    PUSH32(esp, ebp);
    ebp = esp + -116;
    esp = esp - 0x94;
    eax = MEM32(ebp + 0x7C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 1);
    PUSH32(esp, 0x28);
    esi = ecx;
    PUSH32(esp, 0x626F5344);
    MEM32(esi + 4) = eax;
    PUSH32(esp, 0); sub_0043A56D(); /* call 0x0043A56D */

loc_00442589:
    ebx = 0; /* xor self */
    if (CMP_EQ(eax, ebx)) { sub_00442599(); return; } /* je: equal / zero */

loc_0044258F:
    PUSH32(esp, ebx);
    ecx = eax;
    PUSH32(esp, 0); sub_00440B68(); /* call 0x00440B68 */

loc_00442597:
    g_seh_ebp = ebp; sub_0044259B(); return; /* tail jmp 0x0044259B */

}

/**
 * sub_00442698
 * Original: 0x00442698 - 0x0044270E (118 bytes, 52 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00442698(void)
{
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_00442698:
    MEM32(eax) = MEM32(eax) + eax;
    MEM32(eax) = MEM32(eax) + eax;
    (void)0; /* cmp MEM8(ebx + -301989888), 2 - flags set for next jcc */
    MEM8(eax + eax) = MEM8(eax + eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) - LO8(eax) - _cf; /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + 0x28);
    esp++;
    SET_HI8(eax, HI8(eax) + HI8(ebx));
    /* TODO: daa  */
    esp++;
    SET_HI8(eax, HI8(eax) + HI8(edx));
    /* TODO: daa  */
    esp++;
    SET_HI8(eax, HI8(eax) + HI8(ecx));
    /* TODO: daa  */
    esp++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax + 0xBB) = MEM8(eax + 0xBB) + LO8(eax);
    if (_flags /* ja: above (unsigned >) */) (void)0; /* goto loc_004426D0 - dead code, label not in function */

loc_004426CF:
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + HI8(ecx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax) + _cf; /* adc */
    MEM8(eax) = MEM8(eax) + 0;
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    MEM8(eax) = MEM8(eax) + HI8(ebx);
    /* wait - FPU sync */
    if (_flags /* jno: not overflow */) (void)0; /* goto loc_004426EA - dead code, label not in function */

loc_004426E9:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(edx);
    MEM8(eax + 0xAA0000) = MEM8(eax + 0xAA0000) + LO8(eax);
    (void)0; /* cmp MEM8(ebx + -255887), LO8(ebx) - flags set for next jcc */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(edi + edi * 8 + 0xFFFF), _icall_esp); /* indirect call */
    }

loc_00442702:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, edx);
    eax = 0x7AE13FBE;
    PUSH32(esp, esp);
    /* TODO: aas  */
    /* TODO: salc  */
    /* TODO: cmc  */

}

/**
 * sub_0044472C
 * Original: 0x0044472C - 0x00444937 (523 bytes, 165 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044472C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044472C:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x60;
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    (void)0; /* cmp MEM32(0x4445FC), esi - flags set for next jcc */
    MEM32(ebp + -8) = esi;
    MEM32(ebp + -4) = esi;
    MEM32(ebp + -12) = esi;
    if (CMP_NE(MEM32(0x4445FC), esi)) goto loc_00444932; /* jne: not equal / not zero */

loc_0044474A:
    ecx = MEM32(ebp + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    MEM32(0x4445FC) = 1;
    PUSH32(esp, 0); sub_00444A64(); /* call 0x00444A64 */

loc_0044475E:
    MEM32(ebp + -16) = eax;
    eax = 0x444444;
    ebx = 0x44444C;
    (void)0; /* cmp eax, ebx - flags set for next jcc */
    edi = eax;
    if (CMP_AE(eax, ebx)) goto loc_004447E5; /* jae: above or equal (unsigned >=) */

loc_00444771:
    eax = MEM32(edi);
    if (TEST_Z(eax, eax)) goto loc_004447BE; /* je: equal / zero */

loc_00444777:
    eax = MEM32(eax + 4);
    MEM32(ebp + esi * 4 + -96) = eax;
    esi++;
    if (CMP_NE(MEM32(ebp + -16), 0)) goto loc_00444793; /* jne: not equal / not zero */

loc_00444785:
    ecx = MEM32(ebp + 8);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00444A2D(); /* call 0x00444A2D */

loc_0044478E:
    ecx = MEM32(edi);
    MEM8(ecx + 1) = LO8(eax);

loc_00444793:
    eax = MEM32(edi);
    eax = MEM32(eax + 0x14);
    if (TEST_Z(eax, eax)) goto loc_0044479E; /* je: equal / zero */

loc_0044479C:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(eax, _icall_esp); /* indirect call */
    }

loc_0044479E:
    eax = MEM32(edi);
    ecx = MEM32(eax + 0x28);
    (void)0; /* test LO8(ecx), 4 - flags set for next jcc */
    eax = ZX8(MEM8(eax + 1));
    if (TEST_Z(LO8(ecx), 4)) goto loc_004447B1; /* je: equal / zero */

loc_004447AC:
    MEM32(ebp + -4) = MEM32(ebp + -4) + eax;
    goto loc_004447BE;

loc_004447B1:
    if (TEST_Z(LO8(ecx), 8)) goto loc_004447BB; /* je: equal / zero */

loc_004447B6:
    MEM32(ebp + -12) = MEM32(ebp + -12) + eax;
    goto loc_004447BE;

loc_004447BB:
    MEM32(ebp + -8) = MEM32(ebp + -8) + eax;

loc_004447BE:
    edi = edi + 4;
    if (CMP_B(edi, ebx)) goto loc_00444771; /* jb: below (unsigned <) */

loc_004447C5:
    if (CMP_EQ(MEM32(ebp + -12), 0)) goto loc_004447D6; /* je: equal / zero */

loc_004447CB:
    MEM16(0x530AC8) = 0xC;
    goto loc_004447EE;

loc_004447D6:
    (void)0; /* cmp MEM32(ebp + -4), 0 - flags set for next jcc */
    MEM16(0x530AC8) = 8;
    if (CMP_NE(MEM32(ebp + -4), 0)) goto loc_004447EE; /* jne: not equal / not zero */

loc_004447E5:
    MEM16(0x530AC8) = 4;

loc_004447EE:
    PUSH32(esp, 4);
    POP32(esp, eax);
    if (CMP_BE(MEM32(ebp + -8), eax)) goto loc_004447F9; /* jbe: below or equal (unsigned <=) */

loc_004447F6:
    MEM32(ebp + -8) = eax;

loc_004447F9:
    if (CMP_BE(MEM32(ebp + -4), eax)) goto loc_00444801; /* jbe: below or equal (unsigned <=) */

loc_004447FE:
    MEM32(ebp + -4) = eax;

loc_00444801:
    ecx = MEM32(ebp + -12);
    eax = MEM32(ebp + -4);
    eax = eax + ecx;
    PUSH32(esp, 8);
    POP32(esp, ecx);
    (void)0; /* cmp eax, ecx - flags set for next jcc */
    MEM32(ebp + -16) = eax;
    if (CMP_BE(eax, ecx)) goto loc_00444816; /* jbe: below or equal (unsigned <=) */

loc_00444813:
    MEM32(ebp + -16) = ecx;

loc_00444816:
    eax = MEM32(ebp + -16);
    eax = eax + MEM32(ebp + -8);
    ecx = ZX16(MEM16(0x530AC8));
    MEM32(ebp + -16) = eax;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x16);
    eax = (uint32_t)((int32_t)eax * (int32_t)0xAB);
    ebx = esi;
    ebx = ebx << 2;
    ecx = ecx + ebx;
    eax = eax + ecx;
    PUSH32(esp, 0x5F444958);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00447FC8(); /* call 0x00447FC8 */

loc_00444843:
    ecx = ebx;
    edx = ecx;
    ecx = ecx >> 2;
    MEM32(0x4445D0) = esi;
    MEM32(0x4445E8) = esi;
    MEM32(0x4445D4) = eax;
    MEM32(0x4445EC) = eax;
    edi = eax;
    esi = ebp + -96;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */
    ecx = edx;
    edx = MEM32(ebp + -16);
    ecx = ecx & 3;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx);
    esi += ecx; edi += ecx; ecx = 0; /* rep movsb */
    edi = 0; /* xor self */
    ecx = 0; /* xor self */
    eax = eax + ebx;
    (void)0; /* cmp edx, edi - flags set for next jcc */
    MEM32(0x530AD0) = ecx;
    if (CMP_BE(edx, edi)) goto loc_00444897; /* jbe: below or equal (unsigned <=) */

loc_00444881:
    MEM32(eax + 0xA7) = ecx;
    ecx = eax;
    eax = eax + 0xAB;
    edx--;
    if ((edx != 0)) goto loc_00444881; /* jne: not equal / not zero */

loc_00444891:
    MEM32(0x530AD0) = ecx;

loc_00444897:
    edx = 0; /* xor self */
    (void)0; /* cmp MEM16(0x530AC8), LO16(edi) - flags set for next jcc */
    MEM32(0x530ACC) = eax;
    MEM16(0x530ACA) = LO16(edi);
    if (CMP_BE(MEM16(0x530AC8), LO16(edi))) goto loc_004448CB; /* jbe: below or equal (unsigned <=) */

loc_004448AE:
    ecx = 0; /* xor self */

loc_004448B0:
    eax = MEM32(0x530ACC);
    eax = ecx + eax + 4;
    MEM8(eax) = MEM8(eax) & 0xFE;
    eax = ZX16(MEM16(0x530AC8));
    edx++;
    ecx = ecx + 0x16;
    if (CMP_B(edx, eax)) goto loc_004448B0; /* jb: below (unsigned <) */

loc_004448CB:
    eax = MEM32(ebp + -8);
    (void)0; /* cmp eax, edi - flags set for next jcc */
    esi = 0x4445F0;
    if (CMP_EQ(eax, edi)) goto loc_004448EC; /* je: equal / zero */

loc_004448D7:
    ecx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    MEM8(0x4445F0) = 0;
    MEM8(0x4445F1) = LO8(eax);
    PUSH32(esp, 0); sub_00444A70(); /* call 0x00444A70 */

loc_004448EC:
    eax = MEM32(ebp + -12);
    if (CMP_EQ(eax, edi)) goto loc_00444908; /* je: equal / zero */

loc_004448F3:
    ecx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    MEM8(0x4445F0) = 2;
    MEM8(0x4445F1) = LO8(eax);
    PUSH32(esp, 0); sub_00444A70(); /* call 0x00444A70 */

loc_00444908:
    eax = MEM32(ebp + -4);
    if (CMP_EQ(eax, edi)) goto loc_00444924; /* je: equal / zero */

loc_0044490F:
    ecx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    MEM8(0x4445F0) = 1;
    MEM8(0x4445F1) = LO8(eax);
    PUSH32(esp, 0); sub_00444A70(); /* call 0x00444A70 */

loc_00444924:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x530B20);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C398), _icall_esp); /* indirect call */
    }

loc_00444930:
    POP32(esp, edi);
    POP32(esp, ebx);

loc_00444932:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004449B0
 * Original: 0x004449B0 - 0x00444A2D (125 bytes, 45 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004449B0(void)
{
    int _flags = 0; /* fallback flag var */

loc_004449B0:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
    PUSH32(esp, 0x44425355);
    edi = edi + 0x18;
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_00447FC8(); /* call 0x00447FC8 */

loc_004449C4:
    esi = eax;
    if (TEST_Z(esi, esi)) goto loc_00444A28; /* je: equal / zero */

loc_004449CA:
    ecx = edi;
    edx = ecx;
    ecx = ecx >> 2;
    eax = 0; /* xor self */
    edi = esi;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx);
    edi += ecx; ecx = 0; /* rep stosb */
    MEM8(0x530B68) = MEM8(0x530B68) + 1;
    eax = ZX8(MEM8(0x530B68));
    ecx = 0x530B70;
    MEM32(esi) = eax;
    PUSH32(esp, 0); sub_00447353(); /* call 0x00447353 */

loc_004449F7:
    PUSH32(esp, MEM32(esp + 0xC));
    ecx = esi + 4;
    MEM32(ecx) = eax;
    MEM8(eax) = 0;
    eax = MEM32(ecx);
    MEM8(eax + 2) = 0x80;
    eax = MEM32(ecx);
    MEM8(eax + 1) = 0x80;
    eax = MEM32(ecx);
    MEM8(eax + 3) = 0x80;
    eax = MEM32(ecx);
    MEM32(eax + 0xC) = esi;
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi));
    esi = esi + 0x18;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00444EAC(); /* call 0x00444EAC */

loc_00444A28:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00444A2D
 * Original: 0x00444A2D - 0x00444A5E (49 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00444A2D(void)
{
    int _flags = 0; /* fallback flag var */

loc_00444A2D:
    edx = MEM32(ecx + 0x9C);
    eax = 0; /* xor self */
    if (TEST_Z(edx, edx)) goto loc_00444A5B; /* je: equal / zero */

loc_00444A39:
    ecx = MEM32(ecx + 0x98);
    (void)0; /* test ecx, ecx - flags set for next jcc */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_BE(ecx & ecx, 0)) goto loc_00444A57; /* jbe: below or equal (unsigned <=) */

loc_00444A45:
    esi = edx;

loc_00444A47:
    edi = MEM32(esi);
    if (CMP_EQ(edi, MEM32(esp + 0xC))) { sub_00444A5E(); return; } /* je: equal / zero */

loc_00444A4F:
    eax++;
    esi = esi + 8;
    if (CMP_B(eax, ecx)) goto loc_00444A47; /* jb: below (unsigned <) */

loc_00444A57:
    eax = 0; /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);

loc_00444A5B:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00444A64
 * Original: 0x00444A64 - 0x00444A70 (12 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00444A64(void)
{
    int _flags = 0; /* fallback flag var */

loc_00444A64:
    eax = 0; /* xor self */
    (void)0; /* cmp MEM32(ecx + 0x9C), eax - flags set for next jcc */
    SET_LO8(eax, (CMP_EQ(MEM32(ecx + 0x9C), eax)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_00444A70
 * Original: 0x00444A70 - 0x00444C72 (514 bytes, 198 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00444A70(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00444A70:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    eax = ZX8(MEM8(esi + 1));
    MEM32(ebp + -8) = eax;
    eax = ZX8(MEM8(esi));
    eax = eax - 0;
    edx = ecx;
    PUSH32(esp, edi);
    MEM32(ebp + -12) = edx;
    if ((eax == 0)) goto loc_00444AD0; /* je: equal / zero */

loc_00444A90:
    eax--;
    if ((eax == 0)) goto loc_00444ACB; /* je: equal / zero */

loc_00444A93:
    eax--;
    if ((eax != 0)) goto loc_00444AD4; /* jne: not equal / not zero */

loc_00444A96:
    SET_LO8(eax, MEM8(esi + 2));
    (void)0; /* cmp LO8(eax), MEM8(edx + 0x34) - flags set for next jcc */
    ebx = edx + 0x64;
    if (CMP_BE(LO8(eax), MEM8(edx + 0x34))) goto loc_00444AA4; /* jbe: below or equal (unsigned <=) */

loc_00444AA1:
    MEM8(edx + 0x34) = LO8(eax);

loc_00444AA4:
    SET_LO8(eax, MEM8(esi + 1));
    if (CMP_BE(LO8(eax), 4)) goto loc_00444AD7; /* jbe: below or equal (unsigned <=) */

loc_00444AAB:
    SET_LO8(eax, LO8(eax) - 4);
    PUSH32(esp, esi);
    ecx = edx;
    MEM8(esi + 1) = LO8(eax);
    MEM8(esi) = 1;
    PUSH32(esp, 0); sub_00444A70(); /* call 0x00444A70 */

loc_00444ABB:
    MEM8(esi + 1) = MEM8(esi + 1) + 4;
    MEM32(ebp + -8) = MEM32(ebp + -8) - 4;
    edx = MEM32(ebp + -12);
    MEM8(esi) = 2;
    goto loc_00444AD7;

loc_00444ACB:
    ebx = edx + 0x32;
    goto loc_00444AD7;

loc_00444AD0:
    ebx = edx;
    goto loc_00444AD7;

loc_00444AD4:
    ebx = MEM32(ebp + 8);

loc_00444AD7:
    SET_LO8(eax, MEM8(esi + 2));
    if (CMP_BE(LO8(eax), MEM8(ebx + 2))) goto loc_00444AE2; /* jbe: below or equal (unsigned <=) */

loc_00444ADF:
    MEM8(ebx + 2) = LO8(eax);

loc_00444AE2:
    eax = MEM32(ebp + -8);
    MEM32(ebp + 8) = MEM32(ebp + 8) & 0;
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    if (TEST_Z(eax, eax)) goto loc_00444B39; /* je: equal / zero */

loc_00444AF0:
    edi = ebx + 3;

loc_00444AF3:
    if (CMP_AE(MEM32(ebp + 8), 4)) goto loc_00444B39; /* jae: above or equal (unsigned >=) */

loc_00444AF9:
    SET_LO8(eax, MEM8(edi));
    if (CMP_BE(LO8(eax), MEM8(esi + 3))) goto loc_00444B08; /* jbe: below or equal (unsigned <=) */

loc_00444B00:
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    edi = edi + 0xA;
    goto loc_00444B33;

loc_00444B08:
    if (CMP_AE(MEM32(ebp + 8), 4)) goto loc_00444B25; /* jae: above or equal (unsigned >=) */

loc_00444B0E:
    PUSH32(esp, 4);
    POP32(esp, eax);
    eax = eax - MEM32(ebp + 8);
    ecx = ebx + 0x2B;

loc_00444B17:
    SET_LO8(edx, MEM8(ecx + -10));
    MEM8(ecx) = LO8(edx);
    ecx = ecx - 0xA;
    eax--;
    if ((eax != 0)) goto loc_00444B17; /* jne: not equal / not zero */

loc_00444B22:
    edx = MEM32(ebp + -12);

loc_00444B25:
    SET_LO8(eax, MEM8(esi + 3));
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    MEM8(edi) = LO8(eax);
    edi = edi + 0xA;
    MEM32(ebp + -4) = MEM32(ebp + -4) - 1;

loc_00444B33:
    if (CMP_NE(MEM32(ebp + -4), 0)) goto loc_00444AF3; /* jne: not equal / not zero */

loc_00444B39:
    eax = MEM32(ebp + -8);
    MEM32(ebp + 8) = MEM32(ebp + 8) & 0;
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    if (TEST_Z(eax, eax)) goto loc_00444B90; /* je: equal / zero */

loc_00444B47:
    edi = ebx + 4;

loc_00444B4A:
    if (CMP_AE(MEM32(ebp + 8), 4)) goto loc_00444B90; /* jae: above or equal (unsigned >=) */

loc_00444B50:
    SET_LO8(eax, MEM8(edi));
    if (CMP_BE(LO8(eax), MEM8(esi + 4))) goto loc_00444B5F; /* jbe: below or equal (unsigned <=) */

loc_00444B57:
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    edi = edi + 0xA;
    goto loc_00444B8A;

loc_00444B5F:
    if (CMP_AE(MEM32(ebp + 8), 4)) goto loc_00444B7C; /* jae: above or equal (unsigned >=) */

loc_00444B65:
    PUSH32(esp, 4);
    POP32(esp, eax);
    eax = eax - MEM32(ebp + 8);
    ecx = ebx + 0x2C;

loc_00444B6E:
    SET_LO8(edx, MEM8(ecx + -10));
    MEM8(ecx) = LO8(edx);
    ecx = ecx - 0xA;
    eax--;
    if ((eax != 0)) goto loc_00444B6E; /* jne: not equal / not zero */

loc_00444B79:
    edx = MEM32(ebp + -12);

loc_00444B7C:
    SET_LO8(eax, MEM8(esi + 4));
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    MEM8(edi) = LO8(eax);
    edi = edi + 0xA;
    MEM32(ebp + -4) = MEM32(ebp + -4) - 1;

loc_00444B8A:
    if (CMP_NE(MEM32(ebp + -4), 0)) goto loc_00444B4A; /* jne: not equal / not zero */

loc_00444B90:
    eax = MEM32(ebp + -8);
    MEM32(ebp + 8) = MEM32(ebp + 8) & 0;
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    if (TEST_Z(eax, eax)) goto loc_00444BE7; /* je: equal / zero */

loc_00444B9E:
    edi = ebx + 5;

loc_00444BA1:
    if (CMP_AE(MEM32(ebp + 8), 4)) goto loc_00444BE7; /* jae: above or equal (unsigned >=) */

loc_00444BA7:
    SET_LO8(eax, MEM8(edi));
    if (CMP_BE(LO8(eax), MEM8(esi + 5))) goto loc_00444BB6; /* jbe: below or equal (unsigned <=) */

loc_00444BAE:
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    edi = edi + 0xA;
    goto loc_00444BE1;

loc_00444BB6:
    if (CMP_AE(MEM32(ebp + 8), 4)) goto loc_00444BD3; /* jae: above or equal (unsigned >=) */

loc_00444BBC:
    PUSH32(esp, 4);
    POP32(esp, eax);
    eax = eax - MEM32(ebp + 8);
    ecx = ebx + 0x2D;

loc_00444BC5:
    SET_LO8(edx, MEM8(ecx + -10));
    MEM8(ecx) = LO8(edx);
    ecx = ecx - 0xA;
    eax--;
    if ((eax != 0)) goto loc_00444BC5; /* jne: not equal / not zero */

loc_00444BD0:
    edx = MEM32(ebp + -12);

loc_00444BD3:
    SET_LO8(eax, MEM8(esi + 5));
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    MEM8(edi) = LO8(eax);
    edi = edi + 0xA;
    MEM32(ebp + -4) = MEM32(ebp + -4) - 1;

loc_00444BE1:
    if (CMP_NE(MEM32(ebp + -4), 0)) goto loc_00444BA1; /* jne: not equal / not zero */

loc_00444BE7:
    eax = MEM32(ebp + -8);
    MEM32(ebp + 8) = MEM32(ebp + 8) & 0;
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    if (TEST_Z(eax, eax)) goto loc_00444C3E; /* je: equal / zero */

loc_00444BF5:
    edi = ebx + 8;

loc_00444BF8:
    if (CMP_AE(MEM32(ebp + 8), 4)) goto loc_00444C3E; /* jae: above or equal (unsigned >=) */

loc_00444BFE:
    SET_LO8(eax, MEM8(edi));
    if (CMP_BE(LO8(eax), MEM8(esi + 8))) goto loc_00444C0D; /* jbe: below or equal (unsigned <=) */

loc_00444C05:
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    edi = edi + 0xA;
    goto loc_00444C38;

loc_00444C0D:
    if (CMP_AE(MEM32(ebp + 8), 4)) goto loc_00444C2A; /* jae: above or equal (unsigned >=) */

loc_00444C13:
    PUSH32(esp, 4);
    POP32(esp, eax);
    eax = eax - MEM32(ebp + 8);
    ecx = ebx + 0x30;

loc_00444C1C:
    SET_LO8(edx, MEM8(ecx + -10));
    MEM8(ecx) = LO8(edx);
    ecx = ecx - 0xA;
    eax--;
    if ((eax != 0)) goto loc_00444C1C; /* jne: not equal / not zero */

loc_00444C27:
    edx = MEM32(ebp + -12);

loc_00444C2A:
    SET_LO8(eax, MEM8(esi + 8));
    MEM32(ebp + 8) = MEM32(ebp + 8) + 1;
    MEM8(edi) = LO8(eax);
    edi = edi + 0xA;
    MEM32(ebp + -4) = MEM32(ebp + -4) - 1;

loc_00444C38:
    if (CMP_NE(MEM32(ebp + -4), 0)) goto loc_00444BF8; /* jne: not equal / not zero */

loc_00444C3E:
    SET_LO8(eax, MEM8(esi + 6));
    ecx = edx + 0xB0;
    if (CMP_BE(LO8(eax), MEM8(ecx))) goto loc_00444C4D; /* jbe: below or equal (unsigned <=) */

loc_00444C4B:
    MEM8(ecx) = LO8(eax);

loc_00444C4D:
    SET_LO8(eax, MEM8(esi + 7));
    ecx = edx + 0xB1;
    if (CMP_BE(LO8(eax), MEM8(ecx))) goto loc_00444C5C; /* jbe: below or equal (unsigned <=) */

loc_00444C5A:
    MEM8(ecx) = LO8(eax);

loc_00444C5C:
    SET_LO8(eax, MEM8(esi + 9));
    POP32(esp, edi);
    ecx = edx + 0xB2;
    (void)0; /* cmp LO8(eax), MEM8(ecx) - flags set for next jcc */
    POP32(esp, esi);
    POP32(esp, ebx);
    if (CMP_BE(LO8(eax), MEM8(ecx))) goto loc_00444C6E; /* jbe: below or equal (unsigned <=) */

loc_00444C6C:
    MEM8(ecx) = LO8(eax);

loc_00444C6E:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00444C72
 * Original: 0x00444C72 - 0x00444D78 (262 bytes, 73 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00444C72(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00444C72:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    PUSH32(esp, ebx);
    eax = 0; /* xor self */
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    MEM8(ecx + 0xA0) = 0x10;
    (void)0; /* cmp MEM8(0x444468), LO8(eax) - flags set for next jcc */
    PUSH32(esp, edi);
    MEM32(ebp + -4) = eax;
    MEM32(ebp + -8) = eax;
    if (CMP_EQ(MEM8(0x444468), LO8(eax))) goto loc_00444C9B; /* je: equal / zero */

loc_00444C94:
    MEM8(ecx + 0xA0) = 0x30;

loc_00444C9B:
    SET_LO8(eax, MEM8(ecx + 2));
    SET_LO8(edx, MEM8(ecx + 0x34));
    SET_LO8(edx, LO8(edx) + LO8(eax));
    SET_LO8(edx, LO8(edx) + MEM8(ecx + 0x66));
    SET_LO8(edx, LO8(edx) << 2);
    SET_LO8(edx, LO8(edx) + 3);
    MEM8(ecx + 0xA0) = MEM8(ecx + 0xA0) + LO8(edx);
    if (CMP_BE(LO8(eax), MEM8(ecx + 0xA1))) goto loc_00444CC0; /* jbe: below or equal (unsigned <=) */

loc_00444CBA:
    MEM8(ecx + 0xA1) = LO8(eax);

loc_00444CC0:
    SET_LO8(eax, MEM8(ecx + 0x66));
    if (CMP_BE(LO8(eax), MEM8(ecx + 0xA1))) goto loc_00444CD1; /* jbe: below or equal (unsigned <=) */

loc_00444CCB:
    MEM8(ecx + 0xA1) = LO8(eax);

loc_00444CD1:
    SET_LO8(eax, MEM8(ecx + 0x34));
    if (CMP_BE(LO8(eax), MEM8(ecx + 0xA1))) goto loc_00444CE2; /* jbe: below or equal (unsigned <=) */

loc_00444CDC:
    MEM8(ecx + 0xA1) = LO8(eax);

loc_00444CE2:
    SET_LO8(eax, MEM8(ecx + 0xA1));
    MEM8(ecx + 0xA0) = MEM8(ecx + 0xA0) + LO8(eax);
    eax = ecx + 0x37;
    MEM32(ebp + -12) = 4;

loc_00444CF8:
    edi = ZX8(MEM8(eax + 0x32));
    edx = ZX8(MEM8(eax + -50));
    edx = edx + edi;
    edi = ZX8(MEM8(eax));
    edi = edi + esi;
    esi = edi + edx;
    edi = ZX8(MEM8(eax + 0x30));
    edx = ZX8(MEM8(eax + -52));
    edx = edx + edi;
    edi = ZX8(MEM8(eax + -2));
    edi = edi + MEM32(ebp + -4);
    eax = eax + 0xA;
    edi = edi + edx;
    edx = ZX8(MEM8(eax + -61));
    MEM32(ebp + -4) = edi;
    edi = ZX8(MEM8(eax + 0x27));
    edx = edx + edi;
    edi = ZX8(MEM8(eax + -11));
    edi = edi + MEM32(ebp + -8);
    edi = edi + edx;
    edx = ZX8(MEM8(eax + -57));
    MEM32(ecx + 0xA8) = MEM32(ecx + 0xA8) + edx;
    ebx = ZX8(MEM8(eax + 0x2B));
    edx = MEM32(ecx + 0xA8);
    edx = edx + ebx;
    MEM32(ecx + 0xA8) = edx;
    ebx = ZX8(MEM8(eax + -7));
    ebx = ebx + edx;
    MEM32(ebp + -12) = MEM32(ebp + -12) - 1;
    MEM32(ebp + -8) = edi;
    MEM32(ecx + 0xA8) = ebx;
    if ((MEM32(ebp + -12) != 0)) goto loc_00444CF8; /* jne: not equal / not zero */

loc_00444D66:
    if (CMP_EQ(MEM8(0x444468), 0)) { sub_00444D78(); return; } /* je: equal / zero */

loc_00444D6F:
    esi = esi + 0xD;
    MEM32(ebp + -4) = MEM32(ebp + -4) + 0xD;
    g_seh_ebp = ebp; sub_00444D7F(); return; /* tail jmp 0x00444D7F */

}

/**
 * sub_00444DBB
 * Original: 0x00444DBB - 0x00444E06 (75 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00444DBB(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00444DBB:
    PUSH32(esp, ebp);
    ebp = esp;
    SET_LO8(eax, MEM8(ebp + 8));
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = ZX8(LO8(eax));
    MEM8(esi + 0x7A) = LO8(eax);
    ebx = 0; /* xor self */
    eax = edi;
    PUSH32(esp, 0x44425355);
    eax = eax << 5;
    PUSH32(esp, eax);
    MEM8(esi) = LO8(ebx);
    MEM8(esi + 0x79) = LO8(ebx);
    MEM32(esi + 0x7C) = ebx;
    MEM32(esi + 0x80) = ebx;
    PUSH32(esp, 0); sub_00447FC8(); /* call 0x00447FC8 */

loc_00444DEC:
    (void)0; /* cmp eax, ebx - flags set for next jcc */
    MEM32(ebp + 8) = eax;
    if (CMP_EQ(eax, ebx)) { sub_00444E06(); return; } /* je: equal / zero */

loc_00444DF3:
    PUSH32(esp, 0x448030);
    PUSH32(esp, edi);
    PUSH32(esp, 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_000114E0(); /* call 0x000114E0 */

loc_00444E01:
    eax = MEM32(ebp + 8);
    g_seh_ebp = ebp; sub_00444E08(); return; /* tail jmp 0x00444E08 */

}

/**
 * sub_00444E5E
 * Original: 0x00444E5E - 0x00444E6A (12 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00444E5E(void)
{

loc_00444E5E:
    ecx = MEM32(esp + 4);
    PUSH32(esp, 0); sub_00445143(); /* call 0x00445143 */

loc_00444E67:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00444E6A
 * Original: 0x00444E6A - 0x00444EAC (66 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00444E6A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00444E6A:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x28;
    eax = MEM32(0x44C41C);
    if (CMP_EQ(MEM8(eax + 5), 0xA1)) goto loc_00444EAA; /* je: equal / zero */

loc_00444E7B:
    eax = ebp + -4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 1);
    MEM8(ebp + -24) = 3;
    MEM32(ebp + -16) = 0x1000;
    MEM32(ebp + -20) = 0xFED00000u;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C44C), _icall_esp); /* indirect call */
    }

loc_00444E99:
    MEM32(ebp + -12) = eax;
    PUSH32(esp, 0x4E0);
    eax = ebp + -40;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004449B0(); /* call 0x004449B0 */

loc_00444EAA:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_00444EAC
 * Original: 0x00444EAC - 0x00445027 (379 bytes, 114 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00444EAC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00444EAC:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    MEM8(ebp + 0xC) = MEM8(ebp + 0xC) - 1;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    PUSH32(esp, edi);
    edi = ZX8(MEM8(ebp + 0xC));
    MEM32(esi + 0x45C) = edi;
    ecx = MEM32(eax + 0x18);
    MEM32(esi + 4) = ecx;
    eax = MEM32(eax + 0x14);
    PUSH32(esp, esi);
    MEM32(ebp + -4) = edi;
    MEM32(esi) = eax;
    PUSH32(esp, 0); sub_00445369(); /* call 0x00445369 */

loc_00444EDA:
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00445374(); /* call 0x00445374 */

loc_00444EE0:
    ebx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x44B52F);
    eax = esi + 0x440;
    MEM32(ebx + 0x48) = 0x1200;
    MEM32(ebx + 0x4C) = 0;
    MEM32(ebx + 0x50) = 0x80000000u;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C39C), _icall_esp); /* indirect call */
    }

loc_00444F0A:
    eax = MEM32(edi * 4 + 0x530FA4);
    MEM32(esi + 8) = eax;
    eax = MEM32(ebx + 8);
    MEM32(ebp + 8) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_00444F20:
    MEM8(ebp + 0xF) = LO8(eax);
    eax = MEM32(ebp + 8);
    eax = eax | 1;
    MEM32(ebx + 8) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xA);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C45C), _icall_esp); /* indirect call */
    }

loc_00444F34:
    ecx = esi;
    PUSH32(esp, 0); sub_00445308(); /* call 0x00445308 */

loc_00444F3B:
    MEM32(ebx + 4) = 0xBE;
    eax = MEM32(ebx + 0x34);
    eax = eax & 0xA772EED8u;
    eax = eax | 0x27722ED8;
    ecx = eax;
    ecx = ~ecx;
    ecx = ecx ^ eax;
    ecx = ecx & 0x7FFFFFFF;
    eax = ~eax;
    ecx = ecx ^ eax;
    MEM32(ebx + 0x34) = ecx;
    eax = MEM32(0x44C41C);
    if (TEST_NZ(MEM8(eax), 1)) goto loc_00444FAF; /* jne: not equal / not zero */

loc_00444F6C:
    MEM32(ebp + 8) = 2;

loc_00444F73:
    PUSH32(esp, 0); sub_0044951B(); /* call 0x0044951B */

loc_00444F78:
    edx = eax;
    eax = 0; /* xor self */
    PUSH32(esp, 0xC);
    POP32(esp, ecx);
    edi = edx;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    eax = edx;
    eax = eax - MEM32(0x530FA0);
    ecx = esi;
    MEM32(edx + 0x14) = eax;
    eax = MEM32(edx);
    eax = eax & 0xF808FFFFu;
    eax = eax | 0x80000;
    MEM8(edx + 0x11) = 0;
    MEM32(edx) = eax;
    PUSH32(esp, 0); sub_0044A9EC(); /* call 0x0044A9EC */

loc_00444FA7:
    MEM32(ebp + 8) = MEM32(ebp + 8) - 1;
    if ((MEM32(ebp + 8) != 0)) goto loc_00444F73; /* jne: not equal / not zero */

loc_00444FAC:
    edi = MEM32(ebp + -4);

loc_00444FAF:
    SET_LO8(ecx, MEM8(ebp + 0xF));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_00444FB8:
    edi = (uint32_t)((int32_t)edi * (int32_t)0x70);
    eax = MEM32(ebp + 0x10);
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(eax + 0x24));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    edi = edi + 0x530FE0;
    PUSH32(esp, ecx);
    PUSH32(esp, MEM32(eax + 0x1C));
    PUSH32(esp, esi);
    PUSH32(esp, 0x44AE5B);
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C458), _icall_esp); /* indirect call */
    }

loc_00444FDE:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C454), _icall_esp); /* indirect call */
    }

loc_00444FE5:
    edx = 0; /* xor self */
    edx++;
    ecx = esi + 0x4C0;
    eax = esi + 0x4C8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    MEM32(ecx) = 0x449845;
    MEM32(esi + 0x4C4) = edx;
    MEM32(esi + 0x4CC) = eax;
    MEM32(eax) = eax;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C43C), _icall_esp); /* indirect call */
    }

loc_00445010:
    ecx = esi;
    MEM32(ebx + 0x10) = 0x80000033u;
    PUSH32(esp, 0); sub_00445093(); /* call 0x00445093 */

loc_0044501E:
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00445093
 * Original: 0x00445093 - 0x00445143 (176 bytes, 61 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445093(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00445093:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    ebx = MEM32(esi);
    PUSH32(esp, 0);
    eax = esi + 0x478;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C398), _icall_esp); /* indirect call */
    }

loc_004450AE:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x44A8E5);
    eax = esi + 0x4A0;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C39C), _icall_esp); /* indirect call */
    }

loc_004450C1:
    MEM8(esi + 0x460) = 4;
    eax = MEM32(ebx + 0x50);
    MEM32(ebp + -8) = eax;
    MEM16(ebp + -8) = MEM16(ebp + -8) & 0;
    eax = MEM32(ebp + -8);
    ecx = 0; /* xor self */
    MEM32(ebx + 0x50) = eax;
    eax = 0; /* xor self */
    edx = 0; /* xor self */
    edi = ebp + -4;
    ecx++;
    (void)0; /* cmp MEM8(esi + 0x460), LO8(edx) - flags set for next jcc */
    MEM32(edi) = eax; edi += 4; /* stosd */
    if (CMP_BE(MEM8(esi + 0x460), LO8(edx))) goto loc_0044511D; /* jbe: below or equal (unsigned <=) */

loc_004450EC:
    eax = ebx + 0x54;

loc_004450EF:
    edi = MEM32(eax);
    MEM32(ebp + -8) = edi;
    if (TEST_Z(MEM8(ebp + -8), 1)) goto loc_00445102; /* je: equal / zero */

loc_004450FA:
    MEM16(ebp + -2) = MEM16(ebp + -2) | LO16(ecx);
    MEM16(ebp + -4) = MEM16(ebp + -4) | LO16(ecx);

loc_00445102:
    MEM16(ebp + -8) = MEM16(ebp + -8) & 0;
    edi = MEM32(ebp + -8);
    MEM32(eax) = edi;
    edi = ZX8(MEM8(esi + 0x460));
    edx++;
    eax = eax + 4;
    ecx = ecx << 1;
    if (CMP_B(edx, edi)) goto loc_004450EF; /* jb: below (unsigned <) */

loc_0044511D:
    MEM32(ebx + 0x10) = 0x40;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044512A:
    edx = ebp + -4;
    ecx = esi;
    SET_LO8(ebx, LO8(eax));
    PUSH32(esp, 0); sub_0044A7EC(); /* call 0x0044A7EC */

loc_00445136:
    SET_LO8(ecx, LO8(ebx));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_0044513E:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_00445143
 * Original: 0x00445143 - 0x00445308 (453 bytes, 142 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445143(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00445143:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = ZX8(MEM8(ebx + 0xE));
    eax = MEM32(ebx + 4);
    ecx = ecx << 6;
    ecx = ecx + 0x30;
    (void)0; /* cmp MEM32(ebx), eax - flags set for next jcc */
    PUSH32(esp, esi);
    MEM32(ebp + -8) = ecx;
    if (CMP_AE(MEM32(ebx), eax)) goto loc_00445163; /* jae: above or equal (unsigned >=) */

loc_00445161:
    MEM32(ebx) = eax;

loc_00445163:
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    ecx = MEM32(ebx + 8);
    ecx = ecx + 8;
    ecx = ecx << 5;
    eax = eax + ecx;
    ecx = MEM32(ebx);
    ecx = ecx + ecx * 2;
    ecx = ecx << 4;
    eax = eax + ecx;
    ecx = eax;
    eax = ecx + 0xFFF;
    eax = eax >> 0xC;
    edx = eax;
    edx = edx << 4;
    edx = edx + ecx;
    ecx = eax;
    ecx = ecx << 0xC;
    if (CMP_AE(ecx, edx)) goto loc_00445197; /* jae: above or equal (unsigned >=) */

loc_00445196:
    eax++;

loc_00445197:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    eax = eax << 0xC;
    edi = eax;
    PUSH32(esp, edi);
    MEM32(ebp + -4) = edi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C37C), _icall_esp); /* indirect call */
    }

loc_004451A7:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = eax;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C47C), _icall_esp); /* indirect call */
    }

loc_004451B3:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C478), _icall_esp); /* indirect call */
    }

loc_004451BA:
    ecx = esi;
    ecx = ecx - eax;
    MEM32(0x530FA0) = ecx;
    ecx = edi;
    edx = ecx;
    ecx = ecx >> 2;
    eax = 0; /* xor self */
    edi = esi;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx);
    edi += ecx; ecx = 0; /* rep stosb */
    eax = edx;
    edx = 0; /* xor self */
    MEM32(0x530FA4) = esi;
    MEM32(0x530FA8) = edx;
    edi = ZX8(MEM8(ebx + 0xE));
    ecx = esi + eax;
    esi = esi + 0x100;
    eax = 0; /* xor self */
    MEM32(0x530FCC) = edi;
    MEM32(0x530FC8) = edx;
    (void)0; /* cmp MEM32(ebx + 4), edx - flags set for next jcc */
    MEM32(ebp + -12) = ecx;
    if (CMP_BE(MEM32(ebx + 4), edx)) goto loc_00445249; /* jbe: below or equal (unsigned <=) */

loc_0044520B:
    edi = MEM32(0x530FC8);
    MEM32(esi) = edi;
    edi = MEM32(0x530FA8);
    MEM32(0x530FC8) = esi;
    esi = esi + MEM32(ebp + -8);
    MEM32(esi + 0x18) = edi;
    MEM32(0x530FA8) = esi;
    esi = esi + 0x30;
    eax++;
    if (CMP_B(eax, MEM32(ebx + 4))) goto loc_0044520B; /* jb: below (unsigned <) */

loc_00445234:
    goto loc_00445249;

loc_00445236:
    edi = MEM32(0x530FA8);
    MEM32(esi + 0x18) = edi;
    MEM32(0x530FA8) = esi;
    esi = esi + 0x30;
    eax++;

loc_00445249:
    if (CMP_B(eax, MEM32(ebx))) goto loc_00445236; /* jb: below (unsigned <) */

loc_0044524D:
    edi = esi + 0x20;
    (void)0; /* cmp edi, ecx - flags set for next jcc */
    MEM32(ebp + -4) = edx;
    MEM32(0x530FAC) = edx;
    MEM32(0x530FB0) = esi;
    if (CMP_A(edi, ecx)) goto loc_00445287; /* ja: above (unsigned >) */

loc_00445263:
    eax = esi;
    eax = eax - MEM32(0x530FA0);
    PUSH32(esp, esi);
    MEM32(ebp + -8) = esi;
    MEM32(edi + -16) = eax;
    PUSH32(esp, 0); sub_0044A9CF(); /* call 0x0044A9CF */

loc_00445277:
    esi = esi + 0x20;
    edi = edi + 0x20;
    MEM32(ebp + -4) = MEM32(ebp + -4) + 1;
    if (CMP_BE(edi, MEM32(ebp + -12))) goto loc_00445263; /* jbe: below or equal (unsigned <=) */

loc_00445285:
    edx = 0; /* xor self */

loc_00445287:
    eax = MEM32(ebp + -8);
    ecx = MEM32(ebp + -4);
    MEM32(0x530FB4) = eax;
    MEM32(0x530FB8) = edx;
    MEM32(0x530FBC) = 0x3E8;
    SET_LO16(eax, ZX8(MEM8(ebx + 0xC)));
    MEM16(0x530FC0) = LO16(eax);
    SET_LO16(eax, ZX8(MEM8(ebx + 0xD)));
    MEM16(0x530FC4) = LO16(eax);
    (void)0; /* cmp ecx, MEM32(ebx + 8) - flags set for next jcc */
    POP32(esp, edi);
    if (CMP_BE(ecx, MEM32(ebx + 8))) goto loc_004452F0; /* jbe: below or equal (unsigned <=) */

loc_004452BE:
    SET_LO8(ecx, LO8(ecx) - MEM8(ebx + 8));
    if (CMP_EQ(LO16(eax), LO16(edx))) goto loc_004452D9; /* je: equal / zero */

loc_004452C6:
    SET_LO8(edx, LO8(ecx));
    SET_LO8(edx, LO8(edx) >> 1);
    SET_LO16(esi, ZX8(LO8(edx)));
    SET_LO16(eax, LO16(eax) + LO16(esi));
    MEM16(0x530FC4) = LO16(eax);
    SET_LO8(ecx, LO8(ecx) - LO8(edx));

loc_004452D9:
    SET_LO16(eax, ZX8(LO8(ecx)));
    MEM16(0x530FC0) = MEM16(0x530FC0) + LO16(eax);
    eax = MEM32(ebp + -4);
    MEM32(ebx + 8) = eax;
    SET_LO16(eax, MEM16(0x530FC4));

loc_004452F0:
    SET_LO16(ecx, MEM16(0x530FC0));
    POP32(esp, esi);
    MEM16(0x530FC2) = LO16(ecx);
    MEM16(0x530FC6) = LO16(eax);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_00445308
 * Original: 0x00445308 - 0x00445369 (97 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445308(void)
{

loc_00445308:
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 8);
    eax = eax - MEM32(0x530FA0);
    ecx = MEM32(esi);
    MEM32(ecx + 0x18) = eax;
    ecx = MEM32(esi);
    eax = 0; /* xor self */
    MEM32(ecx + 0x1C) = eax;
    ecx = MEM32(esi);
    MEM32(ecx + 0x20) = eax;
    ecx = MEM32(esi);
    MEM32(ecx + 0x24) = eax;
    ecx = MEM32(esi);
    MEM32(ecx + 0x28) = eax;
    ecx = MEM32(esi);
    MEM32(ecx + 0x2C) = eax;
    ecx = MEM32(esi);
    MEM32(ecx + 0x30) = eax;
    PUSH32(esp, 1);
    MEM16(esi + 0x416) = 0x2772;
    eax = MEM32(esi);
    PUSH32(esp, 3);
    MEM32(eax + 0x40) = 0x2A29;
    PUSH32(esp, 8);
    MEM16(esi + 0x414) = 0x236F;
    PUSH32(esp, 0); sub_004473B7(); /* call 0x004473B7 */

loc_0044535F:
    ecx = MEM32(esi);
    eax = ZX16(LO16(eax));
    MEM32(ecx + 0x44) = eax;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00445369
 * Original: 0x00445369 - 0x00445374 (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445369(void)
{

loc_00445369:
    eax = MEM32(esp + 4);
    eax = MEM32(eax);
    eax = MEM32(eax);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00445374
 * Original: 0x00445374 - 0x0044539D (41 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445374(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00445374:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    edx = MEM32(ebp + 8);
    eax = MEM32(edx);
    ecx = MEM32(eax + 4);
    PUSH32(esp, esi);
    esi = 0x100;
    if (TEST_Z(esi, ecx)) { sub_0044539D(); return; } /* je: equal / zero */

loc_0044538B:
    ecx = MEM32(eax + 8);
    ecx = ecx | 8;
    MEM32(eax + 8) = ecx;
    edx = MEM32(edx);

loc_00445396:
    if (TEST_NZ(MEM32(edx + 4), esi)) goto loc_00445396; /* jne: not equal / not zero */

loc_0044539B:
    g_seh_ebp = ebp; sub_004453D1(); return; /* tail jmp 0x004453D1 */

}

/**
 * sub_004453D6
 * Original: 0x004453D6 - 0x004453F5 (31 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004453D6(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004453D6:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    ecx = MEM32(ebp + 8);
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, 0); sub_00445BF6(); /* call 0x00445BF6 */

loc_004453E6:
    if (TEST_NZ(eax, eax)) { sub_004453F5(); return; } /* jne: not equal / not zero */

loc_004453EA:
    PUSH32(esp, 0x57);
    PUSH32(esp, 0); sub_003909F9(); /* call 0x003909F9 */

loc_004453F1:
    eax = 0; /* xor self */
    g_seh_ebp = ebp; sub_00445428(); return; /* tail jmp 0x00445428 */

}

/**
 * sub_0044542C
 * Original: 0x0044542C - 0x00445438 (12 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044542C(void)
{

loc_0044542C:
    ecx = MEM32(esp + 4);
    PUSH32(esp, 0); sub_0044662C(); /* call 0x0044662C */

loc_00445435:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00445438
 * Original: 0x00445438 - 0x00445610 (472 bytes, 145 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445438(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00445438:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x48;
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, ebx);
    ebx = MEM32(0x44C358);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebx, _icall_esp); /* indirect call */
    }

loc_0044544D:
    MEM8(ebp + -1) = LO8(eax);
    eax = MEM32(ebp + 8);
    esi = MEM32(eax);
    if (TEST_Z(esi, esi)) goto loc_004455EE; /* je: equal / zero */

loc_0044545D:
    if (TEST_NZ(MEM8(esi + 4), 2)) goto loc_004455EE; /* jne: not equal / not zero */

loc_00445467:
    edx = MEM32(ebp + 0xC);
    eax = 0; /* xor self */
    PUSH32(esp, 6);
    POP32(esp, ecx);
    edi = edx;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    SET_LO8(eax, MEM8(esi + 0xB));
    MEM8(edx) = LO8(eax);
    eax = MEM32(esi + 0xE);
    if (TEST_Z(MEM8(eax + 0x28), 1)) goto loc_0044548E; /* je: equal / zero */

loc_00445482:
    MEM32(ebp + -8) = 5;
    goto loc_004455F5;

loc_0044548E:
    eax = MEM32(eax + 0xC);
    eax = ZX8(MEM8(eax));
    MEM32(ebp + -20) = MEM32(ebp + -20) & 0;
    MEM32(ebp + -56) = MEM32(ebp + -56) & 0;
    ecx = ebp + -16;
    MEM32(ebp + -12) = ecx;
    MEM32(ebp + -16) = ecx;
    ecx = ebp + -24;
    MEM32(ebp + -60) = ecx;
    ecx = eax + 2;
    edx = edx + 0x13;
    MEM8(ebp + -24) = 0;
    MEM8(ebp + -22) = 4;
    MEM8(ebp + -72) = 0x30;
    MEM8(ebp + -71) = 0x40;
    edi = 0x446DA9;
    MEM32(ebp + -64) = edi;
    MEM32(ebp + -48) = edx;
    MEM32(ebp + -52) = ecx;
    MEM8(ebp + -44) = 2;
    MEM8(ebp + -43) = 1;
    MEM8(ebp + -42) = 0;
    MEM8(ebp + -32) = 0xC1;
    MEM8(ebp + -31) = 1;
    MEM16(ebp + -30) = 0x200;
    SET_LO16(ecx, ZX8(MEM8(esi + 5)));
    eax = eax + 2;
    MEM16(ebp + -26) = LO16(eax);
    eax = ebp + -72;
    MEM16(ebp + -28) = LO16(ecx);
    ecx = MEM32(esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00445504:
    SET_LO8(ecx, MEM8(ebp + -1));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_0044550D:
    ecx = MEM32(esi);
    eax = ebp + -24;
    PUSH32(esp, eax);
    edx = ebp + -72;
    PUSH32(esp, 0); sub_004462C5(); /* call 0x004462C5 */

loc_0044551B:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebx, _icall_esp); /* indirect call */
    }

loc_0044551D:
    MEM8(ebp + -1) = LO8(eax);
    eax = MEM32(ebp + 8);
    ecx = 0; /* xor self */
    if (CMP_EQ(MEM32(eax), ecx)) goto loc_004455EE; /* je: equal / zero */

loc_0044552D:
    if (TEST_NZ(MEM8(esi + 4), 2)) goto loc_004455EE; /* jne: not equal / not zero */

loc_00445537:
    if (CMP_L(MEM32(ebp + -68), ecx)) goto loc_004455E1; /* jl: less (signed <) */

loc_00445540:
    eax = MEM32(esi + 0xE);
    eax = MEM32(eax + 8);
    eax = ZX8(MEM8(eax));
    edx = ebp + -24;
    MEM32(ebp + -60) = edx;
    edx = MEM32(ebp + 0xC);
    edx++;
    MEM32(ebp + -48) = edx;
    edx = eax + 2;
    eax = eax + 2;
    MEM8(ebp + -72) = 0x30;
    MEM8(ebp + -71) = 0x40;
    MEM32(ebp + -64) = edi;
    MEM32(ebp + -56) = ecx;
    MEM32(ebp + -52) = edx;
    MEM8(ebp + -44) = 2;
    MEM8(ebp + -43) = 1;
    MEM8(ebp + -42) = LO8(ecx);
    MEM8(ebp + -32) = 0xC1;
    MEM8(ebp + -31) = 1;
    MEM16(ebp + -30) = 0x100;
    SET_LO16(edx, ZX8(MEM8(esi + 5)));
    MEM16(ebp + -26) = LO16(eax);
    eax = ebp + -16;
    MEM32(ebp + -12) = eax;
    MEM32(ebp + -16) = eax;
    eax = ebp + -72;
    MEM16(ebp + -28) = LO16(edx);
    MEM8(ebp + -24) = LO8(ecx);
    MEM8(ebp + -22) = 4;
    MEM32(ebp + -20) = ecx;
    ecx = MEM32(esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_004455B1:
    SET_LO8(ecx, MEM8(ebp + -1));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_004455BA:
    ecx = MEM32(esi);
    eax = ebp + -24;
    PUSH32(esp, eax);
    edx = ebp + -72;
    PUSH32(esp, 0); sub_004462C5(); /* call 0x004462C5 */

loc_004455C8:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebx, _icall_esp); /* indirect call */
    }

loc_004455CA:
    MEM8(ebp + -1) = LO8(eax);
    eax = MEM32(ebp + 8);
    if (CMP_EQ(MEM32(eax), 0)) goto loc_004455EE; /* je: equal / zero */

loc_004455D5:
    if (TEST_NZ(MEM8(esi + 4), 2)) goto loc_004455EE; /* jne: not equal / not zero */

loc_004455DB:
    if (CMP_GE(MEM32(ebp + -68), 0)) goto loc_004455F5; /* jge: greater or equal (signed >=) */

loc_004455E1:
    PUSH32(esp, MEM32(ebp + -68));
    PUSH32(esp, 0); sub_00446DEC(); /* call 0x00446DEC */

loc_004455E9:
    MEM32(ebp + -8) = eax;
    goto loc_004455F5;

loc_004455EE:
    MEM32(ebp + -8) = 0x48F;

loc_004455F5:
    eax = MEM32(ebp + 0xC);
    SET_LO8(ecx, MEM8(ebp + -1));
    MEM16(eax + 1) = MEM16(eax + 1) & 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_00445606:
    eax = MEM32(ebp + -8);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00445610
 * Original: 0x00445610 - 0x0044562F (31 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445610(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00445610:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044561A:
    edx = MEM32(esp + 0xC);
    ecx = MEM32(edx + 0xA3);
    if (TEST_Z(MEM8(ecx + 0x28), 0x10)) { sub_0044562F(); return; } /* je: equal / zero */

loc_0044562A:
    PUSH32(esp, 0x57);
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_00445674(); return; /* tail jmp 0x00445674 */

}

/**
 * sub_00445683
 * Original: 0x00445683 - 0x0044569A (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445683(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00445683:
    ecx = MEM32(esp + 4);
    eax = ecx + 0xA3;
    edx = MEM32(eax);
    if (TEST_Z(MEM8(edx + 0x28), 0x20)) { sub_0044569A(); return; } /* je: equal / zero */

loc_00445695:
    PUSH32(esp, 0x57);
    POP32(esp, eax);
    g_seh_ebp = ebp; sub_004456B3(); return; /* tail jmp 0x004456B3 */

}

/**
 * sub_004456B6
 * Original: 0x004456B6 - 0x004456D1 (27 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004456B6(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004456B6:
    ecx = MEM32(esp + 8);
    eax = 0; /* xor self */
    eax++;
    eax = eax << LO8(ecx);
    ecx = MEM32(esp + 4);
    MEM32(ecx + 4) = MEM32(ecx + 4) | eax;
    if (CMP_EQ(MEM8(esp + 0xC), 0)) { sub_004456D1(); return; } /* je: equal / zero */

loc_004456CD:
    MEM32(ecx) = MEM32(ecx) | eax;
    g_seh_ebp = ebp; sub_004456D5(); return; /* tail jmp 0x004456D5 */

}

/**
 * sub_004456D8
 * Original: 0x004456D8 - 0x004456DD (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004456D8(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004456D8:
    g_seh_ebp = ebp; sub_00444937(); return; /* tail jmp 0x00444937 */

}

/**
 * sub_004456DD
 * Original: 0x004456DD - 0x004456FF (34 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004456DD(void)
{

loc_004456DD:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_004456E4:
    edx = MEM32(esp + 8);
    esi = MEM32(edx);
    MEM32(edx + 4) = MEM32(edx + 4) & 0;
    SET_LO8(ecx, LO8(eax));
    MEM32(edx + 8) = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_004456F9:
    eax = esi;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004456FF
 * Original: 0x004456FF - 0x00445719 (26 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004456FF(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004456FF:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    eax = 0; /* xor self */
    if (CMP_NE(MEM32(esi + 4), eax)) { sub_00445719(); return; } /* jne: not equal / not zero */

loc_0044570D:
    ecx = MEM32(ebp + 0xC);
    MEM32(ecx) = eax;
    ecx = MEM32(ebp + 0x10);
    MEM32(ecx) = eax;
    g_seh_ebp = ebp; sub_00445767(); return; /* tail jmp 0x00445767 */

}

/**
 * sub_0044576C
 * Original: 0x0044576C - 0x00445787 (27 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044576C(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044576C:
    eax = MEM32(0x52DAA0);
    if (TEST_Z(eax, eax)) goto loc_00445786; /* je: equal / zero */

loc_00445775:
    ecx = MEM32(eax + 8);
    MEM32(0x52DAA0) = ecx;
    MEM32(eax + 0xC) = MEM32(eax + 0xC) & 0;
    MEM32(eax + 8) = MEM32(eax + 8) & 0;

loc_00445786:
    esp += 4; return; /* ret */

}

/**
 * sub_00445787
 * Original: 0x00445787 - 0x004457AF (40 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445787(void)
{

loc_00445787:
    edx = MEM32(esp + 4);
    PUSH32(esp, edi);
    PUSH32(esp, 0x58);
    POP32(esp, ecx);
    eax = 0; /* xor self */
    edi = edx + 0x10;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    MEM32(edx + 0xC) = 4;
    eax = MEM32(0x52DAA0);
    MEM32(edx + 8) = eax;
    MEM32(0x52DAA0) = edx;
    POP32(esp, edi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00445845
 * Original: 0x00445845 - 0x00445873 (46 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445845(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00445845:
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    eax = MEM32(esi + 0xC);
    (void)0; /* test eax, 0x40000 - flags set for next jcc */
    PUSH32(esp, edi);
    edi = MEM32(esi + 8);
    if (TEST_Z(eax, 0x40000)) { sub_00445873(); return; } /* je: equal / zero */

loc_00445858:
    edx = MEM32(esi + 0x24);
    MEM32(esi + 0x24) = MEM32(esi + 0x24) & 0;
    MEM8(esi + 0x111) = 0x43;
    MEM32(esi + 0x120) = edx;
    eax = eax & 0xFFFBFFFFu;
    g_seh_ebp = ebp; sub_004458A8(); return; /* tail jmp 0x004458A8 */

}

/**
 * sub_00445917
 * Original: 0x00445917 - 0x00445931 (26 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445917(void)
{
    int _flags = 0; /* fallback flag var */

loc_00445917:
    eax = MEM32(ecx + 0xC);
    edx = 0x80000;
    if (TEST_NZ(edx, eax)) goto loc_00445930; /* jne: not equal / not zero */

loc_00445923:
    PUSH32(esp, ecx);
    eax = eax | edx;
    PUSH32(esp, 0);
    MEM32(ecx + 0xC) = eax;
    PUSH32(esp, 0); sub_00445845(); /* call 0x00445845 */

loc_00445930:
    esp += 4; return; /* ret */

}

/**
 * sub_00445966
 * Original: 0x00445966 - 0x004459BD (87 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445966(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00445966:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    ecx = MEM32(ebp + 8);
    eax = MEM32(ebp + 0xC);
    PUSH32(esp, ebx);
    eax = eax + ecx * 2;
    ecx = MEM32(0x530AAC);
    PUSH32(esp, esi);
    eax = eax + eax * 2;
    PUSH32(esp, edi);
    edi = ecx + eax * 4;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_00445987:
    esi = MEM32(edi + 8);
    ebx = 0; /* xor self */
    (void)0; /* cmp MEM32(esi + 8), ebx - flags set for next jcc */
    SET_LO8(ecx, LO8(eax));
    MEM8(ebp + 0xF) = LO8(ecx);
    if (CMP_EQ(MEM32(esi + 8), ebx)) { sub_004459BD(); return; } /* je: equal / zero */

loc_00445996:
    MEM32(esi + 0xC) = MEM32(esi + 0xC) | 1;
    ecx = esi;
    PUSH32(esp, 0); sub_00445917(); /* call 0x00445917 */

loc_004459A1:
    SET_LO8(ecx, MEM8(ebp + 0xF));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_004459AA:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    eax = esi + 0x12C;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C394), _icall_esp); /* indirect call */
    }

loc_004459BB:
    g_seh_ebp = ebp; sub_004459C6(); return; /* tail jmp 0x004459C6 */

}

/**
 * sub_004459D3
 * Original: 0x004459D3 - 0x00445A10 (61 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004459D3(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004459D3:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    ecx = MEM32(ebp + 8);
    eax = MEM32(ebp + 0xC);
    PUSH32(esp, ebx);
    eax = eax + ecx * 2;
    ecx = MEM32(0x530AAC);
    PUSH32(esp, esi);
    eax = eax + eax * 2;
    PUSH32(esp, edi);
    ebx = 0; /* xor self */
    MEM32(ebp + -8) = ebx;
    edi = ecx + eax * 4;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_004459FB:
    MEM8(ebp + -1) = LO8(eax);
    PUSH32(esp, 0); sub_0044576C(); /* call 0x0044576C */

loc_00445A03:
    esi = eax;
    if (CMP_NE(esi, ebx)) { sub_00445A10(); return; } /* jne: not equal / not zero */

loc_00445A09:
    esi = 0xC0000017u;
    g_seh_ebp = ebp; sub_00445A1F(); return; /* tail jmp 0x00445A1F */

}

/**
 * sub_00445BBF
 * Original: 0x00445BBF - 0x00445BF0 (49 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445BBF(void)
{
    int _flags = 0; /* fallback flag var */

loc_00445BBF:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    eax = 0x444444;
    PUSH32(esp, edi);
    edi = eax;
    esi = 0x44444C;
    SET_LO8(ebx, 0); /* xor self */
    (void)0; /* cmp edi, esi - flags set for next jcc */
    MEM8(edx) = 0;
    if (CMP_AE(edi, esi)) goto loc_00445BEA; /* jae: above or equal (unsigned >=) */

loc_00445BD7:
    edi = MEM32(eax);
    if (TEST_Z(edi, edi)) goto loc_00445BE3; /* je: equal / zero */

loc_00445BDD:
    if (CMP_EQ(MEM8(edi), LO8(ecx))) { sub_00445BF0(); return; } /* je: equal / zero */

loc_00445BE1:
    SET_LO8(ebx, LO8(ebx) + 1);

loc_00445BE3:
    eax = eax + 4;
    if (CMP_B(eax, esi)) goto loc_00445BD7; /* jb: below (unsigned <) */

loc_00445BEA:
    eax = 0; /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00445BF6
 * Original: 0x00445BF6 - 0x00445C1D (39 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445BF6(void)
{
    int _flags = 0; /* fallback flag var */

loc_00445BF6:
    eax = 0x444444;
    PUSH32(esp, esi);
    edx = eax;
    esi = 0x44444C;
    if (CMP_AE(edx, esi)) goto loc_00445C19; /* jae: above or equal (unsigned >=) */

loc_00445C07:
    edx = MEM32(eax);
    if (TEST_Z(edx, edx)) goto loc_00445C12; /* je: equal / zero */

loc_00445C0D:
    if (CMP_EQ(MEM32(edx + 4), ecx)) { sub_00445C1D(); return; } /* je: equal / zero */

loc_00445C12:
    eax = eax + 4;
    if (CMP_B(eax, esi)) goto loc_00445C07; /* jb: below (unsigned <) */

loc_00445C19:
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00445C21
 * Original: 0x00445C21 - 0x00445C78 (87 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445C21(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00445C21:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xA4;
    eax = MEM32(ebp + 0x10);
    if (TEST_Z(eax, eax)) goto loc_00445C34; /* je: equal / zero */

loc_00445C31:
    MEM8(eax) = 0;

loc_00445C34:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0x4445A0;
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C3D8), _icall_esp); /* indirect call */
    }

loc_00445C43:
    SET_LO8(ebx, MEM8(ebp + 8));
    SET_LO8(ebx, LO8(ebx) + 0x23);
    SET_LO8(ebx, LO8(ebx) << 1);
    SET_LO8(ebx, LO8(ebx) + MEM8(ebp + 0xC));
    eax = 0; /* xor self */
    esi = SX8(LO8(ebx));
    eax++;
    ecx = esi + -70;
    eax = eax << LO8(ecx);
    (void)0; /* test MEM32(0x530AC0), eax - flags set for next jcc */
    MEM32(ebp + -16) = eax;
    if (TEST_Z(MEM32(0x530AC0), eax)) { sub_00445C78(); return; } /* je: equal / zero */

loc_00445C64:
    eax = MEM32(ebp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    MEM8(eax) = LO8(ebx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C3D4), _icall_esp); /* indirect call */
    }

loc_00445C70:
    PUSH32(esp, 0x55);
    POP32(esp, eax);
    g_seh_ebp = ebp; sub_00445D4C(); return; /* tail jmp 0x00445D4C */

}

/**
 * sub_00445D53
 * Original: 0x00445D53 - 0x00445D98 (69 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445D53(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00445D53:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x60;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(ebp + 8));
    PUSH32(esp, esi);
    SET_LO8(ebx, LO8(ebx) + 0x23);
    PUSH32(esp, edi);
    SET_LO8(ebx, LO8(ebx) << 1);
    SET_LO8(ebx, LO8(ebx) + MEM8(ebp + 0xC));
    PUSH32(esp, 0x4445A0);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C3D8), _icall_esp); /* indirect call */
    }

loc_00445D72:
    edi = SX8(LO8(ebx));
    esi = 0; /* xor self */
    esi++;
    ecx = edi + -70;
    esi = esi << LO8(ecx);
    if (TEST_NZ(MEM32(0x530AC0), esi)) { sub_00445D98(); return; } /* jne: not equal / not zero */

loc_00445D85:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x4445A0);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C3D4), _icall_esp); /* indirect call */
    }

loc_00445D90:
    PUSH32(esp, 0xF);
    POP32(esp, eax);
    g_seh_ebp = ebp; sub_00445E5A(); return; /* tail jmp 0x00445E5A */

}

/**
 * sub_00445E61
 * Original: 0x00445E61 - 0x00445E7C (27 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445E61(void)
{

loc_00445E61:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x530B48);
    ecx = ecx | 0xFFFFFFFFu;
    PUSH32(esp, ecx);
    eax = 0xFD050F80u;
    PUSH32(esp, eax);
    PUSH32(esp, 0x530B20);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C414), _icall_esp); /* indirect call */
    }

loc_00445E7B:
    esp += 4; return; /* ret */

}

/**
 * sub_00445E8D
 * Original: 0x00445E8D - 0x00445EB0 (35 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445E8D(void)
{

loc_00445E8D:
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi);
    PUSH32(esp, 0);
    PUSH32(esp, 0); sub_00446DD1(); /* call 0x00446DD1 */

loc_00445E99:
    ecx = MEM32(esi);
    PUSH32(esp, 0); sub_004482C5(); /* call 0x004482C5 */

loc_00445EA0:
    MEM32(esi) = MEM32(esi) & 0;
    MEM8(esi + 4) = MEM8(esi + 4) & 0xFE;
    MEM16(0x530ACA) = MEM16(0x530ACA) - 1;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00445EB0
 * Original: 0x00445EB0 - 0x00445F1A (106 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445EB0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00445EB0:
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = 0; /* xor self */
    ebp = 0; /* xor self */
    (void)0; /* cmp MEM16(0x530AC8), LO16(ebx) - flags set for next jcc */
    PUSH32(esp, edi);
    MEM32(esp + 0xC) = edx;
    edi = ecx;
    if (CMP_BE(MEM16(0x530AC8), LO16(ebx))) goto loc_00445F13; /* jbe: below or equal (unsigned <=) */

loc_00445EC7:
    PUSH32(esp, esi);

loc_00445EC8:
    eax = MEM32(0x530ACC);
    esi = ZX8(LO8(ebx));
    esi = (uint32_t)((int32_t)esi * (int32_t)0x16);
    eax = eax + esi;
    if (TEST_Z(MEM8(eax + 4), 1)) goto loc_00445F03; /* je: equal / zero */

loc_00445EDB:
    ecx = MEM32(eax);
    PUSH32(esp, 0); sub_00446F42(); /* call 0x00446F42 */

loc_00445EE2:
    if (CMP_NE(eax, MEM32(esp + 0x10))) goto loc_00445F03; /* jne: not equal / not zero */

loc_00445EE8:
    eax = MEM32(0x530ACC);
    eax = eax + esi;
    if (CMP_NE(MEM32(eax + 0xE), edi)) goto loc_00445F03; /* jne: not equal / not zero */

loc_00445EF4:
    SET_LO8(ecx, MEM8(eax + 4));
    if (TEST_Z(LO8(ecx), 8)) goto loc_00445F03; /* je: equal / zero */

loc_00445EFC:
    if (TEST_NZ(LO8(ecx), 2)) goto loc_00445F03; /* jne: not equal / not zero */

loc_00445F01:
    ebp = eax;

loc_00445F03:
    SET_LO8(ebx, LO8(ebx) + 1);
    SET_LO16(eax, ZX8(LO8(ebx)));
    if (CMP_B(LO16(eax), MEM16(0x530AC8))) goto loc_00445EC8; /* jb: below (unsigned <) */

loc_00445F12:
    POP32(esp, esi);

loc_00445F13:
    POP32(esp, edi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00445F1A
 * Original: 0x00445F1A - 0x00445FC5 (171 bytes, 62 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445F1A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00445F1A:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    MEM32(esi + 0x5A) = MEM32(esi + 0x5A) & 0;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    ebx = esi + 0x52;
    MEM8(ebx) = 0x20;
    MEM8(esi + 0x53) = 0x82;
    ecx = MEM32(edi);
    PUSH32(esp, ebx);
    MEM32(ebp + -4) = edx;
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00445F3E:
    if (TEST_S(eax, eax)) goto loc_00445FC0; /* jl: less (signed <) */

loc_00445F42:
    MEM8(esi + 0xA2) = MEM8(esi + 0xA2) | 2;
    MEM32(esi + 0x5A) = MEM32(esi + 0x5A) & 0;
    MEM8(ebx) = 0x20;
    MEM8(esi + 0x53) = 2;
    SET_LO8(eax, MEM8(edi + 8));
    MEM8(esi + 0x67) = LO8(eax);
    eax = MEM32(ebp + -4);
    MEM8(esi + 0x68) = 3;
    SET_LO8(eax, MEM8(eax + 1));
    MEM8(esi + 0x69) = LO8(eax);
    MEM16(esi + 0x6E) = 0x20;
    ecx = MEM32(edi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00445F75:
    if (TEST_S(eax, eax)) goto loc_00445FC0; /* jl: less (signed <) */

loc_00445F79:
    ecx = MEM32(esi + 0x62);
    MEM32(esi + 0xC) = ecx;
    ecx = MEM32(ebp + -4);
    if (TEST_Z(MEM8(ecx), 2)) goto loc_00445FC0; /* je: equal / zero */

loc_00445F87:
    if (CMP_EQ(MEM8(edi + 9), 0)) goto loc_00445FC0; /* je: equal / zero */

loc_00445F8D:
    MEM32(esi + 0x5A) = MEM32(esi + 0x5A) & 0;
    MEM8(ebx) = 0x20;
    MEM8(esi + 0x53) = 2;
    SET_LO8(eax, MEM8(edi + 9));
    MEM8(esi + 0x67) = LO8(eax);
    MEM8(esi + 0x68) = 3;
    SET_LO8(eax, MEM8(ecx + 2));
    MEM8(esi + 0x69) = LO8(eax);
    MEM16(esi + 0x6E) = 0x20;
    ecx = MEM32(edi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00445FB6:
    if (TEST_S(eax, eax)) goto loc_00445FC0; /* jl: less (signed <) */

loc_00445FBA:
    ecx = MEM32(esi + 0x62);
    MEM32(esi + 0x10) = ecx;

loc_00445FC0:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_00445FC5
 * Original: 0x00445FC5 - 0x00445FF6 (49 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00445FC5(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00445FC5:
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    (void)0; /* test MEM8(esi + 0xA2), 2 - flags set for next jcc */
    eax = MEM32(esi);
    ecx = MEM32(eax);
    PUSH32(esp, edi);
    if (TEST_Z(MEM8(esi + 0xA2), 2)) { sub_00445FF6(); return; } /* je: equal / zero */

loc_00445FD8:
    eax = MEM32(esp + 0xC);
    MEM8(eax) = 0x1C;
    MEM8(eax + 1) = 0xC3;
    MEM32(eax + 8) = 0x445FC5;
    MEM32(eax + 0xC) = esi;
    MEM8(esi + 0xA2) = MEM8(esi + 0xA2) & 0xFD;
    g_seh_ebp = ebp; sub_00446040(); return; /* tail jmp 0x00446040 */

}

/**
 * sub_00446232
 * Original: 0x00446232 - 0x0044625C (42 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446232(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00446232:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(ecx + 4));
    esi = edx;
    edi = MEM32(esi + 0xC);
    PUSH32(esp, 0); sub_00446DEC(); /* call 0x00446DEC */

loc_00446241:
    (void)0; /* test edi, edi - flags set for next jcc */
    MEM32(esi) = eax;
    if (TEST_Z(edi, edi)) { sub_0044625C(); return; } /* je: equal / zero */

loc_00446247:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C390), _icall_esp); /* indirect call */
    }

loc_00446252:
    ecx = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(0x44C330)); return; /* indirect tail jmp */

}

/**
 * sub_004462C5
 * Original: 0x004462C5 - 0x00446312 (77 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004462C5(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004462C5:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    MEM32(ebp + -8) = MEM32(ebp + -8) | 0xFFFFFFFFu;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(0x44C394);
    PUSH32(esp, edi);
    eax = ebp + -12;
    PUSH32(esp, eax);
    edi = 0; /* xor self */
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(ebp + 8));
    ebx = edx;
    MEM32(ebp + -4) = ecx;
    MEM32(ebp + -12) = 0xFFF85EE0u;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(esi, _icall_esp); /* indirect call */
    }

loc_004462F2:
    if (CMP_NE(eax, 0x102)) goto loc_0044630B; /* jne: not equal / not zero */

loc_004462F9:
    ecx = MEM32(ebp + -4);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_00446DBA(); /* call 0x00446DBA */

loc_00446302:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(ebp + 8));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(esi, _icall_esp); /* indirect call */
    }

loc_0044630B:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00446439
 * Original: 0x00446439 - 0x00446457 (30 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446439(void)
{
    int _flags = 0; /* fallback flag var */

loc_00446439:
    edx = ecx + 0xA2;
    SET_LO8(eax, MEM8(edx));
    if (TEST_NZ(LO8(eax), 4)) goto loc_00446456; /* jne: not equal / not zero */

loc_00446445:
    PUSH32(esp, ecx);
    ecx = ecx + 0x82;
    SET_LO8(eax, LO8(eax) | 4);
    PUSH32(esp, ecx);
    MEM8(edx) = LO8(eax);
    PUSH32(esp, 0); sub_00445FC5(); /* call 0x00445FC5 */

loc_00446456:
    esp += 4; return; /* ret */

}

/**
 * sub_00446566
 * Original: 0x00446566 - 0x004465F1 (139 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446566(void)
{

loc_00446566:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x530B20);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_00446572:
    esi = MEM32(esp + 0xC);
    eax = 0; /* xor self */
    MEM8(0x530AE8) = 0x30;
    MEM8(0x530AE9) = 0x40;
    MEM32(0x530AF0) = 0x44639C;
    MEM32(0x530AF4) = esi;
    MEM32(0x530AF8) = eax;
    MEM32(0x530B00) = eax;
    MEM32(0x530AFC) = eax;
    MEM8(0x530B04) = LO8(eax);
    MEM8(0x530B05) = 1;
    MEM8(0x530B06) = LO8(eax);
    MEM8(0x530B10) = 0x21;
    MEM8(0x530B11) = 0xA;
    MEM16(0x530B12) = LO16(eax);
    SET_LO16(ecx, ZX8(MEM8(esi + 5)));
    MEM16(0x530B14) = LO16(ecx);
    MEM16(0x530B16) = LO16(eax);
    PUSH32(esp, 0); sub_00445E61(); /* call 0x00445E61 */

loc_004465E1:
    ecx = MEM32(esi);
    PUSH32(esp, 0x530AE8);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_004465ED:
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0044662C
 * Original: 0x0044662C - 0x00446699 (109 bytes, 38 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044662C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044662C:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044663C:
    MEM8(ebp + -1) = LO8(eax);
    eax = MEM32(esi + 0xA3);
    eax = MEM32(eax + 0x1C);
    ebx = 0; /* xor self */
    if (CMP_EQ(eax, ebx)) goto loc_00446652; /* je: equal / zero */

loc_0044664E:
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(eax, _icall_esp); /* indirect call */
    }

loc_00446652:
    if (CMP_EQ(MEM32(esi), ebx)) { sub_00446699(); return; } /* je: equal / zero */

loc_00446656:
    MEM8(esi + 0xA2) = MEM8(esi + 0xA2) | 1;
    eax = ebp + -12;
    MEM32(ebp + -8) = eax;
    MEM32(ebp + -12) = eax;
    eax = ebp + -20;
    ecx = esi;
    MEM8(ebp + -20) = LO8(ebx);
    MEM8(ebp + -18) = 4;
    MEM32(ebp + -16) = ebx;
    MEM32(esi + 0x9E) = eax;
    PUSH32(esp, 0); sub_00446439(); /* call 0x00446439 */

loc_00446680:
    SET_LO8(ecx, MEM8(ebp + -1));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_00446689:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    eax = ebp + -20;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C394), _icall_esp); /* indirect call */
    }

loc_00446697:
    g_seh_ebp = ebp; sub_004466A2(); return; /* tail jmp 0x004466A2 */

}

/**
 * sub_004466C0
 * Original: 0x004466C0 - 0x004467D8 (280 bytes, 91 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004466C0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004466C0:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ecx);
    esi = edx;
    MEM32(ebp + -8) = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_004466D5:
    ebx = 0; /* xor self */
    (void)0; /* cmp edi, ebx - flags set for next jcc */
    MEM8(ebp + -2) = LO8(eax);
    if (CMP_EQ(edi, ebx)) { sub_004467D8(); return; } /* je: equal / zero */

loc_004466E2:
    if (TEST_NZ(MEM8(edi + 4), 2)) { sub_004467D8(); return; } /* jne: not equal / not zero */

loc_004466EC:
    if (CMP_NE(MEM8(edi + 0xD), LO8(ebx))) goto loc_004466FC; /* jne: not equal / not zero */

loc_004466F1:
    MEM32(esi) = 0x32;
    g_seh_ebp = ebp; sub_004467DE(); return; /* tail jmp 0x004467DE */

loc_004466FC:
    eax = MEM32(esi + 4);
    if (CMP_EQ(eax, ebx)) goto loc_0044671B; /* je: equal / zero */

loc_00446703:
    ecx = esi + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, MEM32(0x44C360));
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C338), _icall_esp); /* indirect call */
    }

loc_00446714:
    if (CMP_GE(eax & eax, 0)) goto loc_0044671E; /* jge: greater or equal (signed >=) */

loc_00446718:
    MEM32(esi + 4) = ebx;

loc_0044671B:
    MEM32(esi + 0xC) = ebx;

loc_0044671E:
    ecx = esi + 0x40;
    SET_LO8(eax, MEM8(ecx));
    (void)0; /* cmp LO8(eax), LO8(ebx) - flags set for next jcc */
    MEM8(ebp + -1) = LO8(eax);
    if (CMP_NE(LO8(eax), LO8(ebx))) goto loc_00446735; /* jne: not equal / not zero */

loc_0044672A:
    SET_LO8(eax, MEM8(edi + 0xD));
    if (CMP_AE(LO8(eax), MEM8(esi + 0x41))) goto loc_00446735; /* jae: above or equal (unsigned >=) */

loc_00446732:
    MEM8(esi + 0x41) = LO8(eax);

loc_00446735:
    eax = MEM32(edi + 0xE);
    if (TEST_Z(MEM8(eax + 0x28), 2)) goto loc_00446741; /* je: equal / zero */

loc_0044673E:
    ecx = esi + 0x42;

loc_00446741:
    edx = MEM32(ebp + -8);
    (void)0; /* cmp MEM32(edx + 0x10), ebx - flags set for next jcc */
    eax = esi + 0x10;
    MEM32(esi + 0x1C) = esi;
    MEM32(esi + 0x18) = 0x446457;
    if (CMP_EQ(MEM32(edx + 0x10), ebx)) goto loc_00446779; /* je: equal / zero */

loc_00446756:
    MEM8(eax) = 0x28;
    MEM8(esi + 0x11) = 0x41;
    edx = MEM32(edx + 0x10);
    MEM32(esi + 0x28) = ecx;
    ecx = ZX8(MEM8(esi + 0x41));
    MEM32(esi + 0x20) = edx;
    MEM32(esi + 0x24) = ecx;
    MEM8(esi + 0x2C) = 1;
    MEM8(esi + 0x2D) = LO8(ebx);
    MEM8(esi + 0x2E) = LO8(ebx);
    goto loc_004467C0;

loc_00446779:
    MEM32(esi + 0x28) = ecx;
    SET_LO8(ecx, MEM8(esi + 0x41));
    edx = ZX8(LO8(ecx));
    MEM32(esi + 0x24) = edx;
    SET_LO16(edx, ZX8(MEM8(ebp + -1)));
    SET_LO16(edx, LO16(edx) | 0x200);
    MEM8(eax) = 0x30;
    MEM8(esi + 0x11) = 0x40;
    MEM32(esi + 0x20) = ebx;
    MEM8(esi + 0x2C) = 1;
    MEM8(esi + 0x2D) = LO8(ebx);
    MEM8(esi + 0x2E) = LO8(ebx);
    MEM8(esi + 0x38) = 0x21;
    MEM8(esi + 0x39) = 9;
    MEM16(esi + 0x3A) = LO16(edx);
    SET_LO16(edx, ZX8(MEM8(edi + 5)));
    SET_LO16(ecx, ZX8(LO8(ecx)));
    MEM16(esi + 0x3C) = LO16(edx);
    MEM16(esi + 0x3E) = LO16(ecx);

loc_004467C0:
    ecx = MEM32(ebp + -8);
    MEM32(esi + 8) = ecx;
    ecx = MEM32(edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_004467CE:
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00446DEC(); /* call 0x00446DEC */

loc_004467D4:
    MEM32(esi) = eax;
    g_seh_ebp = ebp; sub_004467DE(); return; /* tail jmp 0x004467DE */

}

/**
 * sub_004467EE
 * Original: 0x004467EE - 0x004468A1 (179 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004467EE(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004467EE:
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    ecx = MEM32(esi);
    PUSH32(esp, 0); sub_00446EC6(); /* call 0x00446EC6 */

loc_004467FA:
    SET_LO8(ecx, MEM8(eax + 5));
    if (CMP_NE(LO8(ecx), 3)) { sub_004468A1(); return; } /* jne: not equal / not zero */

loc_00446806:
    if (CMP_NE(MEM8(eax + 7), 1)) goto loc_00446885; /* jne: not equal / not zero */

loc_0044680C:
    eax = 0; /* xor self */
    MEM8(0x530AE8) = 0x30;
    MEM8(0x530AE9) = 0x40;
    MEM32(0x530AF0) = 0x4464DB;
    MEM32(0x530AF4) = esi;
    MEM32(0x530AF8) = eax;
    MEM32(0x530B00) = eax;
    MEM32(0x530AFC) = eax;
    MEM8(0x530B04) = LO8(eax);
    MEM8(0x530B05) = 1;
    MEM8(0x530B06) = LO8(eax);
    MEM8(0x530B10) = 0x21;
    MEM8(0x530B11) = 0xB;
    MEM16(0x530B12) = LO16(eax);
    SET_LO16(ecx, ZX8(MEM8(esi + 5)));
    MEM16(0x530B14) = LO16(ecx);
    MEM16(0x530B16) = LO16(eax);
    PUSH32(esp, 0); sub_00445E61(); /* call 0x00445E61 */

loc_00446877:
    ecx = MEM32(esi);
    PUSH32(esp, 0x530AE8);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00446883:
    g_seh_ebp = ebp; sub_004468C8(); return; /* tail jmp 0x004468C8 */

loc_00446885:
    if (CMP_NE(LO8(ecx), 3)) { sub_004468A1(); return; } /* jne: not equal / not zero */

loc_0044688A:
    if (CMP_NE(MEM8(eax + 7), 2)) { sub_004468A1(); return; } /* jne: not equal / not zero */

loc_00446890:
    PUSH32(esp, 0); sub_00445E61(); /* call 0x00445E61 */

loc_00446895:
    PUSH32(esp, esi);
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0); sub_00446566(); /* call 0x00446566 */

loc_0044689F:
    g_seh_ebp = ebp; sub_004468C8(); return; /* tail jmp 0x004468C8 */

}

/**
 * sub_004469C0
 * Original: 0x004469C0 - 0x00446A04 (68 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004469C0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004469C0:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x28;
    eax = MEM32(ebp + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    esi = ecx;
    PUSH32(esp, edi);
    edi = edx;
    MEM32(ebp + -16) = esi;
    MEM32(ebp + -8) = ebx;
    MEM32(ebp + -12) = ebx;
    MEM32(eax) = ebx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_004469E3:
    edx = edi;
    ecx = esi;
    MEM8(ebp + -1) = LO8(eax);
    PUSH32(esp, 0); sub_00445EB0(); /* call 0x00445EB0 */

loc_004469EF:
    edx = eax;
    (void)0; /* cmp edx, ebx - flags set for next jcc */
    MEM32(ebp + -20) = edx;
    if (CMP_NE(edx, ebx)) { sub_00446A04(); return; } /* jne: not equal / not zero */

loc_004469F8:
    MEM32(ebp + -8) = 0x48F;
    g_seh_ebp = ebp; sub_00446BEF(); return; /* tail jmp 0x00446BEF */

}

/**
 * sub_00446D64
 * Original: 0x00446D64 - 0x00446D78 (20 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446D64(void)
{
    int _flags = 0; /* fallback flag var */

loc_00446D64:
    SET_LO8(eax, MEM8(ecx + 1));
    if (CMP_EQ(LO8(eax), 0x80)) { sub_00446D78(); return; } /* je: equal / zero */

loc_00446D6B:
    eax = ZX8(LO8(eax));
    eax = eax << 5;
    eax = eax + MEM32(0x530C50);
    esp += 4; return; /* ret */

}

/**
 * sub_00446D7B
 * Original: 0x00446D7B - 0x00446D8F (20 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446D7B(void)
{
    int _flags = 0; /* fallback flag var */

loc_00446D7B:
    SET_LO8(eax, MEM8(ecx + 2));
    if (CMP_EQ(LO8(eax), 0x80)) { sub_00446D8F(); return; } /* je: equal / zero */

loc_00446D82:
    eax = ZX8(LO8(eax));
    eax = eax << 5;
    eax = eax + MEM32(0x530C50);
    esp += 4; return; /* ret */

}

/**
 * sub_00446D92
 * Original: 0x00446D92 - 0x00446DA6 (20 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446D92(void)
{
    int _flags = 0; /* fallback flag var */

loc_00446D92:
    SET_LO8(eax, MEM8(ecx + 3));
    if (CMP_EQ(LO8(eax), 0x80)) { sub_00446DA6(); return; } /* je: equal / zero */

loc_00446D99:
    eax = ZX8(LO8(eax));
    eax = eax << 5;
    eax = eax + MEM32(0x530C50);
    esp += 4; return; /* ret */

}

/**
 * sub_00446DBA
 * Original: 0x00446DBA - 0x00446DCD (19 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446DBA(void)
{

loc_00446DBA:
    eax = MEM32(ecx + 0xC);
    PUSH32(esp, MEM32(esp + 4));
    eax = eax + 0x18;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00449880(); /* call 0x00449880 */

loc_00446DCA:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00446DCD
 * Original: 0x00446DCD - 0x00446DD1 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446DCD(void)
{

loc_00446DCD:
    eax = MEM32(ecx + 0x1C);
    esp += 4; return; /* ret */

}

/**
 * sub_00446DD1
 * Original: 0x00446DD1 - 0x00446DDE (13 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446DD1(void)
{

loc_00446DD1:
    edx = MEM32(esp + 4);
    eax = MEM32(ecx + 0x1C);
    MEM32(ecx + 0x1C) = edx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00446DDE
 * Original: 0x00446DDE - 0x00446DE2 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446DDE(void)
{

loc_00446DDE:
    SET_LO8(eax, MEM8(ecx + 2));
    esp += 4; return; /* ret */

}

/**
 * sub_00446DE2
 * Original: 0x00446DE2 - 0x00446DEC (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446DE2(void)
{

loc_00446DE2:
    SET_LO8(eax, MEM8(esp + 4));
    MEM8(ecx + 7) = LO8(eax);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00446DEC
 * Original: 0x00446DEC - 0x00446E56 (106 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446DEC(void)
{
    int _flags = 0; /* fallback flag var */

loc_00446DEC:
    eax = MEM32(esp + 4);
    ecx = 0xC000000Fu;
    if (CMP_G(eax, ecx)) goto loc_00446E39; /* jg: greater (signed >) */

loc_00446DF9:
    if (CMP_EQ(eax, ecx)) goto loc_00446E32; /* je: equal / zero */

loc_00446DFB:
    if (CMP_EQ(eax, 0x80000000u)) goto loc_00446E1E; /* je: equal / zero */

loc_00446E02:
    if (CMP_EQ(eax, 0x80000100u)) goto loc_00446E2D; /* je: equal / zero */

loc_00446E09:
    if (CMP_EQ(eax, 0x80000800u)) goto loc_00446E26; /* je: equal / zero */

loc_00446E10:
    if (CMP_LE(eax, 0xBFFFFFFFu)) goto loc_00446E4B; /* jle: less or equal (signed <=) */

loc_00446E17:
    if (CMP_G(eax, 0xC000000Eu)) goto loc_00446E4B; /* jg: greater (signed >) */

loc_00446E1E:
    eax = 0x45D;

loc_00446E23:
    esp += 8; return; /* ret 4 */

loc_00446E26:
    eax = 0x5AA;
    goto loc_00446E23;

loc_00446E2D:
    PUSH32(esp, 0xE);

loc_00446E2F:
    POP32(esp, eax);
    goto loc_00446E23;

loc_00446E32:
    eax = 0x4C7;
    goto loc_00446E23;

loc_00446E39:
    if (CMP_EQ(eax, 0xC0000010u)) goto loc_00446E1E; /* je: equal / zero */

loc_00446E40:
    if (TEST_Z(eax, eax)) { sub_00446E56(); return; } /* je: equal / zero */

loc_00446E44:
    if (CMP_EQ(eax, 0x40000000)) goto loc_00446E4F; /* je: equal / zero */

loc_00446E4B:
    PUSH32(esp, 0x1F);
    goto loc_00446E2F;

loc_00446E4F:
    eax = 0x3E5;
    goto loc_00446E23;

}

/**
 * sub_00446E5A
 * Original: 0x00446E5A - 0x00446EC2 (104 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446E5A(void)
{
    int _flags = 0; /* fallback flag var */

loc_00446E5A:
    eax = MEM32(esp + 4);
    ecx = 0xC000000Fu;
    if (CMP_G(eax, ecx)) goto loc_00446EA2; /* jg: greater (signed >) */

loc_00446E67:
    if (CMP_EQ(eax, ecx)) goto loc_00446E9B; /* je: equal / zero */

loc_00446E69:
    if (CMP_EQ(eax, 0x80000000u)) goto loc_00446E8C; /* je: equal / zero */

loc_00446E70:
    if (CMP_EQ(eax, 0x80000100u)) goto loc_00446E94; /* je: equal / zero */

loc_00446E77:
    if (CMP_EQ(eax, 0x80000800u)) goto loc_00446E94; /* je: equal / zero */

loc_00446E7E:
    if (CMP_LE(eax, 0xBFFFFFFFu)) goto loc_00446EB4; /* jle: less or equal (signed <=) */

loc_00446E85:
    if (CMP_G(eax, 0xC000000Eu)) goto loc_00446EB4; /* jg: greater (signed >) */

loc_00446E8C:
    eax = 0xC0000185u;

loc_00446E91:
    esp += 8; return; /* ret 4 */

loc_00446E94:
    eax = 0xC000009Au;
    goto loc_00446E91;

loc_00446E9B:
    eax = 0xC0000120u;
    goto loc_00446E91;

loc_00446EA2:
    if (CMP_EQ(eax, 0xC0000010u)) goto loc_00446E8C; /* je: equal / zero */

loc_00446EA9:
    if (TEST_Z(eax, eax)) { sub_00446EC2(); return; } /* je: equal / zero */

loc_00446EAD:
    if (CMP_EQ(eax, 0x40000000)) goto loc_00446EBB; /* je: equal / zero */

loc_00446EB4:
    eax = 0xC0000001u;
    goto loc_00446E91;

loc_00446EBB:
    eax = 0x103;
    goto loc_00446E91;

}

/**
 * sub_00446EC6
 * Original: 0x00446EC6 - 0x00446ECC (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446EC6(void)
{

loc_00446EC6:
    eax = MEM32(0x530C4C);
    esp += 4; return; /* ret */

}

/**
 * sub_00446ECC
 * Original: 0x00446ECC - 0x00446F42 (118 bytes, 49 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446ECC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00446ECC:
    PUSH32(esp, ebp);
    ebp = esp;
    ecx = MEM32(0x530C4C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ZX16(MEM16(0x530BFE));
    PUSH32(esp, edi);
    esi = esi + 0x530BFC;
    edi = 0; /* xor self */

loc_00446EE7:
    SET_LO8(edx, MEM8(ecx));
    if (TEST_Z(LO8(edx), LO8(edx))) goto loc_00446F39; /* je: equal / zero */

loc_00446EED:
    eax = ZX8(LO8(edx));
    ecx = ecx + eax;
    if (CMP_AE(ecx, esi)) goto loc_00446F39; /* jae: above or equal (unsigned >=) */

loc_00446EF6:
    SET_LO8(eax, MEM8(ecx + 1));
    if (CMP_NE(LO8(eax), 5)) goto loc_00446F31; /* jne: not equal / not zero */

loc_00446EFD:
    SET_LO8(edx, MEM8(ecx + 3));
    SET_LO8(edx, LO8(edx) & 3);
    if (CMP_NE(LO8(edx), MEM8(ebp + 8))) goto loc_00446F31; /* jne: not equal / not zero */

loc_00446F08:
    if (CMP_EQ(MEM8(ebp + 8), 0)) goto loc_00446F31; /* je: equal / zero */

loc_00446F0E:
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(ecx + 2));
    ebx = 0; /* xor self */
    edx = edx >> 7;
    edx = ~edx;
    edx = edx & 1;
    (void)0; /* cmp MEM8(ebp + 0xC), LO8(ebx) - flags set for next jcc */
    SET_LO8(ebx, (CMP_EQ(MEM8(ebp + 0xC), LO8(ebx))) ? 1 : 0); /* sete */
    if (CMP_NE(edx, ebx)) goto loc_00446F31; /* jne: not equal / not zero */

loc_00446F27:
    SET_LO8(edx, MEM8(ebp + 0x10));
    MEM8(ebp + 0x10) = MEM8(ebp + 0x10) - 1;
    if (TEST_Z(LO8(edx), LO8(edx))) goto loc_00446F37; /* je: equal / zero */

loc_00446F31:
    if (CMP_NE(LO8(eax), 4)) goto loc_00446EE7; /* jne: not equal / not zero */

loc_00446F35:
    goto loc_00446F39;

loc_00446F37:
    edi = ecx;

loc_00446F39:
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00446F42
 * Original: 0x00446F42 - 0x00446F46 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446F42(void)
{

loc_00446F42:
    eax = MEM32(ecx + 0x14);
    esp += 4; return; /* ret */

}

/**
 * sub_00446F46
 * Original: 0x00446F46 - 0x00446F74 (46 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446F46(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00446F46:
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = ecx;
    ebx = 0; /* xor self */
    if (CMP_NE(MEM8(edi), 5)) { sub_00446F74(); return; } /* jne: not equal / not zero */

loc_00446F51:
    PUSH32(esp, 0); sub_00446D64(); /* call 0x00446D64 */

loc_00446F56:
    ebx = eax;
    eax = MEM32(ebx + 8);
    if (TEST_Z(eax, eax)) { sub_00446F74(); return; } /* je: equal / zero */

loc_00446F5F:
    MEM32(edi + 8) = eax;
    eax = MEM32(esp + 0xC);
    MEM32(eax + 4) = MEM32(eax + 4) & 0;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004473A3(); /* call 0x004473A3 */

loc_00446F70:
    eax = 0; /* xor self */
    g_seh_ebp = ebp; sub_00446FC7(); return; /* tail jmp 0x00446FC7 */

}

/**
 * sub_00446FCC
 * Original: 0x00446FCC - 0x00447026 (90 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00446FCC(void)
{
    int _flags = 0; /* fallback flag var */

loc_00446FCC:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = MEM32(esi + 8);
    MEM32(esi + 8) = MEM32(esi + 8) & 0;
    if (CMP_NE(MEM8(esi), 5)) goto loc_00447005; /* jne: not equal / not zero */

loc_00446FDC:
    PUSH32(esp, 0); sub_00446D64(); /* call 0x00446D64 */

loc_00446FE1:
    ecx = eax;
    PUSH32(esp, 0); sub_00446D7B(); /* call 0x00446D7B */

loc_00446FE8:
    goto loc_00446FF6;

loc_00446FEA:
    if (CMP_EQ(MEM32(eax + 8), edi)) { sub_00447026(); return; } /* je: equal / zero */

loc_00446FEF:
    ecx = eax;
    PUSH32(esp, 0); sub_00446D92(); /* call 0x00446D92 */

loc_00446FF6:
    if (TEST_NZ(eax, eax)) goto loc_00446FEA; /* jne: not equal / not zero */

loc_00446FFA:
    ecx = esi;
    PUSH32(esp, 0); sub_00446D64(); /* call 0x00446D64 */

loc_00447001:
    MEM32(eax + 8) = MEM32(eax + 8) & 0;

loc_00447005:
    eax = MEM32(esp + 0xC);
    MEM32(eax + 0x18) = MEM32(eax + 0x18) & 0;
    PUSH32(esp, eax);
    MEM8(eax + 1) = 0x43;
    MEM32(eax + 0x10) = edi;
    eax = MEM32(esi + 0xC);
    eax = eax + 0x18;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004499F1(); /* call 0x004499F1 */

loc_00447021:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00447038
 * Original: 0x00447038 - 0x00447069 (49 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447038(void)
{
    int _flags = 0; /* fallback flag var */

loc_00447038:
    PUSH32(esp, 0); sub_00446D7B(); /* call 0x00446D7B */

loc_0044703D:
    if (TEST_Z(eax, eax)) goto loc_00447066; /* je: equal / zero */

loc_00447041:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ZX8(MEM8(esp + 0xC));
    esi = 0xFFFFFF7Fu;
    edi = edi & esi;

loc_0044704F:
    ecx = ZX8(MEM8(eax + 4));
    ecx = ecx & esi;
    if (CMP_EQ(ecx, edi)) goto loc_00447064; /* je: equal / zero */

loc_00447059:
    ecx = eax;
    PUSH32(esp, 0); sub_00446D92(); /* call 0x00446D92 */

loc_00447060:
    if (TEST_NZ(eax, eax)) goto loc_0044704F; /* jne: not equal / not zero */

loc_00447064:
    POP32(esp, edi);
    POP32(esp, esi);

loc_00447066:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00447069
 * Original: 0x00447069 - 0x004470B1 (72 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447069(void)
{
    int _flags = 0; /* fallback flag var */

loc_00447069:
    eax = MEM32(esp + 4);
    PUSH32(esp, ebx);
    ebx = eax;
    ebx = ebx - MEM32(0x530C50);
    PUSH32(esp, esi);
    esi = ecx;
    MEM8(eax + 3) = 0x80;
    ecx = ecx - MEM32(0x530C50);
    ebx = (uint32_t)((int32_t)ebx >> 5);
    ecx = (uint32_t)((int32_t)ecx >> 5);
    MEM8(eax + 1) = LO8(ecx);
    ecx = esi;
    PUSH32(esp, 0); sub_00446D7B(); /* call 0x00446D7B */

loc_00447093:
    if (TEST_NZ(eax, eax)) goto loc_004470A3; /* jne: not equal / not zero */

loc_00447097:
    MEM8(esi + 2) = LO8(ebx);
    goto loc_004470AC;

loc_0044709C:
    ecx = eax;
    PUSH32(esp, 0); sub_00446D92(); /* call 0x00446D92 */

loc_004470A3:
    if (CMP_NE(MEM8(eax + 3), 0x80)) goto loc_0044709C; /* jne: not equal / not zero */

loc_004470A9:
    MEM8(eax + 3) = LO8(ebx);

loc_004470AC:
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004470B1
 * Original: 0x004470B1 - 0x0044710D (92 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004470B1(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004470B1:
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebp = ecx;
    PUSH32(esp, 0); sub_00446D7B(); /* call 0x00446D7B */

loc_004470BC:
    esi = MEM32(esp + 0x14);
    edi = eax;
    (void)0; /* cmp edi, esi - flags set for next jcc */
    SET_LO8(ebx, 1);
    if (CMP_NE(edi, esi)) goto loc_004470D6; /* jne: not equal / not zero */

loc_004470C8:
    SET_LO8(eax, MEM8(esi + 3));
    (void)0; /* cmp LO8(eax), 0x80 - flags set for next jcc */
    MEM8(ebp + 2) = LO8(eax);
    if (CMP_NE(LO8(eax), 0x80)) goto loc_004470FC; /* jne: not equal / not zero */

loc_004470D2:
    SET_LO8(ebx, 0); /* xor self */
    goto loc_004470FC;

loc_004470D6:
    if (TEST_Z(edi, edi)) goto loc_004470FC; /* je: equal / zero */

loc_004470DA:
    ecx = edi;
    PUSH32(esp, 0); sub_00446D92(); /* call 0x00446D92 */

loc_004470E1:
    if (CMP_EQ(eax, esi)) goto loc_004470F2; /* je: equal / zero */

loc_004470E5:
    ecx = edi;
    PUSH32(esp, 0); sub_00446D92(); /* call 0x00446D92 */

loc_004470EC:
    edi = eax;
    if (TEST_NZ(edi, edi)) goto loc_004470DA; /* jne: not equal / not zero */

loc_004470F2:
    if (TEST_Z(edi, edi)) goto loc_004470FC; /* je: equal / zero */

loc_004470F6:
    SET_LO8(eax, MEM8(esi + 3));
    MEM8(edi + 3) = LO8(eax);

loc_004470FC:
    POP32(esp, edi);
    MEM8(esi + 3) = 0x80;
    MEM8(esi + 1) = 0x80;
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, LO8(ebx));
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044710D
 * Original: 0x0044710D - 0x0044712D (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044710D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044710D:
    eax = MEM32(esp + 4);
    edx = MEM32(eax + 4);
    edx = ZX8(MEM8(edx + 4));
    edx = edx & 0x7F;
    edx--;
    (void)0; /* cmp edx, 4 - flags set for next jcc */
    MEM32(ecx + 0x14) = edx;
    if (CMP_L(edx, 4)) { sub_0044712D(); return; } /* jl: less (signed <) */

loc_00447124:
    MEM32(ecx + 0x14) = 0x20;
    g_seh_ebp = ebp; sub_0044717F(); return; /* tail jmp 0x0044717F */

}

/**
 * sub_00447182
 * Original: 0x00447182 - 0x0044726C (234 bytes, 89 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447182(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00447182:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    SET_LO8(eax, MEM8(esi + 1));
    ebx = 0; /* xor self */
    (void)0; /* test LO8(eax), 0x40 - flags set for next jcc */
    MEM8(ebp + -1) = LO8(ebx);
    if (TEST_Z(LO8(eax), 0x40)) goto loc_004471C2; /* je: equal / zero */

loc_00447199:
    if (CMP_NE(MEM32(esi + 8), ebx)) goto loc_004471C2; /* jne: not equal / not zero */

loc_0044719E:
    edx = ebp + -12;
    MEM32(ebp + -8) = edx;
    MEM32(ebp + -12) = edx;
    edx = ebp + -20;
    MEM8(ebp + -1) = 1;
    MEM8(ebp + -20) = LO8(ebx);
    MEM8(ebp + -18) = 4;
    MEM32(ebp + -16) = ebx;
    MEM32(esi + 8) = 0x446DA9;
    MEM32(esi + 0xC) = edx;

loc_004471C2:
    eax = ZX8(LO8(eax));
    eax--;
    eax--;
    if ((eax == 0)) goto loc_00447218; /* je: equal / zero */

loc_004471C9:
    eax = eax - 7;
    if ((eax == 0)) goto loc_00447210; /* je: equal / zero */

loc_004471CE:
    eax = eax - 0x37;
    if ((eax == 0)) goto loc_004471FA; /* je: equal / zero */

loc_004471D3:
    eax = eax - 3;
    if ((eax == 0)) goto loc_004471F2; /* je: equal / zero */

loc_004471D8:
    eax = eax - 0x3F;
    if ((eax == 0)) goto loc_004471EA; /* je: equal / zero */

loc_004471DD:
    eax = eax - 0x41;
    if ((eax != 0)) goto loc_0044722D; /* jne: not equal / not zero */

loc_004471E2:
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00446FCC(); /* call 0x00446FCC */

loc_004471E8:
    goto loc_0044723A;

loc_004471EA:
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00446F46(); /* call 0x00446F46 */

loc_004471F0:
    goto loc_0044723A;

loc_004471F2:
    eax = ecx + 0x18;
    MEM32(esi + 0x18) = eax;
    goto loc_0044722D;

loc_004471FA:
    if (CMP_NE(MEM32(esi + 0x10), ebx)) goto loc_00447205; /* jne: not equal / not zero */

loc_004471FF:
    eax = MEM32(ecx + 8);
    MEM32(esi + 0x10) = eax;

loc_00447205:
    if (CMP_NE(MEM8(esi + 0x29), 9)) goto loc_0044722D; /* jne: not equal / not zero */

loc_0044720B:
    MEM32(ecx + 0x18) = ebx;
    goto loc_0044722D;

loc_00447210:
    SET_LO8(eax, MEM8(ecx + 5));
    MEM8(esi + 0x14) = LO8(eax);
    goto loc_0044722D;

loc_00447218:
    SET_LO8(eax, MEM8(ecx + 5));
    MEM8(esi + 0x14) = LO8(eax);
    eax = ecx + 0x18;
    MEM32(esi + 0x18) = eax;
    SET_LO8(eax, MEM8(ecx + 4));
    SET_LO8(eax, LO8(eax) >> 7);
    MEM8(esi + 0x1E) = LO8(eax);

loc_0044722D:
    eax = MEM32(ecx + 0xC);
    PUSH32(esp, esi);
    eax = eax + 0x18;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004499F1(); /* call 0x004499F1 */

loc_0044723A:
    if (CMP_EQ(MEM8(ebp + -1), LO8(ebx))) goto loc_00447266; /* je: equal / zero */

loc_0044723F:
    ecx = eax;
    ecx = ecx & 0xC0000000u;
    if (CMP_NE(ecx, 0x40000000)) goto loc_00447260; /* jne: not equal / not zero */

loc_0044724F:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    eax = ebp + -20;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C394), _icall_esp); /* indirect call */
    }

loc_0044725D:
    eax = MEM32(esi + 4);

loc_00447260:
    MEM32(esi + 8) = ebx;
    MEM32(esi + 0xC) = ebx;

loc_00447266:
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044726C
 * Original: 0x0044726C - 0x0044728F (35 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044726C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044726C:
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    eax = esi + 4;
    edx = MEM32(eax);
    if (CMP_NE(MEM8(edx), 1)) goto loc_00447286; /* jne: not equal / not zero */

loc_0044727B:
    SET_LO8(edx, MEM8(edx + 4));
    SET_LO8(edx, LO8(edx) & 0x7F);
    if (CMP_EQ(LO8(edx), 1)) { sub_0044728F(); return; } /* je: equal / zero */

loc_00447286:
    MEM32(ecx + 0x14) = 0x20;
    g_seh_ebp = ebp; sub_004472AA(); return; /* tail jmp 0x004472AA */

}

/**
 * sub_004472AE
 * Original: 0x004472AE - 0x004472F0 (66 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004472AE(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004472AE:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x18;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    PUSH32(esp, 5);
    POP32(esp, esi);
    MEM32(ebp + -4) = edi;

loc_004472BE:
    ecx = MEM32(ebp + esi * 4 + -24);
    esi--;
    PUSH32(esp, 0); sub_00446D64(); /* call 0x00446D64 */

loc_004472C8:
    (void)0; /* cmp MEM8(eax), 0 - flags set for next jcc */
    MEM32(ebp + esi * 4 + -24) = eax;
    if (CMP_NE(MEM8(eax), 0)) goto loc_004472BE; /* jne: not equal / not zero */

loc_004472D1:
    edx = MEM32(0x44C41C);
    PUSH32(esp, 5);
    POP32(esp, eax);
    eax = eax - esi;
    (void)0; /* test MEM8(edx), 1 - flags set for next jcc */
    ecx = ebp + esi * 4 + -24;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = edi;
    if (TEST_Z(MEM8(edx), 1)) { sub_004472F0(); return; } /* je: equal / zero */

loc_004472E9:
    PUSH32(esp, 0); sub_0044726C(); /* call 0x0044726C */

loc_004472EE:
    g_seh_ebp = ebp; sub_004472F5(); return; /* tail jmp 0x004472F5 */

}

/**
 * sub_004472F9
 * Original: 0x004472F9 - 0x00447353 (90 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004472F9(void)
{

loc_004472F9:
    eax = MEM32(esp + 4);
    PUSH32(esp, edi);
    edx = ecx;
    MEM32(edx + 0x98) = eax;
    eax = MEM32(esp + 0xC);
    MEM32(edx + 0x9C) = eax;
    eax = 0; /* xor self */
    MEM8(edx + 0xA0) = 0;
    MEM8(edx + 0xA1) = 0;
    PUSH32(esp, 0xC);
    POP32(esp, ecx);
    edi = edx;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += 2; /* stosw */
    eax = 0; /* xor self */
    PUSH32(esp, 0xC);
    POP32(esp, ecx);
    edi = edx + 0x32;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += 2; /* stosw */
    eax = 0; /* xor self */
    PUSH32(esp, 0xC);
    POP32(esp, ecx);
    edi = edx + 0x64;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += 2; /* stosw */
    eax = 0; /* xor self */
    edi = edx + 0xA4;
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    eax = edx;
    POP32(esp, edi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00447353
 * Original: 0x00447353 - 0x004473A3 (80 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447353(void)
{

loc_00447353:
    edx = ZX8(MEM8(ecx + 0x79));
    eax = MEM32(ecx + 0xE0);
    edx = edx << 5;
    PUSH32(esp, esi);
    esi = eax + edx + 1;
    SET_LO8(eax, MEM8(esi));
    MEM8(ecx + 0x79) = LO8(eax);
    MEM8(esi) = 0x80;
    eax = MEM32(ecx + 0xE0);
    MEM8(eax + edx + 2) = 0x80;
    eax = MEM32(ecx + 0xE0);
    MEM8(eax + edx + 3) = 0x80;
    eax = MEM32(ecx + 0xE0);
    MEM32(eax + edx + 0x1C) = MEM32(eax + edx + 0x1C) & 0;
    eax = MEM32(ecx + 0xE0);
    MEM8(eax + edx + 7) = 0xFF;
    eax = MEM32(ecx + 0xE0);
    eax = eax + edx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_004473A3
 * Original: 0x004473A3 - 0x004473B7 (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004473A3(void)
{
    int _flags = 0; /* fallback flag var */

loc_004473A3:
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + 8);
    if (TEST_Z(ecx, ecx)) goto loc_004473B4; /* je: equal / zero */

loc_004473AE:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(eax + 0xC));
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ecx, _icall_esp); /* indirect call */
    }

loc_004473B4:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004473B7
 * Original: 0x004473B7 - 0x00447400 (73 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004473B7(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004473B7:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    eax = ZX8(MEM8(ebp + 0xC));
    MEM32(ebp + -16) = MEM32(ebp + -16) & 0;
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    MEM32(ebp + -12) = 9;
    MEM32(ebp + -4) = 0xD;
    ecx = MEM32(ebp + eax * 4 + -16);
    eax = ZX16(MEM16(ebp + 8));
    eax = eax + ecx;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    PUSH32(esp, esi);
    PUSH32(esp, 6);
    edx = 0; /* xor self */
    POP32(esp, esi);
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)esi);
      edx = (uint32_t)(_dividend % (uint32_t)esi); }
    (void)0; /* test ecx, ecx - flags set for next jcc */
    POP32(esp, esi);
    if (TEST_NZ(ecx, ecx)) goto loc_004473F3; /* jne: not equal / not zero */

loc_004473F1:
    eax = 0; /* xor self */

loc_004473F3:
    if (CMP_EQ(MEM8(ebp + 0x10), 0)) goto loc_004473FC; /* je: equal / zero */

loc_004473F9:
    eax = eax << 3;

loc_004473FC:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00447400
 * Original: 0x00447400 - 0x00447431 (49 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447400(void)
{
    int _flags = 0; /* fallback flag var */

loc_00447400:
    PUSH32(esp, esi);
    eax = 0x444454;
    esi = 0x444464;
    (void)0; /* cmp eax, esi - flags set for next jcc */
    ecx = eax;
    if (CMP_AE(eax, esi)) goto loc_0044742B; /* jae: above or equal (unsigned >=) */

loc_00447411:
    edx = MEM32(esp + 8);

loc_00447415:
    eax = MEM32(ecx);
    if (TEST_Z(eax, eax)) goto loc_00447424; /* je: equal / zero */

loc_0044741B:
    if (CMP_NE(HI8(edx), MEM8(eax + 1))) goto loc_00447424; /* jne: not equal / not zero */

loc_00447420:
    if (CMP_EQ(LO8(edx), MEM8(eax))) { sub_00447431(); return; } /* je: equal / zero */

loc_00447424:
    ecx = ecx + 4;
    if (CMP_B(ecx, esi)) goto loc_00447415; /* jb: below (unsigned <) */

loc_0044742B:
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00447435
 * Original: 0x00447435 - 0x00447455 (32 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447435(void)
{
    uint32_t ebp;

loc_00447435:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    SET_LO8(eax, MEM8(ebp + 0xB));
    MEM8(ebp + -4) = LO8(eax);
    SET_LO8(eax, MEM8(ebp + 0xA));
    MEM8(ebp + -3) = LO8(eax);
    eax = MEM32(ebp + 8);
    MEM8(ebp + -2) = HI8(eax);
    MEM8(ebp + -1) = LO8(eax);
    eax = MEM32(ebp + -4);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00447455
 * Original: 0x00447455 - 0x0044748C (55 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447455(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00447455:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    esi = MEM32(edi + 0x18);
    ebx = 0x103;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044746C:
    (void)0; /* test MEM8(esi + 0xC), 6 - flags set for next jcc */
    ecx = MEM32(ebp + 0xC);
    MEM8(ebp + 0xB) = LO8(eax);
    if (TEST_Z(MEM8(esi + 0xC), 6)) { sub_0044748C(); return; } /* je: equal / zero */

loc_00447478:
    eax = 0xC000009Du;
    SET_LO8(edx, 0); /* xor self */
    ebx = eax;
    MEM32(ecx + 0x10) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C408), _icall_esp); /* indirect call */
    }

loc_0044748A:
    g_seh_ebp = ebp; sub_0044749D(); return; /* tail jmp 0x0044749D */

}

/**
 * sub_004474AF
 * Original: 0x004474AF - 0x004474D2 (35 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004474AF(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004474AF:
    eax = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    ecx = MEM32(esi + 0x10);
    MEM32(ecx + 0x10) = eax;
    ecx = 0xC0000000u;
    eax = eax & ecx;
    (void)0; /* cmp eax, ecx - flags set for next jcc */
    eax = MEM32(esi + 0x10);
    if (CMP_NE(eax, ecx)) { sub_004474D2(); return; } /* jne: not equal / not zero */

loc_004474CC:
    MEM32(eax + 0x14) = MEM32(eax + 0x14) & 0;
    g_seh_ebp = ebp; sub_004474D8(); return; /* tail jmp 0x004474D8 */

}

/**
 * sub_004474EF
 * Original: 0x004474EF - 0x0044750B (28 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004474EF(void)
{
    int _flags = 0; /* fallback flag var */

loc_004474EF:
    eax = MEM32(0x52DAA4);
    if (CMP_EQ(eax, 0x52DAA4)) goto loc_0044750A; /* je: equal / zero */

loc_004474FB:
    eax = MEM32(eax + 8);
    eax = MEM32(eax + 0x14);
    eax = MEM32(eax + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0x30), _icall_esp); /* indirect call */
    }

loc_0044750A:
    esp += 4; return; /* ret */

}

/**
 * sub_0044750B
 * Original: 0x0044750B - 0x00447532 (39 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044750B(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044750B:
    eax = ecx;
    edx = 0; /* xor self */
    if (CMP_BE(MEM32(eax + 4), edx)) goto loc_00447531; /* jbe: below or equal (unsigned <=) */

loc_00447514:
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_00447516:
    edi = MEM32(eax);
    edi = edi + edx;
    PUSH32(esp, 8);
    POP32(esp, ecx);
    esi = 0x44C2B8;
    edx = edx + 0x1000;
    memcpy((void*)XBOX_PTR(edi), (void*)XBOX_PTR(esi), ecx * 4);
    esi += ecx * 4; edi += ecx * 4; ecx = 0; /* rep movsd */
    if (CMP_B(edx, MEM32(eax + 4))) goto loc_00447516; /* jb: below (unsigned <) */

loc_0044752F:
    POP32(esp, edi);
    POP32(esp, esi);

loc_00447531:
    esp += 4; return; /* ret */

}

/**
 * sub_00447532
 * Original: 0x00447532 - 0x00447547 (21 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447532(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00447532:
    eax = MEM32(esp + 4);
    if (CMP_BE(eax, 1)) { sub_00447547(); return; } /* jbe: below or equal (unsigned <=) */

loc_0044753B:
    ecx = eax + -1;
    if (TEST_NZ(eax, ecx)) { sub_00447547(); return; } /* jne: not equal / not zero */

loc_00447542:
    eax = 0; /* xor self */
    eax++;
    g_seh_ebp = ebp; sub_00447549(); return; /* tail jmp 0x00447549 */

}

/**
 * sub_0044754C
 * Original: 0x0044754C - 0x00447562 (22 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044754C(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044754C:
    ecx = 0; /* xor self */
    SET_LO8(eax, 0); /* xor self */
    ecx++;

loc_00447551:
    if (TEST_NZ(MEM32(esp + 4), ecx)) goto loc_0044755F; /* jne: not equal / not zero */

loc_00447557:
    SET_LO8(eax, LO8(eax) + 1);
    ecx = ecx << 1;
    if (CMP_B(LO8(eax), 0x20)) goto loc_00447551; /* jb: below (unsigned <) */

loc_0044755F:
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00447562
 * Original: 0x00447562 - 0x0044759F (61 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447562(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00447562:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x14;
    edx = MEM32(ebp + 0xC);
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    ecx = MEM32(ebx + 0x10);
    eax = MEM32(ecx + 0x5C);
    PUSH32(esp, esi);
    MEM32(ebp + -12) = eax;
    eax = 0xC0000000u;
    esi = edx;
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x28);
    esi = esi & eax;
    (void)0; /* cmp esi, eax - flags set for next jcc */
    MEM32(ebp + -8) = edi;
    MEM32(ebp + -4) = ecx;
    if (CMP_NE(esi, eax)) { sub_0044759F(); return; } /* jne: not equal / not zero */

loc_00447590:
    MEM32(ecx + 0x14) = MEM32(ecx + 0x14) & 0;
    eax = MEM32(ebx + 0x10);
    MEM32(eax + 0x10) = edx;
    g_seh_ebp = ebp; sub_00447714(); return; /* tail jmp 0x00447714 */

}

/**
 * sub_00447748
 * Original: 0x00447748 - 0x004477C9 (129 bytes, 48 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447748(void)
{
    uint32_t ebp;

loc_00447748:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    eax = MEM32(edx + 0x5C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = MEM32(eax + 8);
    MEM8(esi + 0x4F) = 0x2F;
    ecx = MEM32(esi + 0x158);
    eax = MEM32(edi);
    edx = MEM32(edi + 4);
    PUSH32(esp, 0); sub_00399E10(); /* call 0x00399E10 */

loc_0044776B:
    ecx = MEM32(esi + 0x158);
    ebx = MEM32(edi + 8);
    edx = eax;
    eax = 0; /* xor self */
    MEM32(esi + 0x28) = eax;
    MEM32(esi + 0x2C) = eax;
    MEM32(esi + 0x30) = 0x4474AF;
    ebx = ebx >> LO8(ecx);
    SET_LO16(ecx, MEM16(edi + 0xA));
    SET_LO16(ecx, (uint32_t)((int32_t)LO16(ecx) * (int32_t)0x64));
    MEM16(esi + 0x34) = LO16(ecx);
    ecx = esi + 0x4F;
    MEM8(esi + 0x37) = LO8(eax);
    MEM8(esi + 0x36) = 2;
    edi = ecx;
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(edi) = eax; edi += 4; /* stosd */
    PUSH32(esp, edx);
    MEM8(ecx) = 0x2F;
    PUSH32(esp, 0); sub_00447435(); /* call 0x00447435 */

loc_004477AC:
    MEM32(esi + 0x51) = eax;
    MEM8(ebp + -4) = HI8(ebx);
    MEM8(ebp + -3) = LO8(ebx);
    SET_LO16(eax, MEM16(ebp + -4));
    ecx = esi;
    MEM16(esi + 0x56) = LO16(eax);
    PUSH32(esp, 0); sub_004494ED(); /* call 0x004494ED */

loc_004477C4:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_004477C9
 * Original: 0x004477C9 - 0x00447897 (206 bytes, 72 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004477C9(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004477C9:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 0x2C);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x28);
    ecx = ecx + edi;
    (void)0; /* cmp edi, ecx - flags set for next jcc */
    MEM32(ebp + -8) = ecx;
    if (CMP_AE(edi, ecx)) goto loc_00447889; /* jae: above or equal (unsigned >=) */

loc_004477E6:
    edx = edi;
    edx = edx - 0x44C2B8;
    PUSH32(esp, ebx);
    MEM32(ebp + -12) = edx;
    PUSH32(esp, esi);

loc_004477F3:
    eax = 0; /* xor self */
    if (CMP_NE(MEM32(edi), 0x46313539)) goto loc_0044786D; /* jne: not equal / not zero */

loc_004477FD:
    eax++;
    (void)0; /* cmp eax, 8 - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    if (CMP_EQ(eax, 8)) goto loc_00447818; /* je: equal / zero */

loc_00447806:
    esi = MEM32(edx + eax * 4 + 0x44C2B8);
    if (CMP_EQ(esi, MEM32(eax * 4 + 0x44C2B8))) goto loc_004477FD; /* je: equal / zero */

loc_00447816:
    goto loc_0044786D;

loc_00447818:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C2F4), _icall_esp); /* indirect call */
    }

loc_0044781F:
    esi = esi | 0xFFFFFFFFu;
    (void)0; /* cmp MEM32(ebp + 0xC), 0 - flags set for next jcc */
    ebx = eax;
    if (CMP_L(MEM32(ebp + 0xC), 0)) goto loc_00447831; /* jl: less (signed <) */

loc_0044782A:
    MEM32(ebp + 0xC) = 0xC000003Eu;

loc_00447831:
    eax = ebx;
    eax = eax & 6;
    if (CMP_NE(LO8(eax), 2)) goto loc_0044784C; /* jne: not equal / not zero */

loc_0044783A:
    esi = ebx;
    esi = esi & 0xFFFFFFFDu;
    esi = esi | 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x20);
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C2EC), _icall_esp); /* indirect call */
    }

loc_0044784C:
    MEM32(ebp + -4) = MEM32(ebp + -4) - 1;
    eax = MEM32(ebp + -4);
    MEM32(edi + eax * 4) = 0x4C494146;
    if ((MEM32(ebp + -4) != 0)) goto loc_0044784C; /* jne: not equal / not zero */

loc_0044785B:
    if (CMP_EQ(esi, 0xFFFFFFFFu)) goto loc_0044786A; /* je: equal / zero */

loc_00447860:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x20);
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C2EC), _icall_esp); /* indirect call */
    }

loc_0044786A:
    ecx = MEM32(ebp + -8);

loc_0044786D:
    edx = MEM32(ebp + -12);
    eax = 0x1000;
    edi = edi + eax;
    edx = edx + eax;
    (void)0; /* cmp edi, ecx - flags set for next jcc */
    MEM32(ebp + -12) = edx;
    if (CMP_B(edi, ecx)) goto loc_004477F3; /* jb: below (unsigned <) */

loc_00447884:
    eax = MEM32(ebp + 8);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00447889:
    PUSH32(esp, MEM32(ebp + 0xC));
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004474AF(); /* call 0x004474AF */

loc_00447892:
    POP32(esp, edi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00447897
 * Original: 0x00447897 - 0x00447A7D (486 bytes, 133 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447897(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00447897:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    ebx = MEM32(esi + 0xC);
    ecx = MEM32(esi + 0x10);
    ebx = ebx & 0xF0000000u;
    (void)0; /* cmp MEM32(ebp + 0xC), 0 - flags set for next jcc */
    PUSH32(esp, edi);
    edi = MEM32(ecx + 0x5C);
    MEM32(ebp + 8) = ecx;
    if (CMP_L(MEM32(ebp + 0xC), 0)) goto loc_0044796D; /* jl: less (signed <) */

loc_004478BC:
    ebx = ebx + 0x10000000;
    if (CMP_NE(ebx, 0x20000000)) goto loc_004478D5; /* jne: not equal / not zero */

loc_004478CA:
    if (TEST_NZ(MEM8(esi + 0xF), 2)) goto loc_004478E8; /* jne: not equal / not zero */

loc_004478D0:
    ebx = 0x40000000;

loc_004478D5:
    if (CMP_NE(ebx, 0x40000000)) goto loc_004478E8; /* jne: not equal / not zero */

loc_004478DD:
    if (TEST_NZ(MEM8(esi + 0xF), 4)) goto loc_004478E8; /* jne: not equal / not zero */

loc_004478E3:
    ebx = 0x60000000;

loc_004478E8:
    eax = MEM32(esi + 0xC);
    edx = 0xFFFFFFF;
    eax = eax & edx;
    eax = eax | ebx;
    (void)0; /* cmp ebx, 0x20000000 - flags set for next jcc */
    MEM32(esi + 0xC) = eax;
    if (CMP_EQ(ebx, 0x20000000)) goto loc_00447A26; /* je: equal / zero */

loc_00447903:
    if (CMP_EQ(ebx, 0x30000000)) goto loc_004479FA; /* je: equal / zero */

loc_0044790F:
    if (CMP_EQ(ebx, 0x40000000)) goto loc_004479DA; /* je: equal / zero */

loc_0044791B:
    if (CMP_EQ(ebx, 0x50000000)) goto loc_004479A8; /* je: equal / zero */

loc_00447927:
    if (CMP_NE(ebx, 0x60000000)) goto loc_00447A76; /* jne: not equal / not zero */

loc_00447933:
    eax = eax & edx;
    MEM32(esi + 0xC) = eax;
    eax = MEM32(0x52DAA4);
    edx = MEM32(eax);
    eax = MEM32(eax + 4);
    MEM32(eax) = edx;
    MEM32(edx + 4) = eax;
    eax = MEM32(edi + 4);
    MEM32(ecx + 0x14) = eax;
    eax = MEM32(ebp + 0xC);
    SET_LO8(edx, 0); /* xor self */
    MEM32(ecx + 0x10) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C408), _icall_esp); /* indirect call */
    }

loc_0044795B:
    PUSH32(esp, 0); sub_004474EF(); /* call 0x004474EF */

loc_00447960:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(esi));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C428), _icall_esp); /* indirect call */
    }

loc_00447968:
    goto loc_00447A76;

loc_0044796D:
    if (CMP_EQ(ebx, 0x20000000)) goto loc_00447981; /* je: equal / zero */

loc_00447975:
    if (CMP_NE(ebx, 0x40000000)) goto loc_004478E3; /* jne: not equal / not zero */

loc_00447981:
    if (CMP_NE(MEM32(ebp + 0xC), 0xC000003Eu)) goto loc_004478E3; /* jne: not equal / not zero */

loc_0044798E:
    ecx = esi + 0x28;
    PUSH32(esp, 0); sub_0044750B(); /* call 0x0044750B */

loc_00447996:
    MEM32(ebp + 0xC) = MEM32(ebp + 0xC) & 0;
    ecx = MEM32(ebp + 8);
    ebx = ebx + 0x10000000;
    goto loc_004478E8;

loc_004479A8:
    MEM32(esi + 0x38) = MEM32(esi + 0x38) & 0;
    MEM8(esi + 0x37) = 6;
    eax = MEM32(esi + 0x1C);
    MEM32(esi + 0x3C) = eax;
    MEM8(esi + 0x4F) = 0x2A;
    eax = MEM32(edi + 8);
    eax = eax - MEM32(esi + 0x1C);
    eax = eax + MEM32(edi + 4);
    MEM32(esi + 0x28) = eax;
    eax = MEM32(esi + 0x168);
    MEM32(esi + 0x2C) = eax;
    eax = MEM32(edi + 0xC);
    eax = eax - MEM32(esi + 0x1C);

loc_004479D5:
    eax = eax + MEM32(edi + 4);
    goto loc_00447A47;

loc_004479DA:
    MEM32(esi + 0x28) = 0x52DAAC;
    eax = MEM32(esi + 0x168);
    eax = eax - MEM32(esi + 0x1C);
    MEM8(esi + 0x37) = 1;
    MEM32(esi + 0x2C) = eax;
    MEM8(esi + 0x4F) = 0x28;
    eax = MEM32(edi + 0xC);
    goto loc_004479D5;

loc_004479FA:
    eax = MEM32(esi + 0x2C);
    MEM32(esi + 0x38) = eax;
    MEM8(esi + 0x37) = 6;
    eax = esi + 0x168;
    ecx = MEM32(eax);
    MEM32(esi + 0x3C) = ecx;
    ecx = MEM32(edi + 8);
    MEM32(esi + 0x28) = ecx;
    eax = MEM32(eax);
    MEM32(esi + 0x2C) = eax;
    MEM8(esi + 0x4F) = 0x2A;
    eax = MEM32(edi + 0xC);
    eax = eax - MEM32(esi + 0x38);
    goto loc_00447A47;

loc_00447A26:
    MEM32(esi + 0x28) = 0x52DAAC;
    eax = MEM32(esi + 0x168);
    eax = eax - MEM32(esi + 0x18);
    MEM8(esi + 0x37) = 1;
    MEM32(esi + 0x2C) = eax;
    MEM8(esi + 0x4F) = 0x28;
    eax = MEM32(edi + 0xC);
    eax = eax - MEM32(esi + 0x2C);

loc_00447A47:
    edi = esi + 0x158;
    ecx = MEM32(edi);
    eax = eax >> LO8(ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00447435(); /* call 0x00447435 */

loc_00447A57:
    MEM32(esi + 0x51) = eax;
    ecx = MEM32(edi);
    eax = MEM32(esi + 0x2C);
    eax = eax >> LO8(ecx);
    ecx = esi;
    MEM8(ebp + 0xE) = HI8(eax);
    MEM8(ebp + 0xF) = LO8(eax);
    SET_LO16(eax, MEM16(ebp + 0xE));
    MEM16(esi + 0x56) = LO16(eax);
    PUSH32(esp, 0); sub_004494ED(); /* call 0x004494ED */

loc_00447A76:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00447A7D
 * Original: 0x00447A7D - 0x00447AA6 (41 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447A7D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00447A7D:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    ebx = MEM32(esi + 0x10);
    edx = MEM32(ebx + 0x5C);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0xC);
    edi = edi & 0xF0000000u;
    (void)0; /* cmp MEM32(ebp + 0xC), 0 - flags set for next jcc */
    MEM32(ebp + 8) = edx;
    if (CMP_L(MEM32(ebp + 0xC), 0)) { sub_00447AA6(); return; } /* jl: less (signed <) */

loc_00447A9E:
    edi = edi + 0x10000000;
    g_seh_ebp = ebp; sub_00447ADB(); return; /* tail jmp 0x00447ADB */

}

/**
 * sub_00447BF8
 * Original: 0x00447BF8 - 0x00447C1D (37 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447BF8(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00447BF8:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x5F5F554D);
    PUSH32(esp, 8);
    POP32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C430), _icall_esp); /* indirect call */
    }

loc_00447C0B:
    if (TEST_NZ(eax, eax)) { sub_00447C1D(); return; } /* jne: not equal / not zero */

loc_00447C0F:
    eax = MEM32(esi + 0x10);
    MEM32(eax + 0x14) = MEM32(eax + 0x14) & 0;
    eax = 0xC000009Au;
    g_seh_ebp = ebp; sub_00447C52(); return; /* tail jmp 0x00447C52 */

}

/**
 * sub_00447C55
 * Original: 0x00447C55 - 0x00447C8C (55 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447C55(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00447C55:
    edx = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    MEM8(esi + 0xF) = MEM8(esi + 0xF) & 0xF;
    ecx = MEM32(esi + 0x10);
    PUSH32(esp, edi);
    eax = 0xC0000000u;
    edi = edx;
    edi = edi & eax;
    if (CMP_NE(edi, eax)) { sub_00447C8C(); return; } /* jne: not equal / not zero */

loc_00447C73:
    MEM32(ecx + 0x14) = MEM32(ecx + 0x14) & 0;
    MEM32(ecx + 0x10) = edx;
    SET_LO8(edx, 0); /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C408), _icall_esp); /* indirect call */
    }

loc_00447C82:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(esi));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C428), _icall_esp); /* indirect call */
    }

loc_00447C8A:
    g_seh_ebp = ebp; sub_00447CF2(); return; /* tail jmp 0x00447CF2 */

}

/**
 * sub_00447CF7
 * Original: 0x00447CF7 - 0x00447D7A (131 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447CF7(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00447CF7:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0xC);
    eax = MEM32(esi + 0x5C);
    eax = MEM32(eax + 0x10);
    eax = eax - 0x70000;
    PUSH32(esp, edi);
    if ((eax == 0)) { sub_00447D7A(); return; } /* je: equal / zero */

loc_00447D10:
    eax = eax - 0x14;
    if ((eax == 0)) goto loc_00447D6E; /* je: equal / zero */

loc_00447D15:
    eax = eax - 0x3FF0;
    if ((eax == 0)) goto loc_00447D2A; /* je: equal / zero */

loc_00447D1C:
    MEM32(esi + 0x14) = MEM32(esi + 0x14) & 0;
    eax = 0xC0000010u;
    g_seh_ebp = ebp; sub_00447DAB(); return; /* tail jmp 0x00447DAB */

loc_00447D2A:
    edx = MEM32(esi + 0x30);
    PUSH32(esp, 8);
    eax = 0; /* xor self */
    POP32(esp, ecx);
    edi = edx;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    eax = MEM32(ebx + 0x160);
    eax = eax | MEM32(ebx + 0x164);
    if ((eax != 0)) goto loc_00447D4F; /* jne: not equal / not zero */

loc_00447D44:
    edx = esi;
    ecx = ebx;
    PUSH32(esp, 0); sub_00447BF8(); /* call 0x00447BF8 */

loc_00447D4D:
    g_seh_ebp = ebp; sub_00447DA4(); return; /* tail jmp 0x00447DA4 */

loc_00447D4F:
    eax = MEM32(ebx + 0x160);
    MEM32(edx + 8) = eax;
    eax = MEM32(ebx + 0x164);
    MEM32(edx + 0xC) = eax;
    MEM8(edx + 0x1A) = 1;
    MEM32(esi + 0x14) = 0x20;
    g_seh_ebp = ebp; sub_00447DA2(); return; /* tail jmp 0x00447DA2 */

loc_00447D6E:
    ecx = MEM32(ebp + 8);
    edx = esi;
    PUSH32(esp, 0); sub_00447748(); /* call 0x00447748 */

loc_00447D78:
    g_seh_ebp = ebp; sub_00447DC0(); return; /* tail jmp 0x00447DC0 */

}

/**
 * sub_00447DC7
 * Original: 0x00447DC7 - 0x00447E6B (164 bytes, 57 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447DC7(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_00447DC7:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    eax = edx;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(eax + 0x5C);
    edx = MEM32(ecx + 0xC);
    ebx = MEM32(ecx + 4);
    PUSH32(esp, edi);
    edi = 0xFFF;
    (void)0; /* test edi, edx - flags set for next jcc */
    MEM32(ebp + -8) = eax;
    MEM32(ebp + -12) = edx;
    if (TEST_NZ(edi, edx)) goto loc_00447E43; /* jne: not equal / not zero */

loc_00447DF0:
    if (TEST_NZ(edi, ebx)) goto loc_00447E43; /* jne: not equal / not zero */

loc_00447DF4:
    eax = 0; /* xor self */
    edi = ebx;
    edi = edi + edx;
    eax = eax + MEM32(ecx + 0x10) + _cf; /* adc */
    if (CMP_G(eax, MEM32(esi + 0x164))) goto loc_00447E40; /* jg: greater (signed >) */

loc_00447E05:
    if (CMP_L(eax, MEM32(esi + 0x164))) goto loc_00447E0F; /* jl: less (signed <) */

loc_00447E07:
    if (CMP_A(edi, MEM32(esi + 0x160))) goto loc_00447E40; /* ja: above (unsigned >) */

loc_00447E0F:
    if (TEST_NZ(ebx, ebx)) goto loc_00447E1B; /* jne: not equal / not zero */

loc_00447E13:
    eax = MEM32(ebp + -8);
    MEM32(eax + 0x10) = MEM32(eax + 0x10) & ebx;
    goto loc_00447E50;

loc_00447E1B:
    if (TEST_Z(MEM8(ecx + 2), 0x80)) goto loc_00447E2C; /* je: equal / zero */

loc_00447E21:
    eax = MEM32(ecx + 8);
    MEM32(ebp + -4) = eax;
    eax = MEM32(ebp + -8);
    goto loc_00447E38;

loc_00447E2C:
    eax = MEM32(ebp + -8);
    edi = MEM32(eax + 0x30);
    edi = edi + MEM32(ecx + 8);
    MEM32(ebp + -4) = edi;

loc_00447E38:
    edi = MEM32(ebp + -4);
    MEM32(ecx + 8) = edi;
    goto loc_00447E4A;

loc_00447E40:
    eax = MEM32(ebp + -8);

loc_00447E43:
    MEM32(eax + 0x10) = 0xC000000Du;

loc_00447E4A:
    if (CMP_NE(MEM32(ebp + -4), 0)) { sub_00447E6B(); return; } /* jne: not equal / not zero */

loc_00447E50:
    MEM32(eax + 0x14) = MEM32(eax + 0x14) & 0;
    SET_LO8(edx, 0); /* xor self */
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C408), _icall_esp); /* indirect call */
    }

loc_00447E5E:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(esi));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C428), _icall_esp); /* indirect call */
    }

loc_00447E66:
    g_seh_ebp = ebp; sub_00447F52(); return; /* tail jmp 0x00447F52 */

}

/**
 * sub_00447F57
 * Original: 0x00447F57 - 0x00447F90 (57 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447F57(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00447F57:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    eax = MEM32(ebx + 0x18);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0xC);
    esi = MEM32(edi + 0x5C);
    MEM32(ebp + 8) = eax;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C438), _icall_esp); /* indirect call */
    }

loc_00447F72:
    if (TEST_Z(LO8(eax), LO8(eax))) { sub_00447F90(); return; } /* je: equal / zero */

loc_00447F76:
    SET_LO8(edx, 0); /* xor self */
    ecx = edi;
    MEM32(edi + 0x10) = 0xC0000240u;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C408), _icall_esp); /* indirect call */
    }

loc_00447F87:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C428), _icall_esp); /* indirect call */
    }

loc_00447F8E:
    g_seh_ebp = ebp; sub_00447FC1(); return; /* tail jmp 0x00447FC1 */

}

/**
 * sub_00447FC8
 * Original: 0x00447FC8 - 0x00448015 (77 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00447FC8(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00447FC8:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
    esi = edi + 3;
    esi = esi & 0xFFFFFFFCu;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_00447FDB:
    (void)0; /* cmp MEM32(0x444600), esi - flags set for next jcc */
    SET_LO8(ecx, LO8(eax));
    if (CMP_B(MEM32(0x444600), esi)) { sub_00448015(); return; } /* jb: below (unsigned <) */

loc_00447FE5:
    ebx = 0x80001000u;
    ebx = ebx - MEM32(0x444600);
    MEM32(0x444600) = MEM32(0x444600) - esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_00447FFC:
    ecx = esi;
    edx = ecx;
    ecx = ecx >> 2;
    eax = 0xCCCCCCCCu;
    edi = ebx;
    { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4) = eax; }
    edi += ecx * 4; ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx);
    edi += ecx; ecx = 0; /* rep stosb */
    g_seh_ebp = ebp; sub_00448028(); return; /* tail jmp 0x00448028 */

}

/**
 * sub_00448042
 * Original: 0x00448042 - 0x00448074 (50 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448042(void)
{

loc_00448042:
    eax = MEM32(esp + 4);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi + 0xE0);
    eax = eax - ecx;
    eax = (uint32_t)((int32_t)eax >> 5);
    edx = ZX8(LO8(eax));
    edx = edx << 5;
    MEM8(edx + ecx) = 0xFF;
    SET_LO8(ebx, MEM8(esi + 0x79));
    ecx = MEM32(esi + 0xE0);
    MEM8(edx + ecx + 1) = LO8(ebx);
    MEM8(esi + 0x79) = LO8(eax);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00448074
 * Original: 0x00448074 - 0x00448138 (196 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448074(void)
{
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */

loc_00448074:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = 0x530B70;
    PUSH32(esp, 0); sub_00447353(); /* call 0x00447353 */

loc_00448083:
    esi = eax;
    ebx = 0; /* xor self */
    if (CMP_EQ(esi, ebx)) goto loc_00448132; /* je: equal / zero */

loc_0044808F:
    SET_LO8(eax, MEM8(esp + 0x10));
    MEM8(esi) = 0xFE;
    MEM8(esi + 4) = LO8(eax);
    MEM32(esi + 0x10) = ebx;
    eax = MEM32(edi + 0xC);
    PUSH32(esp, esi);
    ecx = edi;
    MEM32(esi + 0xC) = eax;
    PUSH32(esp, 0); sub_00447069(); /* call 0x00447069 */

loc_004480AA:
    (void)0; /* cmp MEM8(0x530B70), LO8(ebx) - flags set for next jcc */
    SET_LO8(eax, MEM8(esp + 0x14));
    if (CMP_EQ(MEM8(0x530B70), LO8(ebx))) goto loc_004480ED; /* je: equal / zero */

loc_004480B6:
    edi = esi + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    MEM8(esi + 5) = LO8(eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C2FC), _icall_esp); /* indirect call */
    }

loc_004480C3:
    MEM32(edi) = MEM32(edi) + 0xF4240;
    MEM32(esi + 0x10) = ebx;
    MEM32(edi + 4) = MEM32(edi + 4) + ebx + _cf; /* adc */
    eax = MEM32(0x530BEC);
    if (CMP_NE(eax, ebx)) goto loc_004480E3; /* jne: not equal / not zero */

loc_004480D8:
    MEM32(0x530BEC) = esi;
    goto loc_00448132;

loc_004480E0:
    eax = MEM32(eax + 0x10);

loc_004480E3:
    if (CMP_NE(MEM32(eax + 0x10), ebx)) goto loc_004480E0; /* jne: not equal / not zero */

loc_004480E8:
    MEM32(eax + 0x10) = esi;
    goto loc_00448132;

loc_004480ED:
    MEM8(esi) = 0xFD;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x530BA4);
    MEM8(0x530B72) = LO8(eax);
    ecx = ecx | 0xFFFFFFFFu;
    PUSH32(esp, ecx);
    eax = 0xFFF0BDC0u;
    PUSH32(esp, eax);
    MEM8(0x530B70) = 1;
    MEM8(0x530B71) = LO8(ebx);
    MEM32(0x530BF0) = esi;
    MEM8(0x530B73) = 0x80;
    MEM8(esi + 5) = LO8(ebx);
    PUSH32(esp, 0x530BC0);
    MEM8(0x530BE8) = LO8(ebx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C414), _icall_esp); /* indirect call */
    }

loc_00448132:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00448138
 * Original: 0x00448138 - 0x0044815A (34 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448138(void)
{

loc_00448138:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x530BA4);
    ecx = ecx | 0xFFFFFFFFu;
    PUSH32(esp, ecx);
    eax = 0xFD050F80u;
    PUSH32(esp, eax);
    PUSH32(esp, 0x530BC0);
    MEM8(0x530BE8) = 1;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C414), _icall_esp); /* indirect call */
    }

loc_00448159:
    esp += 4; return; /* ret */

}

/**
 * sub_004481D6
 * Original: 0x004481D6 - 0x004481F9 (35 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004481D6(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004481D6:
    PUSH32(esp, ebx);
    edx = 0; /* xor self */
    SET_LO8(ebx, 0); /* xor self */
    edx++;
    PUSH32(esp, esi);
    SET_LO8(eax, LO8(edx));

loc_004481DF:
    esi = ZX8(LO8(ebx));
    if (TEST_Z(MEM32(ecx + esi * 4 + 8), edx)) { sub_004481F9(); return; } /* je: equal / zero */

loc_004481E8:
    edx = edx << 1;
    if ((edx != 0)) goto loc_004481F1; /* jne: not equal / not zero */

loc_004481EC:
    edx = 0; /* xor self */
    SET_LO8(ebx, LO8(ebx) + 1);
    edx++;

loc_004481F1:
    SET_LO8(eax, LO8(eax) + 1);
    if (CMP_B(LO8(eax), 0x80)) goto loc_004481DF; /* jb: below (unsigned <) */

loc_004481F7:
    g_seh_ebp = ebp; sub_00448202(); return; /* tail jmp 0x00448202 */

}

/**
 * sub_00448207
 * Original: 0x00448207 - 0x0044823B (52 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448207(void)
{
    int _flags = 0; /* fallback flag var */

loc_00448207:
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    SET_LO8(edx, LO8(edx) - 1);
    (void)0; /* cmp LO8(edx), 0x1F - flags set for next jcc */
    PUSH32(esp, esi);
    if (CMP_BE(LO8(edx), 0x1F)) goto loc_00448226; /* jbe: below or equal (unsigned <=) */

loc_00448212:
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, LO8(eax) - 0x20);
    SET_LO8(eax, LO8(eax) >> 5);
    SET_LO8(eax, LO8(eax) + 1);
    eax = ZX8(LO8(eax));
    SET_LO8(ebx, LO8(eax));

loc_00448220:
    SET_LO8(edx, LO8(edx) + 0xE0);
    eax--;
    if ((eax != 0)) goto loc_00448220; /* jne: not equal / not zero */

loc_00448226:
    eax = ZX8(LO8(ebx));
    esi = 0; /* xor self */
    eax = ecx + eax * 4 + 8;
    esi++;
    SET_LO8(ecx, LO8(edx));
    esi = esi << LO8(ecx);
    esi = ~esi;
    MEM32(eax) = MEM32(eax) & esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0044823B
 * Original: 0x0044823B - 0x00448242 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044823B(void)
{

loc_0044823B:
    MEM32(0x530C54) = MEM32(0x530C54) + 1;
    esp += 4; return; /* ret */

}

/**
 * sub_00448242
 * Original: 0x00448242 - 0x00448249 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448242(void)
{

loc_00448242:
    MEM32(0x530C54) = MEM32(0x530C54) - 1;
    esp += 4; return; /* ret */

}

/**
 * sub_00448249
 * Original: 0x00448249 - 0x0044825E (21 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448249(void)
{

loc_00448249:
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + -20);
    PUSH32(esp, 5);
    PUSH32(esp, MEM32(esp + 0xC));
    PUSH32(esp, 0); sub_00448074(); /* call 0x00448074 */

loc_0044825B:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0044825E
 * Original: 0x0044825E - 0x00448280 (34 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044825E(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044825E:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(0x530BF0);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0xC);
    ebx = 0; /* xor self */
    edi = edi + 0x18;
    if (CMP_EQ(MEM8(0x530B71), LO8(ebx))) { sub_00448280(); return; } /* je: equal / zero */

loc_00448277:
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_004485BF(); /* call 0x004485BF */

loc_0044827E:
    g_seh_ebp = ebp; sub_004482BC(); return; /* tail jmp 0x004482BC */

}

/**
 * sub_004482C0
 * Original: 0x004482C0 - 0x004482C5 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004482C0(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004482C0:
    g_seh_ebp = ebp; sub_0044815A(); return; /* tail jmp 0x0044815A */

}

/**
 * sub_004482C5
 * Original: 0x004482C5 - 0x0044833B (118 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004482C5(void)
{
    int _flags = 0; /* fallback flag var */

loc_004482C5:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 7));
    (void)0; /* cmp LO8(eax), 0xFF - flags set for next jcc */
    PUSH32(esp, edi);
    if (CMP_EQ(LO8(eax), 0xFF)) goto loc_004482EC; /* je: equal / zero */

loc_004482D1:
    ecx = MEM32(esi + 0x10);
    ecx = MEM32(ecx + 0x14);
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4);
    if (TEST_Z(eax, eax)) goto loc_004482EC; /* je: equal / zero */

loc_004482E1:
    PUSH32(esp, 0);
    PUSH32(esp, MEM32(esi + 0x14));
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004456B6(); /* call 0x004456B6 */

loc_004482EC:
    (void)0; /* cmp MEM8(esi), 5 - flags set for next jcc */
    ebx = 0x530B70;
    if (CMP_NE(MEM8(esi), 5)) goto loc_00448320; /* jne: not equal / not zero */

loc_004482F6:
    ecx = esi;
    PUSH32(esp, 0); sub_00446D64(); /* call 0x00446D64 */

loc_004482FD:
    edi = eax;
    PUSH32(esp, esi);
    ecx = edi;
    PUSH32(esp, 0); sub_004470B1(); /* call 0x004470B1 */

loc_00448307:
    if (TEST_NZ(LO8(eax), LO8(eax))) goto loc_0044832F; /* jne: not equal / not zero */

loc_0044830B:
    SET_LO8(edx, MEM8(edi + 5));
    ecx = MEM32(edi + 0xC);
    PUSH32(esp, 0); sub_00448207(); /* call 0x00448207 */

loc_00448316:
    PUSH32(esp, edi);
    ecx = ebx;
    PUSH32(esp, 0); sub_00448042(); /* call 0x00448042 */

loc_0044831E:
    goto loc_0044832F;

loc_00448320:
    SET_LO8(edx, MEM8(esi + 5));
    if (TEST_Z(LO8(edx), LO8(edx))) goto loc_0044832F; /* je: equal / zero */

loc_00448327:
    ecx = MEM32(esi + 0xC);
    PUSH32(esp, 0); sub_00448207(); /* call 0x00448207 */

loc_0044832F:
    PUSH32(esp, esi);
    ecx = ebx;
    PUSH32(esp, 0); sub_00448042(); /* call 0x00448042 */

loc_00448337:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0044833B
 * Original: 0x0044833B - 0x0044838D (82 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044833B(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044833B:
    ecx = MEM32(esp + 4);
    (void)0; /* cmp MEM8(ecx), 4 - flags set for next jcc */
    PUSH32(esp, esi);
    if (CMP_NE(MEM8(ecx), 4)) goto loc_00448377; /* jne: not equal / not zero */

loc_00448345:
    PUSH32(esp, 0); sub_00446D7B(); /* call 0x00446D7B */

loc_0044834A:
    esi = eax;
    if (TEST_Z(esi, esi)) goto loc_00448389; /* je: equal / zero */

loc_00448350:
    PUSH32(esp, edi);

loc_00448351:
    ecx = esi;
    PUSH32(esp, 0); sub_00446D92(); /* call 0x00446D92 */

loc_00448358:
    edi = eax;
    eax = MEM32(esi + 0x10);
    if (TEST_Z(eax, eax)) goto loc_00448367; /* je: equal / zero */

loc_00448361:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0xC), _icall_esp); /* indirect call */
    }

loc_00448365:
    goto loc_0044836E;

loc_00448367:
    ecx = esi;
    PUSH32(esp, 0); sub_004482C5(); /* call 0x004482C5 */

loc_0044836E:
    (void)0; /* test edi, edi - flags set for next jcc */
    esi = edi;
    if (TEST_NZ(edi, edi)) goto loc_00448351; /* jne: not equal / not zero */

loc_00448374:
    POP32(esp, edi);
    goto loc_00448389;

loc_00448377:
    eax = MEM32(ecx + 0x10);
    if (TEST_Z(eax, eax)) goto loc_00448384; /* je: equal / zero */

loc_0044837E:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 0xC), _icall_esp); /* indirect call */
    }

loc_00448382:
    goto loc_00448389;

loc_00448384:
    PUSH32(esp, 0); sub_004482C5(); /* call 0x004482C5 */

loc_00448389:
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044838D
 * Original: 0x0044838D - 0x004483C2 (53 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044838D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044838D:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    if (CMP_EQ(MEM8(0x530B71), LO8(ebx))) goto loc_004483A5; /* je: equal / zero */

loc_0044839D:
    PUSH32(esp, MEM32(ebp + 0xC));
    PUSH32(esp, 0); sub_0044833B(); /* call 0x0044833B */

loc_004483A5:
    eax = MEM32(0x530BEC);
    (void)0; /* cmp eax, ebx - flags set for next jcc */
    MEM8(0x530B71) = LO8(ebx);
    if (CMP_NE(eax, ebx)) { sub_004483C2(); return; } /* jne: not equal / not zero */

loc_004483B4:
    MEM32(0x530BF0) = ebx;
    MEM8(0x530B70) = LO8(ebx);
    g_seh_ebp = ebp; sub_00448437(); return; /* tail jmp 0x00448437 */

}

/**
 * sub_0044843C
 * Original: 0x0044843C - 0x004484B3 (119 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044843C(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044843C:
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, MEM32(esp + 0xC));
    edi = ecx;
    PUSH32(esp, 0); sub_00447038(); /* call 0x00447038 */

loc_00448449:
    esi = eax;
    if (TEST_Z(esi, esi)) goto loc_004484AE; /* je: equal / zero */

loc_0044844F:
    PUSH32(esp, esi);
    ecx = edi;
    PUSH32(esp, 0); sub_004470B1(); /* call 0x004470B1 */

loc_00448457:
    if (CMP_NE(MEM8(esi), 0xFE)) goto loc_0044848E; /* jne: not equal / not zero */

loc_0044845C:
    eax = MEM32(0x530BEC);
    if (CMP_NE(eax, esi)) goto loc_00448472; /* jne: not equal / not zero */

loc_00448465:
    eax = MEM32(esi + 0x10);
    MEM32(0x530BEC) = eax;
    goto loc_0044847D;

loc_0044846F:
    eax = MEM32(eax + 0x10);

loc_00448472:
    if (CMP_NE(esi, MEM32(eax + 0x10))) goto loc_0044846F; /* jne: not equal / not zero */

loc_00448477:
    ecx = MEM32(esi + 0x10);
    MEM32(eax + 0x10) = ecx;

loc_0044847D:
    MEM32(esi + 0x10) = MEM32(esi + 0x10) & 0;
    PUSH32(esp, esi);
    ecx = 0x530B70;
    PUSH32(esp, 0); sub_00448042(); /* call 0x00448042 */

loc_0044848C:
    goto loc_004484AE;

loc_0044848E:
    if (CMP_EQ(MEM8(0x530B70), 0)) goto loc_004484A8; /* je: equal / zero */

loc_00448497:
    if (CMP_NE(MEM32(0x530BF0), esi)) goto loc_004484A8; /* jne: not equal / not zero */

loc_0044849F:
    MEM8(0x530B71) = 1;
    goto loc_004484AE;

loc_004484A8:
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_0044833B(); /* call 0x0044833B */

loc_004484AE:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_004484B3
 * Original: 0x004484B3 - 0x004484C7 (20 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004484B3(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004484B3:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    (void)0; /* cmp MEM8(ecx), 5 - flags set for next jcc */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_NE(MEM8(ecx), 5)) { sub_004484C7(); return; } /* jne: not equal / not zero */

loc_004484BE:
    PUSH32(esp, 0); sub_00446D64(); /* call 0x00446D64 */

loc_004484C3:
    esi = eax;
    g_seh_ebp = ebp; sub_004484C9(); return; /* tail jmp 0x004484C9 */

}

/**
 * sub_004484F8
 * Original: 0x004484F8 - 0x00448579 (129 bytes, 49 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004484F8(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004484F8:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    SET_LO8(ebx, 0); /* xor self */
    edi = 0; /* xor self */
    (void)0; /* cmp MEM8(0x530B71), 0 - flags set for next jcc */
    esi = ecx;
    MEM8(ebp + -4) = LO8(ebx);
    MEM8(0x530B73) = 0xA;
    if (CMP_NE(MEM8(0x530B71), 0)) goto loc_0044853A; /* jne: not equal / not zero */

loc_00448518:
    PUSH32(esp, 0); sub_00446D64(); /* call 0x00446D64 */

loc_0044851D:
    edi = eax;
    PUSH32(esp, esi);
    ecx = edi;
    PUSH32(esp, 0); sub_004470B1(); /* call 0x004470B1 */

loc_00448527:
    SET_LO8(eax, MEM8(0x530B72));
    if (TEST_Z(LO8(eax), LO8(eax))) goto loc_0044853A; /* je: equal / zero */

loc_00448530:
    SET_LO8(ebx, LO8(eax));
    SET_LO8(eax, MEM8(esi + 4));
    SET_LO8(eax, LO8(eax) & 0x7F);
    MEM8(ebp + -4) = LO8(eax);

loc_0044853A:
    SET_LO8(edx, MEM8(esi + 5));
    if (TEST_Z(LO8(edx), LO8(edx))) goto loc_00448549; /* je: equal / zero */

loc_00448541:
    ecx = MEM32(esi + 0xC);
    PUSH32(esp, 0); sub_00448207(); /* call 0x00448207 */

loc_00448549:
    PUSH32(esp, esi);
    ecx = 0x530B70;
    PUSH32(esp, 0); sub_00448042(); /* call 0x00448042 */

loc_00448554:
    if (TEST_Z(LO8(ebx), LO8(ebx))) goto loc_00448565; /* je: equal / zero */

loc_00448558:
    SET_LO8(ebx, LO8(ebx) - 1);
    ecx = edi;
    PUSH32(esp, ebx);
    PUSH32(esp, MEM32(ebp + -4));
    PUSH32(esp, 0); sub_00448074(); /* call 0x00448074 */

loc_00448565:
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    MEM8(0x530B71) = 0;
    PUSH32(esp, 0); sub_0044838D(); /* call 0x0044838D */

loc_00448574:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_00448579
 * Original: 0x00448579 - 0x0044858C (19 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448579(void)
{

loc_00448579:
    eax = MEM32(esp + 4);
    PUSH32(esp, MEM32(esp + 8));
    ecx = MEM32(eax + -20);
    PUSH32(esp, 0); sub_0044843C(); /* call 0x0044843C */

loc_00448589:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0044858C
 * Original: 0x0044858C - 0x004485BF (51 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044858C(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044858C:
    ecx = MEM32(esp + 8);
    eax = 0; /* xor self */
    (void)0; /* cmp MEM32(esp + 4), eax - flags set for next jcc */
    MEM8(0x530B73) = 9;
    if (CMP_GE(MEM32(esp + 4), eax)) goto loc_004485AA; /* jge: greater or equal (signed >=) */

loc_0044859F:
    if (CMP_NE(MEM8(0x530B71), LO8(eax))) goto loc_004485B2; /* jne: not equal / not zero */

loc_004485A7:
    MEM8(ecx + 5) = LO8(eax);

loc_004485AA:
    if (CMP_EQ(MEM8(0x530B71), LO8(eax))) goto loc_004485B7; /* je: equal / zero */

loc_004485B2:
    MEM8(0x530B72) = LO8(eax);

loc_004485B7:
    PUSH32(esp, 0); sub_004484F8(); /* call 0x004484F8 */

loc_004485BC:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_004485BF
 * Original: 0x004485BF - 0x00448618 (89 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004485BF(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004485BF:
    (void)0; /* cmp MEM8(0x530B71), 0 - flags set for next jcc */
    PUSH32(esp, esi);
    MEM8(0x530B73) = 8;
    if (CMP_NE(MEM8(0x530B71), 0)) { sub_00448618(); return; } /* jne: not equal / not zero */

loc_004485D0:
    esi = MEM32(esp + 0xC);
    ecx = esi;
    PUSH32(esp, 0); sub_00446D64(); /* call 0x00446D64 */

loc_004485DB:
    if (CMP_NE(MEM8(eax), 0)) goto loc_00448601; /* jne: not equal / not zero */

loc_004485E0:
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi + 4));
    eax = eax & 0x7F;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0xC);
    eax = eax + 0x18;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0044A8C8(); /* call 0x0044A8C8 */

loc_004485F5:
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0); sub_0044858C(); /* call 0x0044858C */

loc_004485FF:
    g_seh_ebp = ebp; sub_00448628(); return; /* tail jmp 0x00448628 */

loc_00448601:
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(esi + 4));
    PUSH32(esp, 1);
    PUSH32(esp, esi);
    ecx = ecx & 0xFFFFFF7Fu;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_00449E71(); /* call 0x00449E71 */

loc_00448616:
    g_seh_ebp = ebp; sub_00448628(); return; /* tail jmp 0x00448628 */

}

/**
 * sub_0044862C
 * Original: 0x0044862C - 0x00448691 (101 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044862C(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044862C:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x530BC0);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_00448637:
    eax = MEM32(esp + 4);
    MEM8(0x530B73) = 3;
    if (CMP_L(MEM32(eax + 4), 0)) goto loc_0044865B; /* jl: less (signed <) */

loc_00448648:
    (void)0; /* cmp MEM8(0x530B71), 0 - flags set for next jcc */
    MEM32(0x530B7C) = 0x4481AB;
    if (CMP_EQ(MEM8(0x530B71), 0)) goto loc_00448665; /* je: equal / zero */

loc_0044865B:
    MEM32(0x530B7C) = 0x4485BF;

loc_00448665:
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    MEM8(0x530B74) = 0x1C;
    MEM8(0x530B75) = 0x43;
    eax = MEM32(esi + 0xC);
    PUSH32(esp, 0x530B74);
    eax = eax + 0x18;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_004499F1(); /* call 0x004499F1 */

loc_00448689:
    MEM32(esi + 8) = MEM32(esi + 8) & 0;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00448691
 * Original: 0x00448691 - 0x004486C1 (48 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448691(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00448691:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = 0; /* xor self */
    ecx++;
    ebx = 0; /* xor self */
    (void)0; /* cmp MEM32(ebp + 8), ebx - flags set for next jcc */
    PUSH32(esp, edi);
    MEM32(ebp + -4) = ecx;
    MEM8(0x530B73) = 7;
    if (CMP_GE(MEM32(ebp + 8), ebx)) { sub_004486C1(); return; } /* jge: greater or equal (signed >=) */

loc_004486B0:
    if (CMP_NE(MEM32(ebp + 8), 0x80000400u)) goto loc_004486BC; /* jne: not equal / not zero */

loc_004486B9:
    MEM32(ebp + -4) = ebx;

loc_004486BC:
    MEM32(esi + 0x10) = ebx;
    g_seh_ebp = ebp; sub_004486E2(); return; /* tail jmp 0x004486E2 */

}

/**
 * sub_0044881D
 * Original: 0x0044881D - 0x00448841 (36 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044881D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044881D:
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, 0); sub_004472AE(); /* call 0x004472AE */

loc_00448825:
    if (CMP_EQ(MEM32(esi + 0x14), 0x20)) { sub_00448841(); return; } /* je: equal / zero */

loc_0044882B:
    PUSH32(esp, MEM32(esp + 8));
    PUSH32(esp, 0); sub_00447400(); /* call 0x00447400 */

loc_00448834:
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(esi + 0x10) = eax;
    if (TEST_Z(eax, eax)) { sub_00448841(); return; } /* je: equal / zero */

loc_0044883B:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(eax + 8), _icall_esp); /* indirect call */
    }

loc_0044883F:
    g_seh_ebp = ebp; sub_0044884D(); return; /* tail jmp 0x0044884D */

}

/**
 * sub_0044892C
 * Original: 0x0044892C - 0x00448A64 (312 bytes, 89 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044892C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044892C:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x530BC0);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_0044893C:
    ecx = MEM32(ebp + 8);
    ebx = 0; /* xor self */
    MEM8(0x530B73) = 6;
    if (CMP_L(MEM32(ecx + 4), ebx)) { sub_00448A64(); return; } /* jl: less (signed <) */

loc_00448951:
    if (CMP_NE(MEM8(0x530B71), LO8(ebx))) { sub_00448A64(); return; } /* jne: not equal / not zero */

loc_0044895D:
    esi = MEM32(ebp + 0xC);
    MEM32(esi + 0x18) = ebx;
    eax = 0x530BFC;

loc_00448968:
    edx = ZX8(MEM8(eax));
    eax = eax + edx;
    if (CMP_AE(eax, 0x530C4C)) goto loc_00448A53; /* jae: above or equal (unsigned >=) */

loc_00448978:
    if (CMP_EQ(MEM8(eax), 0)) goto loc_00448A53; /* je: equal / zero */

loc_00448981:
    if (CMP_NE(MEM8(eax + 1), 4)) goto loc_00448968; /* jne: not equal / not zero */

loc_00448987:
    (void)0; /* cmp MEM8(0x530C00), 1 - flags set for next jcc */
    MEM32(0x530C4C) = eax;
    if (CMP_EQ(MEM8(0x530C00), 1)) goto loc_00448A1E; /* je: equal / zero */

loc_00448999:
    if (CMP_EQ(MEM8(0x530BEB), 0)) goto loc_00448A1E; /* je: equal / zero */

loc_004489A2:
    MEM8(esi) = 4;
    MEM8(esi + 2) = 0x80;
    if (CMP_BE(MEM8(0x530C00), 0)) goto loc_00448A0F; /* jbe: below or equal (unsigned <=) */

loc_004489B2:
    eax = ZX8(MEM8(0x530BEB));
    if (CMP_BE(eax, ebx)) goto loc_00448A0F; /* jbe: below or equal (unsigned <=) */

loc_004489BD:
    ecx = 0x530B70;
    PUSH32(esp, 0); sub_00447353(); /* call 0x00447353 */

loc_004489C7:
    if (TEST_Z(eax, eax)) goto loc_00448A0F; /* je: equal / zero */

loc_004489CB:
    MEM8(eax) = 5;
    SET_LO8(ecx, MEM8(esi + 4));
    SET_LO8(ecx, LO8(ecx) & 0x80);
    SET_LO8(edx, LO8(ebx));
    SET_LO8(edx, LO8(edx) + 1);
    SET_LO8(ecx, LO8(ecx) | LO8(edx));
    MEM8(eax + 4) = LO8(ecx);
    SET_LO8(ecx, MEM8(esi + 5));
    MEM8(eax + 5) = LO8(ecx);
    ecx = MEM32(esi + 8);
    MEM32(eax + 8) = ecx;
    ecx = MEM32(esi + 0xC);
    MEM32(eax + 0xC) = ecx;
    SET_LO8(ecx, MEM8(esi + 6));
    MEM8(eax + 6) = LO8(ecx);
    ecx = MEM32(esi + 0x18);
    MEM32(eax + 0x18) = ecx;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0); sub_00447069(); /* call 0x00447069 */

loc_00448A03:
    eax = ZX8(MEM8(0x530C00));
    ebx++;
    if (CMP_B(ebx, eax)) goto loc_004489B2; /* jb: below (unsigned <) */

loc_00448A0F:
    MEM32(esi + 8) = MEM32(esi + 8) & 0;
    ecx = esi;
    PUSH32(esp, 0); sub_00446D7B(); /* call 0x00446D7B */

loc_00448A1A:
    esi = eax;
    goto loc_00448A21;

loc_00448A1E:
    MEM8(esi) = 3;

loc_00448A21:
    eax = MEM32(0x530C4C);
    SET_LO8(eax, MEM8(eax + 2));
    MEM8(esi + 2) = LO8(eax);
    eax = MEM32(0x530C4C);
    SET_LO8(ecx, MEM8(eax + 5));
    MEM8(ebp + 0xD) = LO8(ecx);
    SET_LO8(ecx, MEM8(eax + 6));
    SET_LO8(eax, MEM8(eax + 7));
    MEM8(ebp + 0xE) = LO8(ecx);
    MEM8(ebp + 0xF) = LO8(eax);
    MEM8(ebp + 0xC) = 0x82;
    PUSH32(esp, MEM32(ebp + 0xC));
    ecx = esi;
    PUSH32(esp, 0); sub_0044881D(); /* call 0x0044881D */

loc_00448A51:
    g_seh_ebp = ebp; sub_00448A6D(); return; /* tail jmp 0x00448A6D */

loc_00448A53:
    MEM8(0x530B72) = 0;
    MEM32(ecx + 4) = 0x80000400u;
    PUSH32(esp, esi);
    g_seh_ebp = ebp; sub_00448A67(); return; /* tail jmp 0x00448A67 */

}

/**
 * sub_00448A73
 * Original: 0x00448A73 - 0x00448A9B (40 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448A73(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00448A73:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = MEM32(esi + 0xC);
    ebx = 0; /* xor self */
    edi = edi + 0x18;
    (void)0; /* cmp MEM8(0x530B71), LO8(ebx) - flags set for next jcc */
    MEM8(0x530B73) = 1;
    if (CMP_EQ(MEM8(0x530B71), LO8(ebx))) { sub_00448A9B(); return; } /* je: equal / zero */

loc_00448A8F:
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_004485BF(); /* call 0x004485BF */

loc_00448A96:
    g_seh_ebp = ebp; sub_00448B6F(); return; /* tail jmp 0x00448B6F */

}

/**
 * sub_00448B73
 * Original: 0x00448B73 - 0x00448BC1 (78 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448B73(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00448B73:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, 0x530BC0);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_00448B81:
    eax = MEM32(ebp + 8);
    edx = 0; /* xor self */
    MEM8(0x530B73) = 5;
    if (CMP_L(MEM32(eax + 4), edx)) goto loc_00448BB4; /* jl: less (signed <) */

loc_00448B92:
    if (CMP_NE(MEM8(0x530B71), LO8(edx))) goto loc_00448BB4; /* jne: not equal / not zero */

loc_00448B9A:
    SET_LO16(ecx, MEM16(0x530BFE));
    if (CMP_BE(LO16(ecx), 0x50)) { sub_00448BC1(); return; } /* jbe: below or equal (unsigned <=) */

loc_00448BA7:
    MEM8(0x530B72) = LO8(edx);
    MEM32(eax + 4) = 0x80000400u;

loc_00448BB4:
    PUSH32(esp, MEM32(ebp + 0xC));
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0044862C(); /* call 0x0044862C */

loc_00448BBD:
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00448C2C
 * Original: 0x00448C2C - 0x00448C51 (37 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448C2C(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00448C2C:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    (void)0; /* cmp MEM8(0x530B71), LO8(ebx) - flags set for next jcc */
    PUSH32(esp, esi);
    esi = edx;
    MEM8(0x530B73) = 4;
    if (CMP_EQ(MEM8(0x530B71), LO8(ebx))) { sub_00448C51(); return; } /* je: equal / zero */

loc_00448C45:
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0); sub_004485BF(); /* call 0x004485BF */

loc_00448C4C:
    g_seh_ebp = ebp; sub_00448D73(); return; /* tail jmp 0x00448D73 */

}

/**
 * sub_00448E06
 * Original: 0x00448E06 - 0x00448E39 (51 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448E06(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00448E06:
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    (void)0; /* test MEM8(esi + 0xD), 1 - flags set for next jcc */
    ebp = MEM32(esi + 8);
    PUSH32(esp, edi);
    edi = edx;
    if (TEST_Z(MEM8(esi + 0xD), 1)) goto loc_00448E24; /* je: equal / zero */

loc_00448E16:
    eax = esi + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_00448E20:
    MEM8(esi + 0xD) = MEM8(esi + 0xD) & 0xFE;

loc_00448E24:
    eax = MEM32(esi + 0xC);
    if (TEST_Z(LO8(eax), 6)) { sub_00448E39(); return; } /* je: equal / zero */

loc_00448E2B:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xC000009Du);
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(esi + 0x30), _icall_esp); /* indirect call */
    }

loc_00448E34:
    g_seh_ebp = ebp; sub_00448F08(); return; /* tail jmp 0x00448F08 */

}

/**
 * sub_00448F90
 * Original: 0x00448F90 - 0x00449019 (137 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00448F90(void)
{

loc_00448F90:
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x20);
    MEM32(esi + 0xC8) = eax;
    PUSH32(esp, edi);
    eax = esi + 0x5F;
    MEM32(esi + 0xD0) = eax;
    eax = ZX16(MEM16(esi + 0x34));
    PUSH32(esp, 0xFFFFFFFFu);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    PUSH32(esp, 0xFFFE7960u);
    PUSH32(esp, edx);
    edi = esi + 0xB8;
    PUSH32(esp, eax);
    MEM8(edi) = 0x28;
    MEM8(esi + 0xB9) = 0x41;
    MEM32(esi + 0xC0) = 0x448F0C;
    MEM32(esi + 0xC4) = esi;
    MEM32(esi + 0xCC) = 0xD;
    MEM8(esi + 0xD4) = 2;
    MEM8(esi + 0xD5) = 0;
    MEM8(esi + 0xD6) = 0;
    PUSH32(esp, 0); sub_00399A20(); /* call 0x00399A20 */

loc_00448FF8:
    ecx = esi + 0x98;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = esi + 0x70;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C414), _icall_esp); /* indirect call */
    }

loc_0044900B:
    eax = MEM32(esi + 8);
    ecx = MEM32(eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00449016:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00449116
 * Original: 0x00449116 - 0x00449137 (33 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449116(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00449116:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edx;
    SET_LO8(eax, MEM8(edi + 0x37));
    esi = ecx;
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, LO8(ecx) & 3);
    if (CMP_NE(LO8(ecx), 1)) { sub_00449137(); return; } /* jne: not equal / not zero */

loc_0044912E:
    ebx = MEM32(edi + 0x20);
    MEM8(ebp + -1) = 2;
    g_seh_ebp = ebp; sub_0044913E(); return; /* tail jmp 0x0044913E */

}

/**
 * sub_00449244
 * Original: 0x00449244 - 0x004492ED (169 bytes, 44 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449244(void)
{

loc_00449244:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = esi + 0x40;
    MEM32(edi) = 0x43425355;
    eax = MEM32(esi + 0x10);
    MEM32(edi + 4) = eax;
    eax = MEM32(esi + 0x2C);
    MEM32(edi + 8) = eax;
    SET_LO8(eax, MEM8(esi + 0x37));
    SET_LO8(eax, LO8(eax) << 7);
    edx = esi + 0x98;
    PUSH32(esp, edx);
    MEM8(edi + 0xC) = LO8(eax);
    ecx = ecx | 0xFFFFFFFFu;
    PUSH32(esp, ecx);
    eax = 0xFFF3CB00u;
    PUSH32(esp, eax);
    eax = esi + 0x70;
    MEM8(edi + 0xD) = 0;
    MEM8(edi + 0xE) = 0xA;
    MEM8(esi + 0xD) = MEM8(esi + 0xD) | 1;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C414), _icall_esp); /* indirect call */
    }

loc_0044928D:
    ecx = MEM32(esi + 0x24);
    MEM8(esi + 0xD) = MEM8(esi + 0xD) | 2;
    eax = esi + 0xB8;
    MEM8(eax) = 0x28;
    PUSH32(esp, eax);
    eax = MEM32(esi + 8);
    MEM8(esi + 0xB9) = 0x41;
    MEM32(esi + 0xC0) = 0x4491DC;
    MEM32(esi + 0xC4) = esi;
    MEM32(esi + 0xC8) = ecx;
    MEM32(esi + 0xD0) = edi;
    MEM32(esi + 0xCC) = 0x1F;
    MEM8(esi + 0xD4) = 1;
    MEM8(esi + 0xD5) = 0;
    MEM8(esi + 0xD6) = 0;
    ecx = MEM32(eax);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_004492EA:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_004494ED
 * Original: 0x004494ED - 0x0044950A (29 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004494ED(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004494ED:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_004494F7:
    (void)0; /* test MEM8(esi + 0xC), 6 - flags set for next jcc */
    SET_LO8(ebx, LO8(eax));
    if (TEST_Z(MEM8(esi + 0xC), 6)) { sub_0044950A(); return; } /* je: equal / zero */

loc_004494FF:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xC000009Du);
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(esi + 0x30), _icall_esp); /* indirect call */
    }

loc_00449508:
    g_seh_ebp = ebp; sub_00449511(); return; /* tail jmp 0x00449511 */

}

/**
 * sub_0044951B
 * Original: 0x0044951B - 0x0044952E (19 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044951B(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044951B:
    eax = MEM32(0x530FA8);
    if (TEST_Z(eax, eax)) goto loc_0044952D; /* je: equal / zero */

loc_00449524:
    ecx = MEM32(eax + 0x18);
    MEM32(0x530FA8) = ecx;

loc_0044952D:
    esp += 4; return; /* ret */

}

/**
 * sub_0044952E
 * Original: 0x0044952E - 0x0044955F (49 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044952E(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044952E:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    MEM32(ebp + -8) = MEM32(ebp + -8) & 0;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = edx;
    MEM32(ebp + -12) = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_00449545:
    MEM8(ebp + -1) = LO8(eax);
    PUSH32(esp, 0); sub_0044951B(); /* call 0x0044951B */

loc_0044954D:
    esi = eax;
    if (TEST_NZ(esi, esi)) { sub_0044955F(); return; } /* jne: not equal / not zero */

loc_00449553:
    MEM32(ebp + -8) = 0x80000100u;
    g_seh_ebp = ebp; sub_0044968D(); return; /* tail jmp 0x0044968D */

}

/**
 * sub_004496A2
 * Original: 0x004496A2 - 0x004496C3 (33 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004496A2(void)
{
    int _flags = 0; /* fallback flag var */

loc_004496A2:
    ecx = MEM32(edx + 0x10);
    eax = MEM32(ecx + 8);
    eax = eax & 1;
    MEM32(edx + 0x14) = eax;
    if (CMP_NE(MEM8(ecx + 0x26), 0)) goto loc_004496BA; /* jne: not equal / not zero */

loc_004496B4:
    if (CMP_EQ(MEM8(ecx + 0x27), 0)) goto loc_004496C0; /* je: equal / zero */

loc_004496BA:
    eax = eax | 2;
    MEM32(edx + 0x14) = eax;

loc_004496C0:
    eax = 0; /* xor self */
    esp += 4; return; /* ret */

}

/**
 * sub_004496C3
 * Original: 0x004496C3 - 0x004496F1 (46 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004496C3(void)
{
    int _flags = 0; /* fallback flag var */

loc_004496C3:
    eax = MEM32(edx + 0x10);
    edx = MEM32(edx + 0x14);
    if (TEST_Z(LO8(edx), 4)) goto loc_004496D2; /* je: equal / zero */

loc_004496CE:
    MEM32(eax + 8) = MEM32(eax + 8) & 0xFFFFFFFDu;

loc_004496D2:
    if (TEST_Z(LO8(edx), 8)) goto loc_004496DB; /* je: equal / zero */

loc_004496D7:
    MEM32(eax + 8) = MEM32(eax + 8) | 2;

loc_004496DB:
    if (TEST_NZ(LO8(edx), 1)) goto loc_004496EE; /* jne: not equal / not zero */

loc_004496E0:
    ecx = MEM32(eax + 8);
    if (TEST_Z(LO8(ecx), 1)) goto loc_004496EE; /* je: equal / zero */

loc_004496E8:
    ecx = ecx & 0xFFFFFFFEu;
    MEM32(eax + 8) = ecx;

loc_004496EE:
    eax = 0; /* xor self */
    esp += 4; return; /* ret */

}

/**
 * sub_004496F1
 * Original: 0x004496F1 - 0x00449716 (37 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004496F1(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004496F1:
    eax = MEM32(ecx + 0x41C);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    if (CMP_EQ(eax, edx)) goto loc_0044970B; /* je: equal / zero */

loc_004496FE:
    esi = eax;
    eax = MEM32(eax + 0x24);
    if (CMP_NE(eax, edx)) goto loc_004496FE; /* jne: not equal / not zero */

loc_00449707:
    if (TEST_NZ(esi, esi)) { sub_00449716(); return; } /* jne: not equal / not zero */

loc_0044970B:
    eax = MEM32(eax + 0x24);
    MEM32(ecx + 0x41C) = eax;
    g_seh_ebp = ebp; sub_0044971C(); return; /* tail jmp 0x0044971C */

}

/**
 * sub_0044972A
 * Original: 0x0044972A - 0x0044974F (37 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044972A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044972A:
    eax = MEM32(ecx + 0x424);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    if (CMP_EQ(eax, edx)) goto loc_00449744; /* je: equal / zero */

loc_00449737:
    esi = eax;
    eax = MEM32(eax + 0x24);
    if (CMP_NE(eax, edx)) goto loc_00449737; /* jne: not equal / not zero */

loc_00449740:
    if (TEST_NZ(esi, esi)) { sub_0044974F(); return; } /* jne: not equal / not zero */

loc_00449744:
    eax = MEM32(eax + 0x24);
    MEM32(ecx + 0x424) = eax;
    g_seh_ebp = ebp; sub_00449755(); return; /* tail jmp 0x00449755 */

}

/**
 * sub_00449763
 * Original: 0x00449763 - 0x00449782 (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449763(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00449763:
    eax = MEM32(ecx + 0x28);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    if (CMP_EQ(eax, edx)) goto loc_0044977A; /* je: equal / zero */

loc_0044976D:
    esi = eax;
    eax = MEM32(eax + 0x24);
    if (CMP_NE(eax, edx)) goto loc_0044976D; /* jne: not equal / not zero */

loc_00449776:
    if (TEST_NZ(esi, esi)) { sub_00449782(); return; } /* jne: not equal / not zero */

loc_0044977A:
    eax = MEM32(eax + 0x24);
    MEM32(ecx + 0x28) = eax;
    g_seh_ebp = ebp; sub_00449788(); return; /* tail jmp 0x00449788 */

}

/**
 * sub_00449792
 * Original: 0x00449792 - 0x00449808 (118 bytes, 46 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449792(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00449792:
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    edi = edx;
    if (CMP_EQ(MEM8(edi + 0x26), 0)) goto loc_00449805; /* je: equal / zero */

loc_0044979C:
    eax = ZX8(MEM8(edi + 0x11));
    eax = eax - 0;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    if ((eax == 0)) goto loc_004497C4; /* je: equal / zero */

loc_004497A7:
    eax--;
    eax--;
    if ((eax == 0)) goto loc_004497B6; /* je: equal / zero */

loc_004497AB:
    eax--;
    if ((eax != 0)) goto loc_00449803; /* jne: not equal / not zero */

loc_004497AE:
    ebx = edi + 0x28;
    ebp = edi + 0x2C;
    goto loc_004497D0;

loc_004497B6:
    ebx = ecx + 0x424;
    ebp = ecx + 0x428;
    goto loc_004497D0;

loc_004497C4:
    ebx = ecx + 0x41C;
    ebp = ecx + 0x420;

loc_004497D0:
    PUSH32(esp, esi);

loc_004497D1:
    esi = MEM32(ebx);
    if (CMP_NE(MEM32(esi + 0x10), edi)) goto loc_004497EF; /* jne: not equal / not zero */

loc_004497D8:
    eax = MEM32(esi + 0x24);
    MEM32(ebx) = eax;
    MEM32(esi + 4) = 0xC000000Fu;
    MEM8(edi + 0x26) = MEM8(edi + 0x26) - 1;
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_004473A3(); /* call 0x004473A3 */

loc_004497ED:
    goto loc_004497F6;

loc_004497EF:
    MEM32(esp + 0x10) = esi;
    ebx = esi + 0x24;

loc_004497F6:
    if (CMP_NE(MEM32(ebp), esi)) goto loc_004497D1; /* jne: not equal / not zero */

loc_004497FB:
    eax = MEM32(esp + 0x10);
    MEM32(ebp) = eax;
    POP32(esp, esi);

loc_00449803:
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00449805:
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00449808
 * Original: 0x00449808 - 0x00449845 (61 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449808(void)
{
    int _flags = 0; /* fallback flag var */

loc_00449808:
    PUSH32(esp, esi);
    esi = edx;
    MEM8(esi + 0x20) = MEM8(esi + 0x20) + 1;
    (void)0; /* test MEM8(esi + 0x10), 0x20 - flags set for next jcc */
    PUSH32(esp, edi);
    edi = ecx;
    if (TEST_NZ(MEM8(esi + 0x10), 0x20)) goto loc_00449842; /* jne: not equal / not zero */

loc_00449817:
    MEM8(esi + 1) = MEM8(esi + 1) | 0x40;
    PUSH32(esp, 0); sub_0044AEF1(); /* call 0x0044AEF1 */

loc_00449820:
    eax++;
    MEM32(esi + 0x1C) = eax;
    if (CMP_EQ(MEM32(edi + 0x438), 0)) goto loc_00449831; /* je: equal / zero */

loc_0044982D:
    MEM8(esi + 0x10) = MEM8(esi + 0x10) | 0x40;

loc_00449831:
    ecx = MEM32(edi);
    PUSH32(esp, 4);
    POP32(esp, eax);
    MEM32(ecx + 0xC) = eax;
    ecx = MEM32(edi);
    MEM32(ecx + 0x10) = eax;
    MEM8(esi + 0x10) = MEM8(esi + 0x10) | 0x20;

loc_00449842:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00449880
 * Original: 0x00449880 - 0x00449895 (21 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449880(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00449880:
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    if (TEST_Z(MEM8(esi + 0x22), 1)) { sub_00449895(); return; } /* je: equal / zero */

loc_0044988B:
    eax = 0x40020000;
    g_seh_ebp = ebp; sub_00449933(); return; /* tail jmp 0x00449933 */

}

/**
 * sub_00449937
 * Original: 0x00449937 - 0x0044996D (54 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449937(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00449937:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edx;
    esi = MEM32(edi + 0x10);
    ebp = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_00449948:
    MEM8(esi + 0x10) = MEM8(esi + 0x10) | 0x10;
    edx = esi;
    ecx = ebp;
    SET_LO8(ebx, LO8(eax));
    PUSH32(esp, 0); sub_00449792(); /* call 0x00449792 */

loc_00449957:
    SET_LO8(eax, MEM8(esi + 0x11));
    if (TEST_Z(LO8(eax), LO8(eax))) { sub_0044996D(); return; } /* je: equal / zero */

loc_0044995E:
    if (CMP_EQ(LO8(eax), 2)) { sub_0044996D(); return; } /* je: equal / zero */

loc_00449962:
    edx = esi;
    ecx = ebp;
    PUSH32(esp, 0); sub_0044ACE2(); /* call 0x0044ACE2 */

loc_0044996B:
    g_seh_ebp = ebp; sub_00449976(); return; /* tail jmp 0x00449976 */

}

/**
 * sub_0044999E
 * Original: 0x0044999E - 0x004499F1 (83 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044999E(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044999E:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = edx;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x10);
    ebp = ecx;
    ebx = 0; /* xor self */
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_004499B2:
    edx = edi;
    ecx = ebp;
    MEM8(esp + 0x13) = LO8(eax);
    PUSH32(esp, 0); sub_00449792(); /* call 0x00449792 */

loc_004499BF:
    if (CMP_EQ(MEM8(edi + 0x27), LO8(ebx))) goto loc_004499DF; /* je: equal / zero */

loc_004499C4:
    eax = ebp + 0x430;
    ecx = MEM32(eax);
    MEM32(esi + 0x14) = ecx;
    edx = edi;
    ecx = ebp;
    MEM32(eax) = esi;
    PUSH32(esp, 0); sub_00449808(); /* call 0x00449808 */

loc_004499DA:
    ebx = 0x40000000;

loc_004499DF:
    SET_LO8(ecx, MEM8(esp + 0x13));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_004499E9:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_004499F1
 * Original: 0x004499F1 - 0x00449ADE (237 bytes, 82 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004499F1(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_004499F1:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0xC);
    eax = ZX8(MEM8(edi + 1));
    if (CMP_G(eax, 0xC)) goto loc_00449A89; /* jg: greater (signed >) */

loc_00449A06:
    if (CMP_EQ(eax, 0xC)) goto loc_00449A7D; /* je: equal / zero */

loc_00449A08:
    PUSH32(esp, 2);
    POP32(esp, ecx);
    eax = eax - ecx;
    if ((eax == 0)) goto loc_00449A71; /* je: equal / zero */

loc_00449A0F:
    eax = eax - ecx;
    if ((eax == 0)) goto loc_00449A65; /* je: equal / zero */

loc_00449A13:
    eax--;
    if ((eax == 0)) goto loc_00449A56; /* je: equal / zero */

loc_00449A16:
    eax = eax - ecx;
    if ((eax == 0)) goto loc_00449A44; /* je: equal / zero */

loc_00449A1A:
    eax = eax - ecx;
    if ((eax == 0)) goto loc_00449A35; /* je: equal / zero */

loc_00449A1E:
    eax = eax - ecx;
    if ((eax != 0)) goto loc_00449AD7; /* jne: not equal / not zero */

loc_00449A26:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_0044B8D1(); /* call 0x0044B8D1 */

loc_00449A30:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449A35:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_0044B657(); /* call 0x0044B657 */

loc_00449A3F:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449A44:
    ecx = MEM32(ebp + 8);
    PUSH32(esp, 0); sub_0044AEF1(); /* call 0x0044AEF1 */

loc_00449A4C:
    MEM32(edi + 0x14) = eax;
    esi = 0; /* xor self */
    g_seh_ebp = ebp; sub_00449AEA(); return; /* tail jmp 0x00449AEA */

loc_00449A56:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_004496C3(); /* call 0x004496C3 */

loc_00449A60:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449A65:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_004496A2(); /* call 0x004496A2 */

loc_00449A6F:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449A71:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_0044952E(); /* call 0x0044952E */

loc_00449A7B:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449A7D:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_0044BA38(); /* call 0x0044BA38 */

loc_00449A87:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449A89:
    if (CMP_EQ(eax, 0xD)) { sub_00449ADE(); return; } /* je: equal / zero */

loc_00449A8E:
    if (CMP_LE(eax, 0x3F)) goto loc_00449AD7; /* jle: less or equal (signed <=) */

loc_00449A93:
    if (CMP_LE(eax, 0x41)) goto loc_00449ACB; /* jle: less or equal (signed <=) */

loc_00449A98:
    if (CMP_EQ(eax, 0x43)) goto loc_00449ABF; /* je: equal / zero */

loc_00449A9D:
    if (CMP_EQ(eax, 0x46)) goto loc_00449AB3; /* je: equal / zero */

loc_00449AA2:
    if (CMP_NE(eax, 0x4A)) goto loc_00449AD7; /* jne: not equal / not zero */

loc_00449AA7:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_0044B804(); /* call 0x0044B804 */

loc_00449AB1:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449AB3:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_0044999E(); /* call 0x0044999E */

loc_00449ABD:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449ABF:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_00449937(); /* call 0x00449937 */

loc_00449AC9:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449ACB:
    ecx = MEM32(ebp + 8);
    edx = edi;
    PUSH32(esp, 0); sub_0044C201(); /* call 0x0044C201 */

loc_00449AD5:
    g_seh_ebp = ebp; sub_00449AE8(); return; /* tail jmp 0x00449AE8 */

loc_00449AD7:
    esi = 0x80000200u;
    g_seh_ebp = ebp; sub_00449AEA(); return; /* tail jmp 0x00449AEA */

}

/**
 * sub_00449B59
 * Original: 0x00449B59 - 0x00449BB6 (93 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449B59(void)
{

loc_00449B59:
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_00446DCD(); /* call 0x00446DCD */

loc_00449B66:
    SET_LO16(edi, ZX8(MEM8(eax + 3)));
    edx = 0; /* xor self */
    ecx = eax + 8;
    MEM8(ecx) = 0x30;
    PUSH32(esp, ecx);
    ecx = esi;
    MEM8(eax + 9) = 0x40;
    MEM32(eax + 0x10) = 0x44A43D;
    MEM32(eax + 0x14) = esi;
    MEM32(eax + 0x18) = edx;
    MEM32(eax + 0x20) = edx;
    MEM32(eax + 0x1C) = edx;
    MEM8(eax + 0x24) = LO8(edx);
    MEM8(eax + 0x25) = LO8(edx);
    MEM8(eax + 0x26) = LO8(edx);
    MEM8(eax + 0x30) = 0x23;
    MEM8(eax + 0x31) = 1;
    MEM16(eax + 0x32) = 1;
    MEM16(eax + 0x34) = LO16(edi);
    MEM16(eax + 0x36) = LO16(edx);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00449BB1:
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00449BB6
 * Original: 0x00449BB6 - 0x00449BD5 (31 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449BB6(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00449BB6:
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    SET_LO8(eax, MEM8(esi));
    SET_LO8(eax, LO8(eax) >> 4);
    SET_LO8(eax, LO8(eax) & 1);
    if ((LO8(eax) == 0)) { sub_00449BD5(); return; } /* je: equal / zero */

loc_00449BC4:
    if (CMP_NE(MEM32(esp + 0xC), 0)) { sub_00449BD5(); return; } /* jne: not equal / not zero */

loc_00449BCB:
    PUSH32(esp, 0); sub_00448242(); /* call 0x00448242 */

loc_00449BD0:
    MEM8(esi) = MEM8(esi) & 0xEF;
    g_seh_ebp = ebp; sub_00449BE8(); return; /* tail jmp 0x00449BE8 */

}

/**
 * sub_00449C5D
 * Original: 0x00449C5D - 0x00449C96 (57 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449C5D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00449C5D:
    (void)0; /* cmp MEM32(0x530D10), 0 - flags set for next jcc */
    PUSH32(esp, esi);
    esi = 0x530CC8;
    if (CMP_EQ(MEM32(0x530D10), 0)) goto loc_00449C87; /* je: equal / zero */

loc_00449C6C:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_00449C73:
    PUSH32(esp, 0);
    PUSH32(esp, MEM32(0x530D10));
    PUSH32(esp, 0); sub_00449BB6(); /* call 0x00449BB6 */

loc_00449C80:
    MEM32(0x530D10) = MEM32(0x530D10) & 0;

loc_00449C87:
    edx = MEM32(esp + 8);
    if (TEST_NZ(edx, edx)) { sub_00449C96(); return; } /* jne: not equal / not zero */

loc_00449C8F:
    eax = 0xFA0A1F00u;
    g_seh_ebp = ebp; sub_00449CA5(); return; /* tail jmp 0x00449CA5 */

}

/**
 * sub_00449CC0
 * Original: 0x00449CC0 - 0x00449D37 (119 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449CC0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00449CC0:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    ecx = edi;
    PUSH32(esp, 0); sub_00446DCD(); /* call 0x00446DCD */

loc_00449CD0:
    esi = eax;
    SET_LO16(eax, MEM16(esi + 0x3A));
    ebx = 0; /* xor self */
    if (TEST_Z(LO8(eax), 0x10)) { sub_00449D37(); return; } /* je: equal / zero */

loc_00449CDC:
    if (CMP_NE(MEM32(0x530D0C), 1)) goto loc_00449D2F; /* jne: not equal / not zero */

loc_00449CE5:
    if (CMP_EQ(MEM32(0x530CC0), ebx)) goto loc_00449D2F; /* je: equal / zero */

loc_00449CED:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x530CC8);
    edi = 0; /* xor self */
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_00449CFA:
    SET_LO16(eax, MEM16(esi + 0x38));
    if (TEST_Z(LO8(eax), 2)) goto loc_00449D12; /* je: equal / zero */

loc_00449D02:
    if (TEST_NZ(LO8(eax), 0x10)) goto loc_00449D12; /* jne: not equal / not zero */

loc_00449D06:
    if (TEST_Z(HI8(eax), 2)) goto loc_00449D17; /* je: equal / zero */

loc_00449D0B:
    edi = 0x1000000;
    goto loc_00449D17;

loc_00449D12:
    edi = 0x80000600u;

loc_00449D17:
    eax = MEM32(0x530CC0);
    ecx = MEM32(ebp + 8);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    MEM32(0x530CC0) = ebx;
    PUSH32(esp, 0); sub_004482C0(); /* call 0x004482C0 */

loc_00449D2C:
    edi = MEM32(ebp + 8);

loc_00449D2F:
    MEM8(esi + 0x3A) = MEM8(esi + 0x3A) & 0xEF;
    PUSH32(esp, 0x14);
    g_seh_ebp = ebp; sub_00449DAE(); return; /* tail jmp 0x00449DAE */

}

/**
 * sub_00449E71
 * Original: 0x00449E71 - 0x00449F41 (208 bytes, 51 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449E71(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_00449E71:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    ecx = MEM32(ebp + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_00446DCD(); /* call 0x00446DCD */

loc_00449E80:
    ecx = 0; /* xor self */
    (void)0; /* cmp eax, ecx - flags set for next jcc */
    PUSH32(esp, 4);
    SET_LO8(edx, 3);
    POP32(esp, esi);
    MEM32(ebp + -4) = 1;
    edi = 0x449B09;
    if (CMP_EQ(eax, ecx)) { sub_00449F41(); return; } /* je: equal / zero */

loc_00449E9B:
    SET_LO8(ebx, MEM8(ebp + 0xC));
    if (CMP_B(MEM8(eax + 2), LO8(ebx))) { sub_00449F41(); return; } /* jb: below (unsigned <) */

loc_00449EA7:
    (void)0; /* cmp MEM8(ebp + 0x14), LO8(ecx) - flags set for next jcc */
    eax = MEM32(ebp + 0x10);
    MEM32(0x530CC0) = eax;
    if (CMP_EQ(MEM8(ebp + 0x14), LO8(ecx))) goto loc_00449EC5; /* je: equal / zero */

loc_00449EB4:
    edx = 0; /* xor self */
    edx++;
    esi = edx;
    edi = 0x449B35;
    MEM32(ebp + -4) = 2;

loc_00449EC5:
    PUSH32(esp, MEM32(ebp + -4));
    SET_LO16(eax, ZX8(LO8(ebx)));
    MEM32(0x530C98) = edi;
    edi = MEM32(ebp + 8);
    MEM8(0x530C90) = 0x30;
    MEM8(0x530C91) = 0x40;
    MEM32(0x530C9C) = edi;
    MEM32(0x530CA0) = ecx;
    MEM32(0x530CA8) = ecx;
    MEM32(0x530CA4) = ecx;
    MEM8(0x530CAC) = LO8(ecx);
    MEM8(0x530CAD) = LO8(ecx);
    MEM8(0x530CAE) = LO8(ecx);
    MEM8(0x530CB8) = 0x23;
    MEM8(0x530CB9) = LO8(edx);
    MEM16(0x530CBA) = LO16(esi);
    MEM16(0x530CBC) = LO16(eax);
    MEM16(0x530CBE) = LO16(ecx);
    PUSH32(esp, 0); sub_00449C5D(); /* call 0x00449C5D */

loc_00449F33:
    PUSH32(esp, 0x530C90);
    ecx = edi;
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00449F3F:
    g_seh_ebp = ebp; sub_00449F51(); return; /* tail jmp 0x00449F51 */

}

/**
 * sub_00449F58
 * Original: 0x00449F58 - 0x00449F7A (34 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449F58(void)
{

loc_00449F58:
    eax = MEM32(esp + 4);
    ecx = MEM32(esp + 8);
    PUSH32(esp, eax);
    MEM8(eax) = 0x1C;
    MEM8(eax + 1) = 0xC3;
    MEM32(eax + 8) = 0x449E0E;
    MEM32(eax + 0xC) = ecx;
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00449F77:
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00449F7A
 * Original: 0x00449F7A - 0x00449FAC (50 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00449F7A(void)
{

loc_00449F7A:
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    ecx = esi;
    PUSH32(esp, 0); sub_00446DCD(); /* call 0x00446DCD */

loc_00449F86:
    edx = MEM32(eax + 0x3C);
    ecx = eax + 8;
    MEM8(ecx) = 0x1C;
    PUSH32(esp, ecx);
    ecx = esi;
    MEM8(eax + 9) = 0x43;
    MEM32(eax + 0x10) = 0x449F58;
    MEM32(eax + 0x14) = esi;
    MEM32(eax + 0x18) = edx;
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_00449FA8:
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044A0F3
 * Original: 0x0044A0F3 - 0x0044A143 (80 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A0F3(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044A0F3:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    ecx = MEM32(ebp + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00446DCD(); /* call 0x00446DCD */

loc_0044A101:
    esi = eax;
    MEM8(esi) = MEM8(esi) | 2;
    ebx = 0; /* xor self */
    ebx++;
    MEM8(ebp + -4) = LO8(ebx);

loc_0044A10C:
    if (TEST_Z(MEM8(esi + 5), LO8(ebx))) goto loc_0044A123; /* je: equal / zero */

loc_0044A111:
    PUSH32(esp, MEM32(ebp + -4));
    ecx = MEM32(ebp + 8);
    PUSH32(esp, 0); sub_0044843C(); /* call 0x0044843C */

loc_0044A11C:
    SET_LO8(eax, LO8(ebx));
    SET_LO8(eax, ~LO8(eax));
    MEM8(esi + 5) = MEM8(esi + 5) & LO8(eax);

loc_0044A123:
    ebx = ebx << 1;
    MEM8(ebp + -4) = MEM8(ebp + -4) + 1;
    SET_LO8(eax, MEM8(ebp + -4));
    if (CMP_BE(LO8(eax), MEM8(esi + 2))) goto loc_0044A10C; /* jbe: below or equal (unsigned <=) */

loc_0044A130:
    (void)0; /* test MEM8(esi), 8 - flags set for next jcc */
    POP32(esp, esi);
    POP32(esp, ebx);
    if (TEST_Z(MEM8(esi), 8)) goto loc_0044A13F; /* je: equal / zero */

loc_0044A137:
    PUSH32(esp, MEM32(ebp + 8));
    PUSH32(esp, 0); sub_00449F7A(); /* call 0x00449F7A */

loc_0044A13F:
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044A33A
 * Original: 0x0044A33A - 0x0044A36B (49 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A33A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044A33A:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    ecx = edi;
    PUSH32(esp, 0); sub_00446DCD(); /* call 0x00446DCD */

loc_0044A34A:
    SET_LO8(ebx, MEM8(eax + 4));
    ecx = 0; /* xor self */
    SET_LO8(edx, 1);
    MEM8(eax + 3) = LO8(ecx);
    MEM8(ebp + 0xB) = LO8(ebx);

loc_0044A357:
    if (TEST_NZ(MEM8(ebp + 0xB), LO8(edx))) { sub_0044A36B(); return; } /* jne: not equal / not zero */

loc_0044A35C:
    MEM8(eax + 3) = MEM8(eax + 3) + 1;
    SET_LO8(ebx, MEM8(eax + 3));
    SET_LO8(edx, LO8(edx) << 1);
    if (CMP_BE(LO8(ebx), MEM8(eax + 2))) goto loc_0044A357; /* jbe: below or equal (unsigned <=) */

loc_0044A369:
    g_seh_ebp = ebp; sub_0044A373(); return; /* tail jmp 0x0044A373 */

}

/**
 * sub_0044A40D
 * Original: 0x0044A40D - 0x0044A426 (25 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A40D(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044A40D:
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    ecx = esi;
    PUSH32(esp, 0); sub_00446DCD(); /* call 0x00446DCD */

loc_0044A419:
    (void)0; /* test MEM8(eax), 2 - flags set for next jcc */
    PUSH32(esp, esi);
    if (TEST_Z(MEM8(eax), 2)) { sub_0044A426(); return; } /* je: equal / zero */

loc_0044A41F:
    PUSH32(esp, 0); sub_00449F7A(); /* call 0x00449F7A */

loc_0044A424:
    g_seh_ebp = ebp; sub_0044A439(); return; /* tail jmp 0x0044A439 */

}

/**
 * sub_0044A5E4
 * Original: 0x0044A5E4 - 0x0044A6FA (278 bytes, 82 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A5E4(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044A5E4:
    PUSH32(esp, ebp);
    ebp = esp;
    ecx = MEM32(ebp + 0xC);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_00446DCD(); /* call 0x00446DCD */

loc_0044A5F2:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x530CC8);
    edi = eax;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_0044A5FF:
    esi = MEM32(ebp + 8);
    ebx = 0; /* xor self */
    if (CMP_L(MEM32(esi + 4), ebx)) { sub_0044A6FA(); return; } /* jl: less (signed <) */

loc_0044A60D:
    SET_LO16(ecx, MEM16(0x530C62));
    edx = 0; /* xor self */
    (void)0; /* cmp LO16(ecx), 0x30 - flags set for next jcc */
    eax = 0x530C60;
    if (CMP_A(LO16(ecx), 0x30)) { sub_0044A6FA(); return; } /* ja: above (unsigned >) */

loc_0044A625:
    ecx = ZX16(LO16(ecx));
    (void)0; /* cmp MEM32(esi + 0x14), ecx - flags set for next jcc */
    MEM32(ebp + 8) = ecx;
    if (CMP_B(MEM32(esi + 0x14), ecx)) { sub_0044A6FA(); return; } /* jb: below (unsigned <) */

loc_0044A634:
    SET_LO8(eax, MEM8(eax));
    ecx = ZX8(LO8(eax));
    edx = edx + ecx;
    if (CMP_EQ(LO8(eax), LO8(ebx))) { sub_0044A6FA(); return; } /* je: equal / zero */

loc_0044A643:
    if (CMP_AE(edx, MEM32(ebp + 8))) { sub_0044A6FA(); return; } /* jae: above or equal (unsigned >=) */

loc_0044A64C:
    eax = edx + 0x530C60;
    if (CMP_NE(MEM8(eax + 1), 5)) goto loc_0044A634; /* jne: not equal / not zero */

loc_0044A658:
    if (CMP_A(MEM16(eax + 4), 4)) goto loc_0044A667; /* ja: above (unsigned >) */

loc_0044A65F:
    SET_LO8(ecx, MEM8(eax + 4));
    MEM8(edi + 7) = LO8(ecx);
    goto loc_0044A66B;

loc_0044A667:
    MEM8(edi + 7) = 4;

loc_0044A66B:
    SET_LO8(ecx, MEM8(eax + 2));
    MEM8(edi + 1) = LO8(ecx);
    MEM8(esi) = 0x20;
    MEM8(esi + 1) = 2;
    MEM32(esi + 8) = ebx;
    SET_LO8(ecx, MEM8(eax + 2));
    MEM8(esi + 0x15) = LO8(ecx);
    SET_LO8(eax, MEM8(eax + 3));
    ecx = MEM32(ebp + 0xC);
    SET_LO8(eax, LO8(eax) & 3);
    MEM8(esi + 0x16) = LO8(eax);
    MEM8(esi + 0x17) = 0x10;
    SET_LO16(eax, ZX8(MEM8(edi + 7)));
    PUSH32(esp, esi);
    MEM16(esi + 0x1C) = LO16(eax);
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_0044A69F:
    if (TEST_S(eax, eax)) { sub_0044A6FA(); return; } /* jl: less (signed <) */

loc_0044A6A3:
    eax = MEM32(esi + 0x10);
    MEM32(edi + 0x3C) = eax;
    edi = MEM32(ebp + 0xC);
    MEM8(esi) = 0x30;
    MEM8(esi + 1) = 0x40;
    MEM32(esi + 8) = 0x44A568;
    MEM32(esi + 0xC) = edi;
    MEM32(esi + 0x10) = ebx;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x14) = ebx;
    MEM8(esi + 0x1C) = LO8(ebx);
    MEM8(esi + 0x1D) = LO8(ebx);
    MEM8(esi + 0x1E) = LO8(ebx);
    MEM8(esi + 0x28) = LO8(ebx);
    MEM8(esi + 0x29) = 9;
    SET_LO16(eax, ZX8(MEM8(0x530C65)));
    PUSH32(esp, ebx);
    MEM16(esi + 0x2A) = LO16(eax);
    MEM16(esi + 0x2C) = LO16(ebx);
    MEM16(esi + 0x2E) = LO16(ebx);
    PUSH32(esp, 0); sub_00449C5D(); /* call 0x00449C5D */

loc_0044A6F0:
    PUSH32(esp, esi);
    ecx = edi;
    PUSH32(esp, 0); sub_00447182(); /* call 0x00447182 */

loc_0044A6F8:
    g_seh_ebp = ebp; sub_0044A703(); return; /* tail jmp 0x0044A703 */

}

/**
 * sub_0044A7EC
 * Original: 0x0044A7EC - 0x0044A87B (143 bytes, 56 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A7EC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044A7EC:
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    (void)0; /* cmp MEM8(esi + 0x460), 0 - flags set for next jcc */
    ebp = edx;
    SET_LO8(ebx, 1);
    if (CMP_BE(MEM8(esi + 0x460), 0)) goto loc_0044A876; /* jbe: below or equal (unsigned <=) */

loc_0044A7FF:
    MEM8(esp + 0xC) = LO8(ebx);
    PUSH32(esp, edi);

loc_0044A804:
    SET_LO16(eax, ZX8(LO8(ebx)));
    if (TEST_Z(MEM16(ebp), LO16(eax))) goto loc_0044A861; /* je: equal / zero */

loc_0044A80E:
    ecx = 0; /* xor self */
    SET_LO16(ecx, MEM16(ebp + 2));
    ecx = ecx & eax;
    if (TEST_Z(LO16(ecx), LO16(ecx))) goto loc_0044A843; /* je: equal / zero */

loc_0044A81B:
    ecx = esi + 0x461;
    SET_LO8(eax, MEM8(ecx));
    if (TEST_Z(LO8(ebx), LO8(eax))) goto loc_0044A833; /* je: equal / zero */

loc_0044A827:
    PUSH32(esp, MEM32(esp + 0x10));
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00448579(); /* call 0x00448579 */

loc_0044A831:
    goto loc_0044A837;

loc_0044A833:
    SET_LO8(eax, LO8(eax) | LO8(ebx));
    MEM8(ecx) = LO8(eax);

loc_0044A837:
    PUSH32(esp, MEM32(esp + 0x10));
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_00448249(); /* call 0x00448249 */

loc_0044A841:
    goto loc_0044A861;

loc_0044A843:
    edi = esi + 0x461;
    SET_LO8(eax, MEM8(edi));
    if (TEST_Z(LO8(ebx), LO8(eax))) goto loc_0044A861; /* je: equal / zero */

loc_0044A84F:
    PUSH32(esp, MEM32(esp + 0x10));
    SET_LO8(ecx, LO8(ebx));
    SET_LO8(ecx, ~LO8(ecx));
    SET_LO8(ecx, LO8(ecx) & LO8(eax));
    PUSH32(esp, esi);
    MEM8(edi) = LO8(ecx);
    PUSH32(esp, 0); sub_00448579(); /* call 0x00448579 */

loc_0044A861:
    MEM8(esp + 0x10) = MEM8(esp + 0x10) + 1;
    SET_LO8(eax, MEM8(esp + 0x10));
    SET_LO8(ebx, LO8(ebx) << 1);
    SET_LO8(eax, LO8(eax) - 1);
    if (CMP_B(LO8(eax), MEM8(esi + 0x460))) goto loc_0044A804; /* jb: below (unsigned <) */

loc_0044A875:
    POP32(esp, edi);

loc_0044A876:
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0044A87B
 * Original: 0x0044A87B - 0x0044A8C8 (77 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A87B(void)
{
    uint32_t ebp;

loc_0044A87B:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    eax = MEM32(ebp + 8);
    ecx = MEM32(ebp + 0x10);
    edx = MEM32(ebp + 0xC);
    MEM32(eax + 0x470) = ecx;
    ecx = MEM32(ebp + 0x14);
    PUSH32(esp, esi);
    MEM32(eax + 0x474) = ecx;
    ecx = MEM32(eax);
    MEM16(ebp + 8) = 0x10;
    esi = MEM32(ebp + 8);
    MEM32(ecx + edx * 4 + 0x50) = esi;
    esi = eax + 0x4A0;
    PUSH32(esp, esi);
    edx = edx | 0xFFFFFFFFu;
    PUSH32(esp, edx);
    ecx = 0xFFF0BDC0u;
    PUSH32(esp, ecx);
    eax = eax + 0x478;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C414), _icall_esp); /* indirect call */
    }

loc_0044A8C3:
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_0044A8C8
 * Original: 0x0044A8C8 - 0x0044A8E5 (29 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A8C8(void)
{
    uint32_t ebp;

loc_0044A8C8:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    eax = MEM32(ebp + 8);
    eax = MEM32(eax);
    ecx = MEM32(ebp + 0xC);
    MEM16(ebp + -4) = 1;
    edx = MEM32(ebp + -4);
    MEM32(eax + ecx * 4 + 0x50) = edx;
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0044A910
 * Original: 0x0044A910 - 0x0044A9CF (191 bytes, 64 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A910(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044A910:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x1C;
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi);
    edx = ZX8(MEM8(esi + 0x460));
    ecx = eax + 0x54;
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    (void)0; /* test edx, edx - flags set for next jcc */
    edi = ebp + -8;
    MEM32(edi) = eax; edi += 4; /* stosd */
    MEM32(ebp + -12) = 1;
    if (CMP_BE(edx & edx, 0)) goto loc_0044A9C1; /* jbe: below or equal (unsigned <=) */

loc_0044A93D:
    MEM32(ebp + -16) = ecx;
    MEM32(ebp + -20) = edx;
    PUSH32(esp, ebx);

loc_0044A944:
    edi = MEM32(ecx);
    MEM32(ebp + -4) = edi;
    if (TEST_Z(MEM8(ebp + -2), 0x10)) goto loc_0044A98E; /* je: equal / zero */

loc_0044A94F:
    ecx = MEM32(esi + 0x474);
    ebx = esi + 0x470;
    eax = MEM32(ebx);
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ebp + -28) = eax;
    MEM32(ebp + -24) = ecx;
    if (TEST_Z(eax, eax)) goto loc_0044A98E; /* je: equal / zero */

loc_0044A967:
    eax = esi + 0x478;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C418), _icall_esp); /* indirect call */
    }

loc_0044A974:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, MEM32(ebp + -24));
    MEM32(ebx) = MEM32(ebx) & 0;
    MEM32(esi + 0x474) = MEM32(esi + 0x474) & 0;
    edi = edi & 0x200;
    edi = edi << 0xF;
    PUSH32(esp, edi);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ebp + -28), _icall_esp); /* indirect call */
    }

loc_0044A98E:
    if (TEST_Z(MEM8(ebp + -2), 1)) goto loc_0044A9A5; /* je: equal / zero */

loc_0044A994:
    eax = MEM32(ebp + -12);
    MEM16(ebp + -8) = MEM16(ebp + -8) | LO16(eax);
    if (TEST_Z(MEM8(ebp + -4), 1)) goto loc_0044A9A5; /* je: equal / zero */

loc_0044A9A1:
    MEM16(ebp + -6) = MEM16(ebp + -6) | LO16(eax);

loc_0044A9A5:
    MEM16(ebp + -4) = MEM16(ebp + -4) & 0;
    ecx = MEM32(ebp + -16);
    eax = MEM32(ebp + -4);
    MEM32(ebp + -12) = MEM32(ebp + -12) << 1;
    MEM32(ecx) = eax;
    ecx = ecx + 4;
    MEM32(ebp + -20) = MEM32(ebp + -20) - 1;
    MEM32(ebp + -16) = ecx;
    if ((MEM32(ebp + -20) != 0)) goto loc_0044A944; /* jne: not equal / not zero */

loc_0044A9C0:
    POP32(esp, ebx);

loc_0044A9C1:
    edx = ebp + -8;
    ecx = esi;
    PUSH32(esp, 0); sub_0044A7EC(); /* call 0x0044A7EC */

loc_0044A9CB:
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0044A9CF
 * Original: 0x0044A9CF - 0x0044A9EC (29 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A9CF(void)
{

loc_0044A9CF:
    eax = MEM32(esp + 4);
    MEM32(eax + 8) = MEM32(eax + 8) | 0xFFFFFFFFu;
    MEM8(eax + 0x1F) = 0xFF;
    ecx = MEM32(0x530FAC);
    MEM32(eax + 0x14) = ecx;
    MEM32(0x530FAC) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044A9EC
 * Original: 0x0044A9EC - 0x0044AA00 (20 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044A9EC(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044A9EC:
    (void)0; /* cmp MEM8(edx + 0x11), 0 - flags set for next jcc */
    eax = MEM32(ecx);
    PUSH32(esp, esi);
    if (CMP_NE(MEM8(edx + 0x11), 0)) { sub_0044AA00(); return; } /* jne: not equal / not zero */

loc_0044A9F5:
    esi = ecx + 0x40C;
    eax = eax + 0x20;
    g_seh_ebp = ebp; sub_0044AA09(); return; /* tail jmp 0x0044AA09 */

}

/**
 * sub_0044AA29
 * Original: 0x0044AA29 - 0x0044AA3E (21 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044AA29(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044AA29:
    (void)0; /* cmp MEM8(edx + 0x11), 0 - flags set for next jcc */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_NE(MEM8(edx + 0x11), 0)) { sub_0044AA3E(); return; } /* jne: not equal / not zero */

loc_0044AA31:
    esi = ecx + 0x40C;
    ecx = MEM32(ecx);
    ecx = ecx + 0x20;
    g_seh_ebp = ebp; sub_0044AA49(); return; /* tail jmp 0x0044AA49 */

}

/**
 * sub_0044AA79
 * Original: 0x0044AA79 - 0x0044AA8F (22 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044AA79(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044AA79:
    eax = 0; /* xor self */
    if (CMP_BE(ecx & ecx, 0)) goto loc_0044AA8E; /* jbe: below or equal (unsigned <=) */

loc_0044AA7F:
    PUSH32(esp, esi);

loc_0044AA80:
    esi = edx;
    esi = esi & 1;
    edx = edx >> 1;
    ecx--;
    eax = esi + eax * 2;
    if ((ecx != 0)) goto loc_0044AA80; /* jne: not equal / not zero */

loc_0044AA8D:
    POP32(esp, esi);

loc_0044AA8E:
    esp += 4; return; /* ret */

}

/**
 * sub_0044AA8F
 * Original: 0x0044AA8F - 0x0044AAB7 (40 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044AA8F(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044AA8F:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(ecx, MEM8(ebp + 8));
    (void)0; /* cmp LO8(ecx), 0x20 - flags set for next jcc */
    PUSH32(esp, edi);
    edi = edx;
    if (CMP_B(LO8(ecx), 0x20)) { sub_0044AAB7(); return; } /* jb: below (unsigned <) */

loc_0044AAA1:
    edx = ZX8(LO8(ecx));
    PUSH32(esp, 5);
    edx = edx - 0x20;
    POP32(esp, ecx);
    PUSH32(esp, 0); sub_0044AA79(); /* call 0x0044AA79 */

loc_0044AAAF:
    ecx = MEM32(esi + 8);
    MEM32(ecx + eax * 4) = edi;
    g_seh_ebp = ebp; sub_0044AB00(); return; /* tail jmp 0x0044AB00 */

}

/**
 * sub_0044AB06
 * Original: 0x0044AB06 - 0x0044AB97 (145 bytes, 52 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044AB06(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044AB06:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = edx;
    (void)0; /* cmp MEM8(esi + 0x11), 3 - flags set for next jcc */
    PUSH32(esp, edi);
    if (CMP_NE(MEM8(esi + 0x11), 3)) goto loc_0044AB6A; /* jne: not equal / not zero */

loc_0044AB17:
    SET_LO8(eax, 0x20);
    if (CMP_AE(MEM8(esi + 0x13), LO8(eax))) goto loc_0044AB27; /* jae: above or equal (unsigned >=) */

loc_0044AB1E:
    SET_LO8(edx, MEM8(esi + 0x13));

loc_0044AB21:
    SET_LO8(eax, LO8(eax) >> 1);
    if (CMP_A(LO8(eax), LO8(edx))) goto loc_0044AB21; /* ja: above (unsigned >) */

loc_0044AB27:
    SET_LO8(ebx, LO8(eax));
    SET_LO8(ebx, LO8(ebx) << 1);
    SET_LO8(ebx, LO8(ebx) - 1);
    (void)0; /* cmp LO8(eax), LO8(ebx) - flags set for next jcc */
    edi = 0x2EE0;
    MEM8(ebp + -1) = LO8(eax);
    if (CMP_A(LO8(eax), LO8(ebx))) goto loc_0044AB76; /* ja: above (unsigned >) */

loc_0044AB39:
    eax = ZX8(LO8(eax));
    eax = eax << 4;
    edx = eax + ecx + 0x10;

loc_0044AB43:
    eax = 0; /* xor self */
    SET_LO16(eax, MEM16(edx + -2));
    SET_LO16(eax, LO16(eax) + MEM16(edx + 2));
    SET_LO16(eax, LO16(eax) + MEM16(edx));
    if (CMP_AE(LO16(eax), LO16(edi))) goto loc_0044AB5D; /* jae: above or equal (unsigned >=) */

loc_0044AB55:
    edi = eax;
    SET_LO8(eax, MEM8(ebp + -1));
    MEM8(ebp + -5) = LO8(eax);

loc_0044AB5D:
    MEM8(ebp + -1) = MEM8(ebp + -1) + 1;
    edx = edx + 0x10;
    if (CMP_BE(MEM8(ebp + -1), LO8(ebx))) goto loc_0044AB43; /* jbe: below or equal (unsigned <=) */

loc_0044AB68:
    goto loc_0044AB76;

loc_0044AB6A:
    SET_LO16(edi, MEM16(ecx + 0x10));
    SET_LO16(edi, LO16(edi) + MEM16(ecx + 0xE));
    MEM8(ebp + -5) = 0;

loc_0044AB76:
    SET_LO16(eax, MEM16(esi + 0x22));
    edi = ZX16(LO16(edi));
    edx = ZX16(LO16(eax));
    edx = edx + edi;
    edi = ZX16(MEM16(ecx + 0x414));
    if (CMP_LE(edx, edi)) { sub_0044AB97(); return; } /* jle: less or equal (signed <=) */

loc_0044AB8D:
    eax = 0x80000800u;
    g_seh_ebp = ebp; sub_0044ACDD(); return; /* tail jmp 0x0044ACDD */

}

/**
 * sub_0044ACE2
 * Original: 0x0044ACE2 - 0x0044AD79 (151 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044ACE2(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044ACE2:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x14;
    SET_LO16(eax, MEM16(edx + 0x22));
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 0x12));
    MEM16(ebp + -16) = LO16(eax);
    eax = ZX8(LO8(ebx));
    PUSH32(esp, esi);
    eax = eax << 4;
    esi = ecx;
    PUSH32(esp, edi);
    edi = eax + esi + 0xC;
    eax = MEM32(edi + 8);
    MEM32(ebp + -20) = edx;
    MEM8(ebp + -12) = LO8(ebx);

loc_0044AD0F:
    if (CMP_EQ(eax, edx)) goto loc_0044AD1D; /* je: equal / zero */

loc_0044AD13:
    MEM32(ebp + -4) = eax;
    eax = MEM32(eax + 0x18);
    if (TEST_NZ(eax, eax)) goto loc_0044AD0F; /* jne: not equal / not zero */

loc_0044AD1D:
    ecx = MEM32(eax + 0x18);
    if (TEST_NZ(ecx, ecx)) goto loc_0044AD58; /* jne: not equal / not zero */

loc_0044AD24:
    ecx = MEM32(ebp + -4);
    edx = 0; /* xor self */
    (void)0; /* test LO8(ebx), LO8(ebx) - flags set for next jcc */
    MEM32(edi + 0xC) = ecx;
    MEM32(ebp + -8) = edx;
    if (TEST_Z(LO8(ebx), LO8(ebx))) goto loc_0044AD60; /* je: equal / zero */

loc_0044AD33:
    SET_LO8(edx, LO8(ebx));
    goto loc_0044AD3B;

loc_0044AD37:
    if (TEST_Z(LO8(edx), LO8(edx))) goto loc_0044AD4A; /* je: equal / zero */

loc_0044AD3B:
    SET_LO8(edx, LO8(edx) >> 1);
    ecx = ZX8(LO8(edx));
    ecx = ecx << 4;
    if (CMP_EQ(MEM32(ecx + esi + 0x14), 0)) goto loc_0044AD37; /* je: equal / zero */

loc_0044AD4A:
    ecx = ZX8(LO8(edx));
    ecx = ecx << 4;
    ecx = MEM32(ecx + esi + 0x14);
    if (TEST_Z(ecx, ecx)) goto loc_0044AD5D; /* je: equal / zero */

loc_0044AD58:
    edx = MEM32(ecx + 0x14);
    goto loc_0044AD60;

loc_0044AD5D:
    edx = MEM32(ebp + -8);

loc_0044AD60:
    ecx = MEM32(ebp + -4);
    (void)0; /* test ecx, ecx - flags set for next jcc */
    eax = MEM32(eax + 0x18);
    if (TEST_NZ(ecx, ecx)) { sub_0044AD79(); return; } /* jne: not equal / not zero */

loc_0044AD6A:
    PUSH32(esp, MEM32(ebp + -12));
    ecx = esi;
    MEM32(edi + 8) = eax;
    PUSH32(esp, 0); sub_0044AA8F(); /* call 0x0044AA8F */

loc_0044AD77:
    g_seh_ebp = ebp; sub_0044AD7F(); return; /* tail jmp 0x0044AD7F */

}

/**
 * sub_0044AEF1
 * Original: 0x0044AEF1 - 0x0044AF15 (36 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044AEF1(void)
{

loc_0044AEF1:
    eax = MEM32(ecx + 8);
    edx = MEM32(ecx + 0x418);
    ecx = ZX16(MEM16(eax + 0x80));
    eax = ecx;
    eax = eax ^ edx;
    ecx = ecx & 0x7FFF;
    eax = eax & 0x8000;
    ecx = ecx | edx;
    eax = eax + ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0044AF15
 * Original: 0x0044AF15 - 0x0044B028 (275 bytes, 97 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044AF15(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044AF15:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    edx = MEM32(ecx + 0x418);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    /* TODO: cli  */
    eax = MEM32(ecx + 8);
    eax = ZX16(MEM16(eax + 0x80));
    ebx = MEM32(-25157620);
    /* TODO: sti  */
    esi = eax;
    eax = eax & 0x7FFF;
    esi = esi ^ edx;
    eax = eax | edx;
    esi = esi & 0x8000;
    esi = esi + eax;
    eax = esi;
    eax = eax - MEM32(ecx + 0x4D8);
    (void)0; /* cmp eax, 0x14 - flags set for next jcc */
    MEM32(ebp + -4) = eax;
    if (CMP_B(eax, 0x14)) goto loc_0044B024; /* jb: below (unsigned <) */

loc_0044AF5A:
    edx = MEM32(ecx + 0x4D0);
    PUSH32(esp, edi);
    edi = esi + esi * 2;
    edi = edi << 4;
    edi = edi - ebx;
    if (TEST_NZ(edx, edx)) goto loc_0044AF85; /* jne: not equal / not zero */

loc_0044AF6D:
    MEM32(ecx + 0x4D4) = MEM32(ecx + 0x4D4) & 0;
    MEM32(ecx + 0x4D0) = edi;
    MEM32(ecx + 0x4D8) = esi;
    goto loc_0044B023;

loc_0044AF85:
    eax = edi;
    eax = eax - edx;
    if (((int32_t)eax >= 0)) goto loc_0044AF8E; /* jns: not sign (positive) */

loc_0044AF8B:
    eax = eax + 0x2F;

loc_0044AF8E:
    PUSH32(esp, 0x30);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    POP32(esp, ebx);
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ebx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ebx)); }
    ebx = MEM32(ecx + 0x4D4);
    edx = eax;
    edx = edx - ebx;
    if ((edx != 0)) goto loc_0044AFB5; /* jne: not equal / not zero */

loc_0044AFA0:
    if (TEST_Z(eax, eax)) goto loc_0044B023; /* je: equal / zero */

loc_0044AFA4:
    if (CMP_BE(MEM32(ebp + -4), 0x61A8)) goto loc_0044B023; /* jbe: below or equal (unsigned <=) */

loc_0044AFAD:
    MEM32(ecx + 0x4D8) = esi;
    goto loc_0044AFDF;

loc_0044AFB5:
    (void)0; /* cmp edx, 3 - flags set for next jcc */
    MEM32(ecx + 0x4D4) = eax;
    MEM32(ecx + 0x4D8) = esi;
    if (CMP_G(edx, 3)) goto loc_0044AF6D; /* jg: greater (signed >) */

loc_0044AFC6:
    if (CMP_L(edx, 0xFFFFFFFDu)) goto loc_0044AF6D; /* jl: less (signed <) */

loc_0044AFCB:
    if (TEST_Z(eax, eax)) goto loc_0044B023; /* je: equal / zero */

loc_0044AFCF:
    if (CMP_LE(edx & edx, 0)) goto loc_0044AFD9; /* jle: less or equal (signed <=) */

loc_0044AFD3:
    if (CMP_GE(ebx & ebx, 0)) goto loc_0044AFDF; /* jge: greater or equal (signed >=) */

loc_0044AFD7:
    (void)0; /* test edx, edx - flags set for next jcc */

loc_0044AFD9:
    if (CMP_GE(edx & edx, 0)) goto loc_0044B023; /* jge: greater or equal (signed >=) */

loc_0044AFDB:
    if (CMP_G(ebx & ebx, 0)) goto loc_0044B023; /* jg: greater (signed >) */

loc_0044AFDF:
    ecx = MEM32(ecx);
    edx = MEM32(ecx + 0x34);
    (void)0; /* test eax, eax - flags set for next jcc */
    esi = edx;
    eax = 0x3FFF;
    if (CMP_LE(eax & eax, 0)) goto loc_0044AFFE; /* jle: less or equal (signed <=) */

loc_0044AFEF:
    esi = esi & eax;
    if (CMP_AE(esi, 0x2EE1)) goto loc_0044B011; /* jae: above or equal (unsigned >=) */

loc_0044AFF9:
    esi = edx + 1;
    goto loc_0044B00B;

loc_0044AFFE:
    esi = esi & eax;
    if (CMP_BE(esi, 0x2ED1)) goto loc_0044B011; /* jbe: below or equal (unsigned <=) */

loc_0044B008:
    esi = edx + -1;

loc_0044B00B:
    esi = esi ^ edx;
    esi = esi & eax;
    edx = edx ^ esi;

loc_0044B011:
    eax = edx;
    eax = ~eax;
    eax = eax ^ edx;
    eax = eax & 0x7FFFFFFF;
    edx = ~edx;
    eax = eax ^ edx;
    MEM32(ecx + 0x34) = eax;

loc_0044B023:
    POP32(esp, edi);

loc_0044B024:
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0044B028
 * Original: 0x0044B028 - 0x0044B0A4 (124 bytes, 48 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B028(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044B028:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
    esi = edx;
    MEM8(esi + 0x27) = MEM8(esi + 0x27) - 1;
    eax = MEM32(edi + 0x18);
    (void)0; /* test eax, eax - flags set for next jcc */
    ebx = ecx;
    if (TEST_Z(eax, eax)) goto loc_0044B04B; /* je: equal / zero */

loc_0044B03D:
    ecx = ZX16(MEM16(edi + 0x20));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C47C), _icall_esp); /* indirect call */
    }

loc_0044B04B:
    if (TEST_Z(MEM8(edi + 0x22), 1)) goto loc_0044B094; /* je: equal / zero */

loc_0044B051:
    eax = MEM32(ebx + 0x42C);
    ecx = 0; /* xor self */
    if (TEST_Z(eax, eax)) goto loc_0044B094; /* je: equal / zero */

loc_0044B05D:
    if (CMP_EQ(edi, eax)) goto loc_0044B06A; /* je: equal / zero */

loc_0044B061:
    ecx = eax;
    eax = MEM32(eax + 0x24);
    if (TEST_NZ(eax, eax)) goto loc_0044B05D; /* jne: not equal / not zero */

loc_0044B06A:
    if (TEST_Z(eax, eax)) goto loc_0044B094; /* je: equal / zero */

loc_0044B06E:
    if (TEST_NZ(ecx, ecx)) goto loc_0044B07D; /* jne: not equal / not zero */

loc_0044B072:
    ecx = MEM32(eax + 0x24);
    MEM32(ebx + 0x42C) = ecx;
    goto loc_0044B083;

loc_0044B07D:
    edx = MEM32(eax + 0x24);
    MEM32(ecx + 0x24) = edx;

loc_0044B083:
    MEM32(eax + 0x24) = MEM32(eax + 0x24) & 0;
    MEM8(esi + 0x20) = MEM8(esi + 0x20) - 1;
    if ((MEM8(esi + 0x20) != 0)) goto loc_0044B094; /* jne: not equal / not zero */

loc_0044B08C:
    MEM8(esi + 0x10) = MEM8(esi + 0x10) & 0xDF;
    MEM8(esi + 1) = MEM8(esi + 1) & 0xBF;

loc_0044B094:
    MEM8(edi + 0x22) = MEM8(edi + 0x22) | 8;
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_004473A3(); /* call 0x004473A3 */

loc_0044B09E:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044B0A4
 * Original: 0x0044B0A4 - 0x0044B0D5 (49 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B0A4(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044B0A4:
    eax = ZX8(MEM8(edx + 0x11));
    eax = eax - 0;
    if ((eax == 0)) goto loc_0044B0C9; /* je: equal / zero */

loc_0044B0AD:
    eax--;
    eax--;
    if ((eax == 0)) goto loc_0044B0BD; /* je: equal / zero */

loc_0044B0B1:
    eax--;
    if ((eax != 0)) { sub_0044B0D5(); return; } /* jne: not equal / not zero */

loc_0044B0B4:
    MEM16(edx + 0x24) = MEM16(edx + 0x24) - 1;
    g_seh_ebp = ebp; sub_0044C069(); return; /* tail jmp 0x0044C069 */

loc_0044B0BD:
    MEM16(0x530FC6) = MEM16(0x530FC6) + 1;
    g_seh_ebp = ebp; sub_0044C0BC(); return; /* tail jmp 0x0044C0BC */

loc_0044B0C9:
    MEM16(0x530FC2) = MEM16(0x530FC2) + 1;
    g_seh_ebp = ebp; sub_0044C109(); return; /* tail jmp 0x0044C109 */

}

/**
 * sub_0044B0D6
 * Original: 0x0044B0D6 - 0x0044B145 (111 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B0D6(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044B0D6:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x10;
    eax = MEM32(edx);
    PUSH32(esp, ebx);
    ebx = MEM32(edx + 0x18);
    PUSH32(esp, esi);
    eax = eax >> 0x1C;
    (void)0; /* cmp eax, 9 - flags set for next jcc */
    PUSH32(esp, edi);
    edi = MEM32(edx + 0x14);
    MEM32(ebp + -8) = ecx;
    MEM32(ebp + -16) = ebx;
    MEM8(ebp + -1) = 1;
    if (CMP_NE(eax, 9)) { sub_0044B145(); return; } /* jne: not equal / not zero */

loc_0044B0F9:
    if (CMP_EQ(MEM8(ebx + 0x1D), 0)) { sub_0044B145(); return; } /* je: equal / zero */

loc_0044B0FF:
    eax = MEM32(edx + 4);
    if (TEST_Z(eax, eax)) goto loc_0044B134; /* je: equal / zero */

loc_0044B106:
    ecx = MEM32(edx + 0xC);
    esi = 0xFFF;
    eax = eax & esi;
    ecx = ecx & esi;
    (void)0; /* cmp ecx, eax - flags set for next jcc */
    MEM32(ebp + -12) = eax;
    if (CMP_L(ecx, eax)) goto loc_0044B124; /* jl: less (signed <) */

loc_0044B119:
    eax = ZX8(MEM8(edx + 0x1D));
    eax = eax - ecx;
    eax = eax + MEM32(ebp + -12);
    goto loc_0044B131;

loc_0044B124:
    esi = ZX8(MEM8(edx + 0x1D));
    esi = esi - ecx;
    eax = esi + eax + -4096;

loc_0044B131:
    eax--;
    goto loc_0044B138;

loc_0044B134:
    eax = ZX8(MEM8(edx + 0x1D));

loc_0044B138:
    MEM32(ebx + 0x14) = MEM32(ebx + 0x14) + eax;
    MEM32(ebx + 4) = MEM32(ebx + 4) & 0;
    MEM8(ebp + -1) = 0;
    g_seh_ebp = ebp; sub_0044B15E(); return; /* tail jmp 0x0044B15E */

}

/**
 * sub_0044B1CA
 * Original: 0x0044B1CA - 0x0044B211 (71 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B1CA(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044B1CA:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = edx;
    (void)0; /* cmp MEM8(esi + 0x1E), 1 - flags set for next jcc */
    eax = MEM32(esi + 0x14);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x18);
    MEM32(ebp + -4) = ecx;
    MEM32(ebp + -8) = eax;
    if (CMP_NE(MEM8(esi + 0x1E), 1)) goto loc_0044B1FF; /* jne: not equal / not zero */

loc_0044B1E5:
    eax = MEM32(esi + 0xC);
    ecx = MEM32(0x530FA0);
    eax = eax + ecx + -7;
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0044A9CF(); /* call 0x0044A9CF */

loc_0044B1F8:
    MEM16(0x530FC2) = MEM16(0x530FC2) + 1;

loc_0044B1FF:
    if (TEST_Z(MEM8(esi + 3), 0xF0)) { sub_0044B211(); return; } /* je: equal / zero */

loc_0044B205:
    ecx = MEM32(ebp + -4);
    edx = esi;
    PUSH32(esp, 0); sub_0044B0D6(); /* call 0x0044B0D6 */

loc_0044B20F:
    g_seh_ebp = ebp; sub_0044B272(); return; /* tail jmp 0x0044B272 */

}

/**
 * sub_0044B276
 * Original: 0x0044B276 - 0x0044B378 (258 bytes, 87 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B276(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044B276:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x18;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = edx;
    ebx = ecx;
    edx = 0; /* xor self */
    (void)0; /* cmp MEM32(ebx + 0x42C), edx - flags set for next jcc */
    MEM32(ebp + -20) = edi;
    MEM32(ebp + -8) = ebx;
    MEM32(ebp + -4) = edx;
    if (CMP_EQ(MEM32(ebx + 0x42C), edx)) goto loc_0044B367; /* je: equal / zero */

loc_0044B299:
    PUSH32(esp, esi);
    goto loc_0044B29F;

loc_0044B29C:
    edi = MEM32(ebp + -20);

loc_0044B29F:
    ecx = MEM32(ebx + 0x42C);
    eax = MEM32(ecx + 0x24);
    MEM32(ebx + 0x42C) = eax;
    esi = MEM32(ecx + 0x10);
    if (CMP_AE(edi, MEM32(esi + 0x1C))) goto loc_0044B2C1; /* jae: above or equal (unsigned >=) */

loc_0044B2B6:
    MEM32(ecx + 0x24) = edx;
    MEM32(ebp + -4) = ecx;
    goto loc_0044B356;

loc_0044B2C1:
    SET_LO8(eax, MEM8(esi + 0x10));
    if (TEST_Z(LO8(eax), 0x40)) goto loc_0044B2D3; /* je: equal / zero */

loc_0044B2C8:
    edi++;
    SET_LO8(eax, LO8(eax) & 0xBF);
    MEM32(esi + 0x1C) = edi;
    MEM8(esi + 0x10) = LO8(eax);
    goto loc_0044B2B6;

loc_0044B2D3:
    eax = MEM32(esi + 8);
    edi = MEM32(0x530FA0);
    MEM32(ebp + -12) = MEM32(ebp + -12) & 0;
    MEM32(ebp + -24) = eax;
    eax = eax & 0xFFFFFFF0u;
    edx = edi + eax;
    (void)0; /* cmp ecx, MEM32(edx + 0x18) - flags set for next jcc */
    MEM32(ebp + -16) = eax;
    if (CMP_EQ(ecx, MEM32(edx + 0x18))) goto loc_0044B309; /* je: equal / zero */

loc_0044B2F1:
    ebx = MEM32(esi + 4);

loc_0044B2F4:
    if (CMP_EQ(eax, ebx)) goto loc_0044B306; /* je: equal / zero */

loc_0044B2F8:
    MEM32(ebp + -12) = eax;
    eax = MEM32(edx + 8);
    edx = edi + eax;
    if (CMP_NE(ecx, MEM32(edx + 0x18))) goto loc_0044B2F4; /* jne: not equal / not zero */

loc_0044B306:
    ebx = MEM32(ebp + -8);

loc_0044B309:
    eax = MEM32(edx + 8);
    eax = eax ^ MEM32(ebp + -24);
    ecx = ebx;
    eax = eax & 0xF;
    eax = eax ^ MEM32(edx + 8);
    MEM32(esi + 8) = eax;
    MEM8(edx + 3) = MEM8(edx + 3) | 0xF0;
    PUSH32(esp, 0); sub_0044B1CA(); /* call 0x0044B1CA */

loc_0044B323:
    eax = MEM32(ebp + -12);
    if (TEST_Z(eax, eax)) goto loc_0044B349; /* je: equal / zero */

loc_0044B32A:
    ecx = MEM32(esi + 8);
    edx = MEM32(0x530FA0);
    ecx = ecx & 0xFFFFFFF0u;
    MEM32(edx + eax + 8) = ecx;
    eax = MEM32(esi + 8);
    eax = eax ^ MEM32(ebp + -16);
    eax = eax & 0xF;
    eax = eax ^ MEM32(ebp + -16);
    MEM32(esi + 8) = eax;

loc_0044B349:
    MEM8(esi + 0x20) = MEM8(esi + 0x20) - 1;
    if ((MEM8(esi + 0x20) != 0)) goto loc_0044B356; /* jne: not equal / not zero */

loc_0044B34E:
    MEM8(esi + 0x10) = MEM8(esi + 0x10) & 0xDF;
    MEM8(esi + 1) = MEM8(esi + 1) & 0xBF;

loc_0044B356:
    (void)0; /* cmp MEM32(ebx + 0x42C), 0 - flags set for next jcc */
    edx = MEM32(ebp + -4);
    if (CMP_NE(MEM32(ebx + 0x42C), 0)) goto loc_0044B29C; /* jne: not equal / not zero */

loc_0044B366:
    POP32(esp, esi);

loc_0044B367:
    eax = 0; /* xor self */
    (void)0; /* test edx, edx - flags set for next jcc */
    POP32(esp, edi);
    MEM32(ebx + 0x42C) = edx;
    SET_LO8(eax, (TEST_NZ(edx, edx)) ? 1 : 0); /* setne */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0044B378
 * Original: 0x0044B378 - 0x0044B3CE (86 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B378(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044B378:
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = edx;
    edi = ecx;
    SET_LO8(ebx, 0); /* xor self */

loc_0044B381:
    eax = MEM32(esi + 8);
    ecx = eax;
    ecx = ecx & 0xFFFFFFF0u;
    if ((ecx == 0)) goto loc_0044B3CA; /* je: equal / zero */

loc_0044B38B:
    edx = MEM32(0x530FA0);
    edx = edx + ecx;
    if (CMP_EQ(ecx, MEM32(esi + 4))) goto loc_0044B3B4; /* je: equal / zero */

loc_0044B398:
    eax = MEM32(edx + 8);
    MEM8(edx + 3) = MEM8(edx + 3) | 0xF0;
    eax = eax ^ MEM32(esi + 8);
    ecx = edi;
    eax = eax & 0xF;
    eax = eax ^ MEM32(edx + 8);
    MEM32(esi + 8) = eax;
    PUSH32(esp, 0); sub_0044B1CA(); /* call 0x0044B1CA */

loc_0044B3B2:
    goto loc_0044B3C6;

loc_0044B3B4:
    MEM32(esi + 4) = MEM32(esi + 4) & 0;
    eax = eax & 0xF;
    PUSH32(esp, edx);
    MEM32(esi + 8) = eax;
    PUSH32(esp, 0); sub_0044A9CF(); /* call 0x0044A9CF */

loc_0044B3C4:
    SET_LO8(ebx, 1);

loc_0044B3C6:
    if (TEST_Z(LO8(ebx), LO8(ebx))) goto loc_0044B381; /* je: equal / zero */

loc_0044B3CA:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0044B3CE
 * Original: 0x0044B3CE - 0x0044B455 (135 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B3CE(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044B3CE:
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = ecx;
    ebp = 0; /* xor self */
    (void)0; /* cmp MEM32(ebx + 0x430), ebp - flags set for next jcc */
    MEM32(esp + 8) = edx;
    if (CMP_EQ(MEM32(ebx + 0x430), ebp)) goto loc_0044B444; /* je: equal / zero */

loc_0044B3E1:
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_0044B3E3:
    edi = MEM32(ebx + 0x430);
    eax = MEM32(edi + 0x24);
    MEM32(ebx + 0x430) = eax;
    esi = MEM32(edi + 0x10);
    if (CMP_AE(edx, MEM32(esi + 0x1C))) goto loc_0044B401; /* jae: above or equal (unsigned >=) */

loc_0044B3FA:
    MEM32(edi + 0x14) = ebp;
    ebp = edi;
    goto loc_0044B439;

loc_0044B401:
    SET_LO8(eax, MEM8(esi + 0x10));
    if (TEST_Z(LO8(eax), 0x40)) goto loc_0044B415; /* je: equal / zero */

loc_0044B408:
    ecx = edx + 1;
    SET_LO8(eax, LO8(eax) & 0xBF);
    MEM32(esi + 0x1C) = ecx;
    MEM8(esi + 0x10) = LO8(eax);
    goto loc_0044B3FA;

loc_0044B415:
    edx = esi;
    ecx = ebx;
    PUSH32(esp, 0); sub_0044B378(); /* call 0x0044B378 */

loc_0044B41E:
    MEM8(esi + 0x20) = MEM8(esi + 0x20) - 1;
    if ((MEM8(esi + 0x20) != 0)) goto loc_0044B42B; /* jne: not equal / not zero */

loc_0044B423:
    MEM8(esi + 0x10) = MEM8(esi + 0x10) & 0xDF;
    MEM8(esi + 1) = MEM8(esi + 1) & 0xBF;

loc_0044B42B:
    MEM32(edi + 4) = MEM32(edi + 4) & 0;
    PUSH32(esp, edi);
    PUSH32(esp, 0); sub_004473A3(); /* call 0x004473A3 */

loc_0044B435:
    edx = MEM32(esp + 0x10);

loc_0044B439:
    if (CMP_NE(MEM32(ebx + 0x430), 0)) goto loc_0044B3E3; /* jne: not equal / not zero */

loc_0044B442:
    POP32(esp, edi);
    POP32(esp, esi);

loc_0044B444:
    eax = 0; /* xor self */
    MEM32(ebx + 0x430) = ebp;
    (void)0; /* test ebp, ebp - flags set for next jcc */
    POP32(esp, ebp);
    SET_LO8(eax, (TEST_NZ(ebp, ebp)) ? 1 : 0); /* setne */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0044B455
 * Original: 0x0044B455 - 0x0044B52F (218 bytes, 75 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B455(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044B455:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0xC;
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = 0; /* xor self */
    (void)0; /* cmp MEM32(ebx + 0x434), ecx - flags set for next jcc */
    MEM32(ebp + -8) = edx;
    MEM32(ebp + -4) = ecx;
    if (CMP_EQ(MEM32(ebx + 0x434), ecx)) goto loc_0044B51F; /* je: equal / zero */

loc_0044B472:
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_0044B474:
    esi = MEM32(ebx + 0x434);
    eax = MEM32(esi + 0x14);
    MEM32(ebx + 0x434) = eax;
    edi = MEM32(esi + 0x10);
    eax = MEM32(ebp + -8);
    if (CMP_AE(eax, MEM32(edi + 0x1C))) goto loc_0044B496; /* jae: above or equal (unsigned >=) */

loc_0044B48E:
    MEM32(esi + 0x14) = ecx;
    MEM32(ebp + -4) = esi;
    goto loc_0044B50D;

loc_0044B496:
    SET_LO8(eax, MEM8(edi + 0x10));
    if (TEST_Z(LO8(eax), 0x40)) goto loc_0044B4A4; /* je: equal / zero */

loc_0044B49D:
    SET_LO8(eax, LO8(eax) & 0xBF);
    MEM8(edi + 0x10) = LO8(eax);
    goto loc_0044B48E;

loc_0044B4A4:
    (void)0; /* cmp MEM8(esi + 1), 0x4A - flags set for next jcc */
    ecx = ebx;
    if (CMP_NE(MEM8(esi + 1), 0x4A)) goto loc_0044B4B5; /* jne: not equal / not zero */

loc_0044B4AC:
    edx = esi;
    PUSH32(esp, 0); sub_0044B848(); /* call 0x0044B848 */

loc_0044B4B3:
    goto loc_0044B50D;

loc_0044B4B5:
    edx = edi;
    PUSH32(esp, 0); sub_0044B378(); /* call 0x0044B378 */

loc_0044B4BC:
    edx = MEM32(esi + 0x18);
    if (TEST_Z(edx, edx)) goto loc_0044B4F5; /* je: equal / zero */

loc_0044B4C3:
    ecx = MEM32(edi);
    MEM32(ebp + -12) = ecx;
    ecx = ecx >> 7;
    eax = 0; /* xor self */
    ecx = ecx & 0xF;
    eax++;
    eax = eax << LO8(ecx);
    ecx = MEM32(ebp + -12);
    ecx = ecx & 0x1800;
    if (CMP_NE(ecx, 0x1000)) goto loc_0044B4E7; /* jne: not equal / not zero */

loc_0044B4E4:
    eax = eax << 0x10;

loc_0044B4E7:
    if (TEST_Z(MEM8(edi + 8), 2)) goto loc_0044B4F1; /* je: equal / zero */

loc_0044B4ED:
    MEM32(edx) = MEM32(edx) | eax;
    goto loc_0044B4F5;

loc_0044B4F1:
    eax = ~eax;
    MEM32(edx) = MEM32(edx) & eax;

loc_0044B4F5:
    eax = MEM32(0x530FA8);
    MEM32(edi + 0x18) = eax;
    MEM32(0x530FA8) = edi;
    MEM32(esi + 4) = MEM32(esi + 4) & 0;
    PUSH32(esp, esi);
    PUSH32(esp, 0); sub_004473A3(); /* call 0x004473A3 */

loc_0044B50D:
    (void)0; /* cmp MEM32(ebx + 0x434), 0 - flags set for next jcc */
    ecx = MEM32(ebp + -4);
    if (CMP_NE(MEM32(ebx + 0x434), 0)) goto loc_0044B474; /* jne: not equal / not zero */

loc_0044B51D:
    POP32(esp, edi);
    POP32(esp, esi);

loc_0044B51F:
    eax = 0; /* xor self */
    (void)0; /* test ecx, ecx - flags set for next jcc */
    MEM32(ebx + 0x434) = ecx;
    SET_LO8(eax, (TEST_NZ(ecx, ecx)) ? 1 : 0); /* setne */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0044B52F
 * Original: 0x0044B52F - 0x0044B645 (278 bytes, 96 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B52F(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044B52F:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0xC);
    ebx = MEM32(esi);
    eax = esi + 0x438;
    ecx = MEM32(eax);
    PUSH32(esp, edi);
    MEM32(ebp + -4) = ecx;
    edi = 0; /* xor self */
    ecx = esi;
    MEM8(ebp + 0xF) = 0;
    MEM32(eax) = edi;
    PUSH32(esp, 0); sub_0044AF15(); /* call 0x0044AF15 */

loc_0044B556:
    if (TEST_Z(MEM8(ebp + -4), 2)) goto loc_0044B5B3; /* je: equal / zero */

loc_0044B55C:
    ecx = MEM32(esi + 8);
    ecx = ecx + 0x84;
    eax = MEM32(ecx);
    eax = eax & 0xFFFFFFF0u;
    MEM32(ecx) = edi;
    if ((eax == 0)) goto loc_0044B59F; /* je: equal / zero */

loc_0044B56E:
    ecx = MEM32(0x530FA0);
    ecx = ecx + eax;
    eax = MEM32(ecx + 8);
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(ecx + 8) = edi;
    edi = ecx;
    if (TEST_NZ(eax, eax)) goto loc_0044B56E; /* jne: not equal / not zero */

loc_0044B582:
    edx = edi;
    (void)0; /* test MEM8(edx + 2), 1 - flags set for next jcc */
    edi = MEM32(edi + 8);
    ecx = esi;
    if (TEST_Z(MEM8(edx + 2), 1)) goto loc_0044B596; /* je: equal / zero */

loc_0044B58F:
    PUSH32(esp, 0); sub_0044BBB1(); /* call 0x0044BBB1 */

loc_0044B594:
    goto loc_0044B59B;

loc_0044B596:
    PUSH32(esp, 0); sub_0044B1CA(); /* call 0x0044B1CA */

loc_0044B59B:
    if (TEST_NZ(edi, edi)) goto loc_0044B582; /* jne: not equal / not zero */

loc_0044B59F:
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0xFFFFFFFDu;
    MEM32(ebx + 0xC) = 2;
    eax = MEM32(esi);
    MEM32(eax + 8) = 6;

loc_0044B5B3:
    (void)0; /* test MEM8(ebp + -4), 4 - flags set for next jcc */
    PUSH32(esp, 4);
    POP32(esp, edi);
    if (TEST_Z(MEM8(ebp + -4), 4)) goto loc_0044B5C6; /* je: equal / zero */

loc_0044B5BC:
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0xFFFFFFFBu;
    MEM32(ebx + 0xC) = edi;
    MEM32(ebx + 0x14) = edi;

loc_0044B5C6:
    ecx = esi;
    PUSH32(esp, 0); sub_0044AEF1(); /* call 0x0044AEF1 */

loc_0044B5CD:
    edx = eax;
    ecx = esi;
    MEM32(ebp + -8) = edx;
    PUSH32(esp, 0); sub_0044B276(); /* call 0x0044B276 */

loc_0044B5D9:
    if (TEST_Z(LO8(eax), LO8(eax))) goto loc_0044B5E1; /* je: equal / zero */

loc_0044B5DD:
    MEM8(ebp + 0xF) = 1;

loc_0044B5E1:
    edx = MEM32(ebp + -8);
    ecx = esi;
    PUSH32(esp, 0); sub_0044B3CE(); /* call 0x0044B3CE */

loc_0044B5EB:
    if (TEST_Z(LO8(eax), LO8(eax))) goto loc_0044B5F3; /* je: equal / zero */

loc_0044B5EF:
    MEM8(ebp + 0xF) = 1;

loc_0044B5F3:
    edx = MEM32(ebp + -8);
    ecx = esi;
    PUSH32(esp, 0); sub_0044B455(); /* call 0x0044B455 */

loc_0044B5FD:
    if (TEST_Z(LO8(eax), LO8(eax))) goto loc_0044B605; /* je: equal / zero */

loc_0044B601:
    MEM8(ebp + 0xF) = 1;

loc_0044B605:
    if (CMP_EQ(MEM8(ebp + 0xF), 0)) goto loc_0044B615; /* je: equal / zero */

loc_0044B60B:
    eax = MEM32(esi);
    MEM32(eax + 0xC) = edi;
    eax = MEM32(esi);
    MEM32(eax + 0x10) = edi;

loc_0044B615:
    if (TEST_Z(MEM8(ebp + -4), 0x40)) goto loc_0044B62D; /* je: equal / zero */

loc_0044B61B:
    ecx = esi;
    PUSH32(esp, 0); sub_0044A910(); /* call 0x0044A910 */

loc_0044B622:
    MEM32(ebp + -4) = MEM32(ebp + -4) & 0xFFFFFFBFu;
    MEM32(ebx + 0xC) = 0x40;

loc_0044B62D:
    eax = MEM32(ebp + -4);
    if (TEST_Z(eax, eax)) goto loc_0044B637; /* je: equal / zero */

loc_0044B634:
    MEM32(ebx + 0xC) = eax;

loc_0044B637:
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebx + 0x10) = 0x80000000u;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 20; return; /* ret 16 */

}

/**
 * sub_0044B645
 * Original: 0x0044B645 - 0x0044B657 (18 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B645(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044B645:
    eax = MEM32(0x530FC8);
    if (TEST_Z(eax, eax)) goto loc_0044B656; /* je: equal / zero */

loc_0044B64E:
    ecx = MEM32(eax);
    MEM32(0x530FC8) = ecx;

loc_0044B656:
    esp += 4; return; /* ret */

}

/**
 * sub_0044B657
 * Original: 0x0044B657 - 0x0044B68D (54 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B657(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044B657:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x14;
    eax = MEM32(0x530FCC);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    ebx = edx;
    MEM32(ebp + -20) = ecx;
    MEM32(ebp + -8) = eax;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044B672:
    MEM8(ebp + -2) = LO8(eax);
    PUSH32(esp, 0); sub_0044B645(); /* call 0x0044B645 */

loc_0044B67A:
    edi = eax;
    (void)0; /* test edi, edi - flags set for next jcc */
    MEM32(ebp + -12) = edi;
    if (TEST_NZ(edi, edi)) { sub_0044B68D(); return; } /* jne: not equal / not zero */

loc_0044B683:
    edi = 0x80000100u;
    g_seh_ebp = ebp; sub_0044B7F2(); return; /* tail jmp 0x0044B7F2 */

}

/**
 * sub_0044B804
 * Original: 0x0044B804 - 0x0044B848 (68 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B804(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044B804:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = edx;
    ebp = MEM32(esi + 0x10);
    PUSH32(esp, edi);
    edi = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044B815:
    edx = ebp;
    ecx = edi;
    SET_LO8(ebx, LO8(eax));
    PUSH32(esp, 0); sub_0044ACE2(); /* call 0x0044ACE2 */

loc_0044B820:
    edx = ebp;
    ecx = edi;
    PUSH32(esp, 0); sub_00449808(); /* call 0x00449808 */

loc_0044B829:
    eax = edi + 0x434;
    ecx = MEM32(eax);
    MEM32(esi + 0x14) = ecx;
    SET_LO8(ecx, LO8(ebx));
    MEM32(eax) = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C354), _icall_esp); /* indirect call */
    }

loc_0044B83E:
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0x40000000;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0044B848
 * Original: 0x0044B848 - 0x0044B8D1 (137 bytes, 52 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B848(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044B848:
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = edx;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x10);
    SET_LO8(eax, MEM8(esi + 0x25));
    ebx = ZX8(MEM8(esi + 0x26));
    ecx = ZX8(LO8(eax));
    ebx = ebx - ecx;
    ecx = ZX8(MEM8(esi + 0x24));
    ebx = ebx + ecx;
    if (TEST_Z(LO8(eax), LO8(eax))) goto loc_0044B8AA; /* je: equal / zero */

loc_0044B866:
    PUSH32(esp, edi);

loc_0044B867:
    ecx = ZX8(MEM8(esi + 0x24));
    eax = ebx;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)ecx);
      edx = (uint32_t)(_dividend % (uint32_t)ecx); }
    MEM8(esi + 0x25) = MEM8(esi + 0x25) - 1;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ebx = edx;
    edi = ebx;
    edi = edi << 6;
    edi = edi + MEM32(esi + 0x2C);
    ebx++;
    PUSH32(esp, MEM32(edi + 4));
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C480), _icall_esp); /* indirect call */
    }

loc_0044B88A:
    eax = MEM32(edi + 0xC);
    ecx = MEM32(edi + 4);
    ecx = ecx ^ eax;
    if (TEST_Z(ecx, 0xFFFFF000u)) goto loc_0044B8A3; /* je: equal / zero */

loc_0044B89A:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C480), _icall_esp); /* indirect call */
    }

loc_0044B8A3:
    if (CMP_NE(MEM8(esi + 0x25), 0)) goto loc_0044B867; /* jne: not equal / not zero */

loc_0044B8A9:
    POP32(esp, edi);

loc_0044B8AA:
    eax = ZX8(MEM8(esi + 0x24));
    MEM8(esi + 0x25) = MEM8(esi + 0x25) - 1;
    eax = eax << 6;
    esi = esi - eax;
    eax = MEM32(0x530FC8);
    MEM32(esi) = eax;
    MEM32(0x530FC8) = esi;
    MEM32(ebp + 4) = MEM32(ebp + 4) & 0;
    PUSH32(esp, ebp);
    PUSH32(esp, 0); sub_004473A3(); /* call 0x004473A3 */

loc_0044B8CD:
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0044B8D1
 * Original: 0x0044B8D1 - 0x0044B908 (55 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044B8D1(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044B8D1:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x24;
    MEM32(ebp + -20) = MEM32(ebp + -20) & 0;
    PUSH32(esp, esi);
    esi = edx;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x10);
    MEM32(ebp + -16) = esi;
    MEM32(ebp + -36) = ecx;
    MEM32(ebp + -32) = edi;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044B8F1:
    SET_LO8(ecx, MEM8(edi + 0x24));
    (void)0; /* cmp LO8(ecx), MEM8(edi + 0x25) - flags set for next jcc */
    MEM8(ebp + -1) = LO8(eax);
    if (CMP_NE(LO8(ecx), MEM8(edi + 0x25))) { sub_0044B908(); return; } /* jne: not equal / not zero */

loc_0044B8FC:
    MEM32(ebp + -20) = 0xC0000D00u;
    g_seh_ebp = ebp; sub_0044BA1D(); return; /* tail jmp 0x0044BA1D */

}

/**
 * sub_0044BA38
 * Original: 0x0044BA38 - 0x0044BA6B (51 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BA38(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044BA38:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x18;
    MEM32(ebp + -16) = MEM32(ebp + -16) & 0;
    PUSH32(esp, ebx);
    ebx = MEM32(0x44C358);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edx;
    esi = MEM32(edi + 0x10);
    MEM32(ebp + -12) = edi;
    MEM32(ebp + -8) = ecx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebx, _icall_esp); /* indirect call */
    }

loc_0044BA58:
    (void)0; /* test MEM8(esi + 0x10), 2 - flags set for next jcc */
    MEM8(ebp + -1) = LO8(eax);
    if (TEST_Z(MEM8(esi + 0x10), 2)) { sub_0044BA6B(); return; } /* je: equal / zero */

loc_0044BA61:
    esi = 0xC0000E00u;
    g_seh_ebp = ebp; sub_0044BB37(); return; /* tail jmp 0x0044BB37 */

}

/**
 * sub_0044BB57
 * Original: 0x0044BB57 - 0x0044BB91 (58 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BB57(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044BB57:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edx;
    esi = MEM32(edi + 0x10);
    ebx = ecx;
    ebp = 0; /* xor self */
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044BB6B:
    (void)0; /* test MEM8(esi + 0x10), 2 - flags set for next jcc */
    MEM8(esp + 0x13) = LO8(eax);
    if (TEST_Z(MEM8(esi + 0x10), 2)) { sub_0044BB91(); return; } /* je: equal / zero */

loc_0044BB75:
    MEM8(esi + 1) = MEM8(esi + 1) | 0x40;
    ecx = ebx;
    PUSH32(esp, 0); sub_0044AEF1(); /* call 0x0044AEF1 */

loc_0044BB80:
    eax++;
    eax++;
    MEM32(esi + 0x1C) = eax;
    SET_LO8(eax, MEM8(esi + 0x10));
    SET_LO8(eax, LO8(eax) & 0xFD);
    SET_LO8(eax, LO8(eax) | 4);
    MEM8(esi + 0x10) = LO8(eax);
    g_seh_ebp = ebp; sub_0044BB96(); return; /* tail jmp 0x0044BB96 */

}

/**
 * sub_0044BBB1
 * Original: 0x0044BBB1 - 0x0044BC58 (167 bytes, 67 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BBB1(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044BBB1:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x2C;
    PUSH32(esp, ebx);
    ebx = edx;
    eax = MEM32(ebx);
    PUSH32(esp, esi);
    edx = MEM32(ebx + 0x20);
    MEM32(ebx + 8) = MEM32(ebx + 8) & 0;
    esi = eax;
    esi = esi >> 0x1C;
    MEM32(ebp + -44) = esi;
    eax = eax >> 0x18;
    eax = eax & 7;
    PUSH32(esp, edi);
    eax++;
    MEM32(ebp + -40) = eax;
    eax = MEM32(ebx + 0x28);
    esi = ebx + 0x10;
    MEM32(ebp + -8) = esi;
    edi = ebp + -36;
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM32(ebp + -16) = eax;
    eax = MEM32(ebx + 0x24);
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    edi = MEM32(edx + 0x2C);
    MEM32(ebp + -20) = eax;
    eax = ZX8(MEM8(ebx + 0x2D));
    esi = ebx;
    esi = esi - MEM32(0x530FA0);
    eax = eax << 6;
    MEM32(eax + edi + 8) = esi;
    (void)0; /* test MEM8(edx + 0x10), 1 - flags set for next jcc */
    MEM32(ebp + -4) = edx;
    MEM32(ebp + -12) = esi;
    if (TEST_Z(MEM8(edx + 0x10), 1)) { sub_0044BC58(); return; } /* je: equal / zero */

loc_0044BC12:
    PUSH32(esp, 0); sub_0044AEF1(); /* call 0x0044AEF1 */

loc_0044BC17:
    ecx = MEM32(ebp + -4);
    esi = eax;
    eax = MEM32(ecx + 0x28);
    esi++;
    edx = eax;
    edx = edx - esi;
    if (((int32_t)edx < 0)) goto loc_0044BC28; /* js: sign (negative) */

loc_0044BC26:
    esi = eax;

loc_0044BC28:
    edi = MEM32(ebp + -8);
    MEM16(ebx) = LO16(esi);
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(ebx + 3));
    eax = eax & 7;
    eax = eax + esi + 1;
    MEM32(ecx + 0x28) = eax;
    esi = ebx + 0x30;
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    eax = ZX8(MEM8(ecx + 0x26));
    esi = ZX8(MEM8(ecx + 0x24));
    eax++;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)esi));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)esi)); }
    esi = MEM32(ebp + -12);
    MEM8(ecx + 0x26) = LO8(edx);
    g_seh_ebp = ebp; sub_0044BC8F(); return; /* tail jmp 0x0044BC8F */

}

/**
 * sub_0044BCA1
 * Original: 0x0044BCA1 - 0x0044BCC1 (32 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BCA1(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044BCA1:
    eax = MEM32(0x530FAC);
    if (TEST_Z(eax, eax)) goto loc_0044BCB3; /* je: equal / zero */

loc_0044BCAA:
    ecx = MEM32(eax + 0x14);
    MEM32(0x530FAC) = ecx;

loc_0044BCB3:
    SET_LO8(ecx, MEM8(esp + 4));
    MEM8(eax + 2) = MEM8(eax + 2) & 0xFE;
    MEM8(eax + 0x1F) = LO8(ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044BCC1
 * Original: 0x0044BCC1 - 0x0044BCD3 (18 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BCC1(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044BCC1:
    SET_LO16(eax, MEM16(esp + 4));
    if (CMP_AE(MEM16(0x530FC2), LO16(eax))) { sub_0044BCD3(); return; } /* jae: above or equal (unsigned >=) */

loc_0044BCCF:
    eax = 0; /* xor self */
    g_seh_ebp = ebp; sub_0044BCDD(); return; /* tail jmp 0x0044BCDD */

}

/**
 * sub_0044BCE0
 * Original: 0x0044BCE0 - 0x0044BCF2 (18 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BCE0(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044BCE0:
    SET_LO16(eax, MEM16(esp + 4));
    if (CMP_AE(MEM16(0x530FC6), LO16(eax))) { sub_0044BCF2(); return; } /* jae: above or equal (unsigned >=) */

loc_0044BCEE:
    eax = 0; /* xor self */
    g_seh_ebp = ebp; sub_0044BCFC(); return; /* tail jmp 0x0044BCFC */

}

/**
 * sub_0044BCFF
 * Original: 0x0044BCFF - 0x0044BD31 (50 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BCFF(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044BCFF:
    PUSH32(esp, edi);
    edi = edx;
    edx = 0; /* xor self */
    SET_LO16(edx, MEM16(edi + 2));
    eax = 0; /* xor self */
    edx = edx & 0x7FF;
    if (CMP_EQ(MEM32(ecx + 0x14), eax)) goto loc_0044BD26; /* je: equal / zero */

loc_0044BD15:
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, esi);
    esi = ZX16(LO16(edx));
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)esi);
      edx = (uint32_t)(_dividend % (uint32_t)esi); }
    POP32(esp, esi);
    if (TEST_Z(edx, edx)) goto loc_0044BD26; /* je: equal / zero */

loc_0044BD25:
    eax++;

loc_0044BD26:
    (void)0; /* cmp MEM8(edi + 0x11), 0 - flags set for next jcc */
    POP32(esp, edi);
    if (CMP_NE(MEM8(edi + 0x11), 0)) goto loc_0044BD30; /* jne: not equal / not zero */

loc_0044BD2D:
    eax = eax + 3;

loc_0044BD30:
    esp += 4; return; /* ret */

}

/**
 * sub_0044BD31
 * Original: 0x0044BD31 - 0x0044BD6B (58 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BD31(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044BD31:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, MEM32(esi));
    edi = edx;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C478), _icall_esp); /* indirect call */
    }

loc_0044BD40:
    ecx = MEM32(esi);
    ecx = ecx & 0xFFF;
    edx = 0x1000;
    edx = edx - ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(ecx) = edx;
    ebx = MEM32(edi);
    if (CMP_BE(edx, ebx)) goto loc_0044BD5D; /* jbe: below or equal (unsigned <=) */

loc_0044BD5B:
    MEM32(ecx) = ebx;

loc_0044BD5D:
    edx = MEM32(ecx);
    MEM32(edi) = MEM32(edi) - edx;
    ecx = MEM32(ecx);
    MEM32(esi) = MEM32(esi) + ecx;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0044BD6B
 * Original: 0x0044BD6B - 0x0044BDD1 (102 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044BD6B(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044BD6B:
    PUSH32(esp, ebp);
    ebp = esp;
    esp = esp - 0x28;
    eax = 0; /* xor self */
    PUSH32(esp, ebx);
    ebx = edx;
    SET_LO16(eax, MEM16(ebx + 2));
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    MEM32(ebp + -32) = ecx;
    SET_LO8(ecx, MEM8(ecx + 0x45C));
    MEM8(ebp + -24) = LO8(ecx);
    eax = eax & 0x7FF;
    MEM32(ebp + -40) = eax;
    eax = MEM32(edi + 0x14);
    MEM32(ebp + -16) = eax;
    eax = 0; /* xor self */
    MEM8(ebx + 0x26) = MEM8(ebx + 0x26) - 1;
    MEM8(ebx + 0x27) = MEM8(ebx + 0x27) + 1;
    SET_LO16(ecx, MEM16(edi + 0x22));
    SET_LO16(ecx, LO16(ecx) & 0xFFFD);
    SET_LO16(ecx, LO16(ecx) | 4);
    MEM16(edi + 0x22) = LO16(ecx);
    esi = MEM32(ebx + 4);
    (void)0; /* cmp esi, eax - flags set for next jcc */
    MEM32(ebp + -20) = eax;
    MEM8(ebp + 0xB) = LO8(eax);
    MEM32(ebp + -28) = eax;
    MEM32(ebp + -12) = eax;
    MEM32(ebp + -8) = eax;
    if (CMP_EQ(esi, eax)) { sub_0044BDD1(); return; } /* je: equal / zero */

loc_0044BDC8:
    eax = MEM32(0x530FA0);
    esi = esi + eax;
    g_seh_ebp = ebp; sub_0044BDEA(); return; /* tail jmp 0x0044BDEA */

}

/**
 * sub_0044C069
 * Original: 0x0044C069 - 0x0044C0BC (83 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044C069(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044C069:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = edx;
    (void)0; /* cmp MEM32(esi + 0x28), 0 - flags set for next jcc */
    MEM32(ebp + -4) = ecx;
    if (CMP_EQ(MEM32(esi + 0x28), 0)) goto loc_0044C0B9; /* je: equal / zero */

loc_0044C079:
    PUSH32(esp, ebx);

loc_0044C07A:
    eax = MEM32(esi + 0x28);
    SET_LO16(edx, MEM16(esi + 0x24));
    ebx = ZX16(MEM16(eax + 0x20));
    ecx = ZX16(LO16(edx));
    ecx = ecx + ebx;
    if (CMP_G(ecx, 3)) goto loc_0044C0B8; /* jg: greater (signed >) */

loc_0044C08F:
    ecx = MEM32(eax + 0x24);
    (void)0; /* test ecx, ecx - flags set for next jcc */
    MEM32(esi + 0x28) = ecx;
    if (TEST_NZ(ecx, ecx)) goto loc_0044C09C; /* jne: not equal / not zero */

loc_0044C099:
    MEM32(esi + 0x2C) = MEM32(esi + 0x2C) & ecx;

loc_0044C09C:
    SET_LO16(ecx, MEM16(eax + 0x20));
    SET_LO16(ecx, LO16(ecx) + LO16(edx));
    MEM16(esi + 0x24) = LO16(ecx);
    ecx = MEM32(ebp + -4);
    PUSH32(esp, eax);
    edx = esi;
    PUSH32(esp, 0); sub_0044BD6B(); /* call 0x0044BD6B */

loc_0044C0B2:
    if (CMP_NE(MEM32(esi + 0x28), 0)) goto loc_0044C07A; /* jne: not equal / not zero */

loc_0044C0B8:
    POP32(esp, ebx);

loc_0044C0B9:
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    esp += 4; return; /* ret */

}

/**
 * sub_0044C0BC
 * Original: 0x0044C0BC - 0x0044C109 (77 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044C0BC(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044C0BC:
    PUSH32(esp, esi);
    esi = ecx;
    if (CMP_EQ(MEM32(esi + 0x424), 0)) goto loc_0044C107; /* je: equal / zero */

loc_0044C0C8:
    PUSH32(esp, edi);

loc_0044C0C9:
    edi = MEM32(esi + 0x424);
    eax = 0; /* xor self */
    SET_LO16(eax, MEM16(edi + 0x20));
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0044BCE0(); /* call 0x0044BCE0 */

loc_0044C0DB:
    if (TEST_Z(LO8(eax), LO8(eax))) goto loc_0044C106; /* je: equal / zero */

loc_0044C0DF:
    eax = MEM32(edi + 0x24);
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(esi + 0x424) = eax;
    if (TEST_NZ(eax, eax)) goto loc_0044C0F2; /* jne: not equal / not zero */

loc_0044C0EC:
    MEM32(esi + 0x428) = MEM32(esi + 0x428) & eax;

loc_0044C0F2:
    edx = MEM32(edi + 0x10);
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0044BD6B(); /* call 0x0044BD6B */

loc_0044C0FD:
    if (CMP_NE(MEM32(esi + 0x424), 0)) goto loc_0044C0C9; /* jne: not equal / not zero */

loc_0044C106:
    POP32(esp, edi);

loc_0044C107:
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0044C109
 * Original: 0x0044C109 - 0x0044C156 (77 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044C109(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044C109:
    PUSH32(esp, esi);
    esi = ecx;
    if (CMP_EQ(MEM32(esi + 0x41C), 0)) goto loc_0044C154; /* je: equal / zero */

loc_0044C115:
    PUSH32(esp, edi);

loc_0044C116:
    edi = MEM32(esi + 0x41C);
    eax = 0; /* xor self */
    SET_LO16(eax, MEM16(edi + 0x20));
    PUSH32(esp, eax);
    PUSH32(esp, 0); sub_0044BCC1(); /* call 0x0044BCC1 */

loc_0044C128:
    if (TEST_Z(LO8(eax), LO8(eax))) goto loc_0044C153; /* je: equal / zero */

loc_0044C12C:
    eax = MEM32(edi + 0x24);
    (void)0; /* test eax, eax - flags set for next jcc */
    MEM32(esi + 0x41C) = eax;
    if (TEST_NZ(eax, eax)) goto loc_0044C13F; /* jne: not equal / not zero */

loc_0044C139:
    MEM32(esi + 0x420) = MEM32(esi + 0x420) & eax;

loc_0044C13F:
    edx = MEM32(edi + 0x10);
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0); sub_0044BD6B(); /* call 0x0044BD6B */

loc_0044C14A:
    if (CMP_NE(MEM32(esi + 0x41C), 0)) goto loc_0044C116; /* jne: not equal / not zero */

loc_0044C153:
    POP32(esp, edi);

loc_0044C154:
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0044C156
 * Original: 0x0044C156 - 0x0044C168 (18 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044C156(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044C156:
    eax = MEM32(esp + 4);
    if (CMP_BE(MEM16(eax + 0x20), 3)) { sub_0044C168(); return; } /* jbe: below or equal (unsigned <=) */

loc_0044C161:
    eax = 0x80000500u;
    g_seh_ebp = ebp; sub_0044C186(); return; /* tail jmp 0x0044C186 */

}

/**
 * sub_0044C189
 * Original: 0x0044C189 - 0x0044C19C (19 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044C189(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044C189:
    SET_LO16(eax, MEM16(edx + 0x20));
    if (CMP_BE(LO16(eax), MEM16(0x530FC4))) { sub_0044C19C(); return; } /* jbe: below or equal (unsigned <=) */

loc_0044C196:
    eax = 0x80000500u;
    esp += 4; return; /* ret */

}

/**
 * sub_0044C1C5
 * Original: 0x0044C1C5 - 0x0044C1D8 (19 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044C1C5(void)
{
    int _flags = 0; /* fallback flag var */

loc_0044C1C5:
    SET_LO16(eax, MEM16(edx + 0x20));
    if (CMP_BE(LO16(eax), MEM16(0x530FC0))) { sub_0044C1D8(); return; } /* jbe: below or equal (unsigned <=) */

loc_0044C1D2:
    eax = 0x80000500u;
    esp += 4; return; /* ret */

}

/**
 * sub_0044C201
 * Original: 0x0044C201 - 0x0044C260 (95 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044C201(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */

loc_0044C201:
    PUSH32(esp, ebp);
    ebp = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = edx;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x10);
    ebx = ecx;
    edx = edi;
    ecx = esi;
    PUSH32(esp, 0); sub_0044BCFF(); /* call 0x0044BCFF */

loc_0044C218:
    MEM16(esi + 0x20) = LO16(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(0x44C358), _icall_esp); /* indirect call */
    }

loc_0044C222:
    MEM8(edi + 0x26) = MEM8(edi + 0x26) + 1;
    MEM32(esi + 0x24) = MEM32(esi + 0x24) & 0;
    MEM8(ebp + -1) = LO8(eax);
    MEM16(esi + 0x22) = 2;
    eax = ZX8(MEM8(edi + 0x11));
    eax = eax - 0;
    if ((eax == 0)) { sub_0044C260(); return; } /* je: equal / zero */

loc_0044C23B:
    eax--;
    eax--;
    if ((eax == 0)) goto loc_0044C255; /* je: equal / zero */

loc_0044C23F:
    eax--;
    if ((eax == 0)) goto loc_0044C249; /* je: equal / zero */

loc_0044C242:
    ebx = 0x80000600u;
    g_seh_ebp = ebp; sub_0044C26F(); return; /* tail jmp 0x0044C26F */

loc_0044C249:
    PUSH32(esp, esi);
    edx = edi;
    ecx = ebx;
    PUSH32(esp, 0); sub_0044C156(); /* call 0x0044C156 */

loc_0044C253:
    g_seh_ebp = ebp; sub_0044C269(); return; /* tail jmp 0x0044C269 */

loc_0044C255:
    edx = esi;
    ecx = ebx;
    PUSH32(esp, 0); sub_0044C189(); /* call 0x0044C189 */

loc_0044C25E:
    g_seh_ebp = ebp; sub_0044C269(); return; /* tail jmp 0x0044C269 */

}

/**
 * sub_0044C288
 * Original: 0x0044C288 - 0x0044C2D7 (79 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0044C288(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0044C288:
    POP32(esp, esp);
    esp++;
    if (_flags /* jbe: below or equal (unsigned <=) */) { sub_0044C2F6(); return; }

loc_0044C28D:
    /* TODO: arpl word ptr [ebp + 0x5c], sp */
    ebp--;
    PUSH32(esp, ebp);
    POP32(esp, edi);
    MEM8(eax) = MEM8(eax) ^ LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(esp + eax * 2 + 0x65) = MEM8(esp + eax * 2 + 0x65) + LO8(ebx);
    if (_flags /* jbe: below or equal (unsigned <=) */) { sub_0044C306(); return; }

loc_0044C29D:
    /* TODO: arpl word ptr [ebp + 0x5c], sp */
    ebp--;
    PUSH32(esp, ebp);
    POP32(esp, edi);
    eax = eax & 0x78;
    eax = eax & 0x786C3830;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edi + edi + 0x3F) = MEM8(edi + edi + 0x3F) + LO8(ebx);
    POP32(esp, esp);
    eax = eax & 0x39003A63;
    eax = eax ^ 0x45304631;
    esi++;
    esi = esi ^ MEM32(eax);
    esp++;
    ebx++;
    SET_LO8(eax, LO8(eax) ^ 0x36);
    (void)0; /* cmp MEM32(edi + 0x43), ebx - flags set for next jcc */
    edi--;
    PUSH32(esp, edx);
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esp);
    POP32(esp, edi);
    PUSH32(esp, ebx);
    ebp++;
    ebx++;
    PUSH32(esp, esp);
    edi--;
    PUSH32(esp, edx);

}

/**
 * sub_004986F8
 * Original: 0x004986F8 - 0x0049870D (21 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004986F8(void)
{

loc_004986F8:
    PUSH32(esp, 0); sub_0049D083(); /* call 0x0049D083 */

loc_004986FD:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_00499A4D
 * Original: 0x00499A4D - 0x00499B14 (199 bytes, 92 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00499A4D(void)
{
    uint32_t ebp;
    int _cf = 0; /* carry flag */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00499A4D:
    esp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    eax = eax + 0x66000000;
    esp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO16(esp, LO16(esp) - 1);
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop es - segment register */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edi + 0x4C) = MEM8(edi + 0x4C) + LO8(eax);
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) | LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx + edi) = MEM8(edx + edi) - LO8(ecx);
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop es - segment register */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(esi + 0x4C) = MEM8(esi + 0x4C) + HI8(ecx);
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop es - segment register */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(esi + 0x4C) = MEM8(esi + 0x4C) + HI8(edx);
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    eax = eax | MEM32(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    { uint32_t _tmp = ebp;
    ebp = eax;
    eax = _tmp; }
    esp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    SET_LO8(eax, LO8(eax) | 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, 0x4C);
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop es - segment register */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(esp + ecx * 2 + 0xE003A) = MEM8(esp + ecx * 2 + 0xE003A) + HI8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    { uint32_t _tmp = ebp;
    ebp = eax;
    eax = _tmp; }
    esp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    PUSH32(esp, 0 /* seg:cs */);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(esp + ecx * 2 + 0x10003A) = MEM8(esp + ecx * 2 + 0x10003A) + HI8(ebx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    /* TODO: les ecx, ptr [edx + edi] */
    PUSH32(esp, 0 /* seg:cs */);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    esp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    SET_LO8(eax, LO8(eax) + MEM8(eax) + _cf); /* adc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    /* TODO: aam 0x4c */
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    fp_st1() *= fp_top(); fp_pop(); /* fmul */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    /* TODO: in al, 0x4c */
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    eax = eax + 0x3000000 + _cf; /* adc */
    ebp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    PUSH32(esp, 0 /* seg:ss */);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + HI8(eax);
    ebp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    ebx++;
    ebp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) - LO8(eax) - _cf; /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    ebp--;
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* test MEM32(ebp + 0x3A), ecx - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + HI8(eax);
    eax = eax + 0x1B1993;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx + 0x49) = MEM8(edx + 0x49) & LO8(ebx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_00499B56
 * Original: 0x00499B56 - 0x00499B58 (2 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00499B56(void)
{

loc_00499B56:
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */

}

/**
 * sub_0049AF62
 * Original: 0x0049AF62 - 0x0049AF64 (2 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0049AF62(void)
{

loc_0049AF62:
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */

}

/**
 * sub_0049CB7E
 * Original: 0x0049CB7E - 0x0049CB8A (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0049CB7E(void)
{

loc_0049CB7E:
    (void)0; /* cmp LO8(eax), MEM8(eax) - flags set for next jcc */
    MEM8(0x41993) = MEM8(0x41993) & LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    /* TODO: pushal  */
    esp += 4; return; /* ret */

}

/**
 * sub_0049E8BB
 * Original: 0x0049E8BB - 0x0049E8BD (2 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0049E8BB(void)
{

loc_0049E8BB:
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_0049F6B9
 * Original: 0x0049F6B9 - 0x0049F6C9 (16 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0049F6B9(void)
{

loc_0049F6B9:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004A501A
 * Original: 0x004A501A - 0x004A502D (19 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004A501A(void)
{

loc_004A501A:
    edx--;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004A580A
 * Original: 0x004A580A - 0x004A5821 (23 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004A580A(void)
{

loc_004A580A:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    /* cld - direction flag */
    PUSH32(esp, edi);
    edx--;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004A85A4
 * Original: 0x004A85A4 - 0x004A85B0 (12 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004A85A4(void)
{

loc_004A85A4:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);

}

/**
 * sub_004AAC67
 * Original: 0x004AAC67 - 0x004AAC75 (14 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004AAC67(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004AAC67:
    MEM8(esp + ebp * 4 + 0x4A) = MEM8(esp + ebp * 4 + 0x4A) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004AAD5F
 * Original: 0x004AAD5F - 0x004AAD65 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004AAD5F(void)
{

loc_004AAD5F:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004AD183
 * Original: 0x004AD183 - 0x004AD18D (10 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004AD183(void)
{

loc_004AD183:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004AE193
 * Original: 0x004AE193 - 0x004AE195 (2 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004AE193(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004AE193:
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(ecx)); return; /* indirect tail jmp */

}

/**
 * sub_004AE5AF
 * Original: 0x004AE5AF - 0x004AE5B4 (5 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004AE5AF(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004AE5AF:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(ebp, _icall_esp); /* indirect call */
    }

loc_004AE5B1:
    /* TODO: aaa  */
    (void)0; /* cmp eax, MEM32(eax) - flags set for next jcc */

}

/**
 * sub_004B1CCE
 * Original: 0x004B1CCE - 0x004B1CE2 (20 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B1CCE(void)
{

loc_004B1CCE:
    esi++;
    SET_LO8(eax, LO8(eax) + LO8(ecx));
    /* TODO: sti  */
    esi++;
    SET_HI8(eax, HI8(eax) + LO8(edx));
    /* TODO: sti  */
    esi++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + HI8(edx));
    eax++;
    MEM8(eax) = MEM8(eax) + LO8(eax);

}

/**
 * sub_004B1FD1
 * Original: 0x004B1FD1 - 0x004B26AE (1757 bytes, 687 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B1FD1(void)
{
    uint32_t ebp;
    int _cf = 0; /* carry flag */
    int _fpu_cmp = 0; /* FPU compare result: -1/0/1 */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004B1FD1:
    SET_LO8(eax, LO8(eax) + 0x47 + _cf); /* adc */
    SET_HI8(eax, HI8(eax) + HI8(eax));
    SET_LO8(eax, LO8(eax) + 0x47 + _cf); /* adc */
    SET_HI8(eax, HI8(eax) + HI8(ecx));
    SET_LO8(eax, LO8(eax) + 0x47 + _cf); /* adc */
    SET_HI8(eax, HI8(eax) + HI8(edx));
    SET_LO8(eax, LO8(eax) + 0x47 + _cf); /* adc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax = eax + 0x15080047 + _cf; /* adc */
    edi++;
    MEM8(edx + 0x15200047) = MEM8(edx + 0x15200047) + LO8(edx);
    edi++;
    MEM8(edx + 0x15400047) = MEM8(edx + 0x15400047) + HI8(ecx);
    edi++;
    MEM8(ebp + edx + 0x47) = MEM8(ebp + edx + 0x47) + LO8(ecx);
    MEM8(ebp + edx + 0x47) = MEM8(ebp + edx + 0x47) + LO8(edx);
    MEM8(ebp + edx + 0x47) = MEM8(ebp + edx + 0x47) + HI8(eax);
    MEM8(eax + 0x15) = MEM8(eax + 0x15) + HI8(ebx);
    edi++;
    MEM8(ebp + edx + 0x158C0047) = MEM8(ebp + edx + 0x158C0047) + LO8(eax);
    edi++;
    MEM8(ebp + edx + 0x159C0047) = MEM8(ebp + edx + 0x159C0047) + LO8(edx);
    edi++;
    MEM8(ebp + edx + 0x15AC0047) = MEM8(ebp + edx + 0x15AC0047) + HI8(eax);
    edi++;
    MEM8(ebp + edx + 0x15BC0047) = MEM8(ebp + edx + 0x15BC0047) + HI8(edx);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(eax));
    eax = eax + 0x15CC0047 + _cf; /* adc */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(edx));
    eax = eax + 0x15D80047 + _cf; /* adc */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ebx));
    eax = eax + 0x15E40047 + _cf; /* adc */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ecx));
    eax = eax + 0x15F40047 + _cf; /* adc */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ebx));
    eax = eax + 0x16040047 + _cf; /* adc */
    edi++;
    MEM8(esi + edx) = MEM8(esi + edx) + LO8(ecx);
    edi++;
    MEM8(esi + edx) = MEM8(esi + edx) + LO8(edx);
    edi++;
    MEM8(esi + edx) = MEM8(esi + edx) + LO8(ebx);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(ecx);
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(edx);
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(ebx);
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    MEM8(esi + edx) = MEM8(esi + edx) + HI8(ebx);
    edi++;
    MEM8(esi + edx + 0x47) = MEM8(esi + edx + 0x47) + LO8(eax);
    MEM8(esi + edx + 0x47) = MEM8(esi + edx + 0x47) + LO8(ecx);
    MEM8(esi + edx + 0x47) = MEM8(esi + edx + 0x47) + LO8(edx);
    MEM8(esi + edx + 0x47) = MEM8(esi + edx + 0x47) + LO8(ebx);
    MEM8(esi + edx + 0x47) = MEM8(esi + edx + 0x47) + HI8(eax);
    MEM8(esi + edx + 0x47) = MEM8(esi + edx + 0x47) + HI8(ecx);
    MEM8(esi + edx + 0x47) = MEM8(esi + edx + 0x47) + HI8(edx);
    MEM8(esi + edx + 0x47) = MEM8(esi + edx + 0x47) + HI8(ebx);
    MEM8(esi + edx + 0x168C0047) = MEM8(esi + edx + 0x168C0047) + LO8(eax);
    edi++;
    MEM8(esi + edx + 0x169C0047) = MEM8(esi + edx + 0x169C0047) + LO8(edx);
    edi++;
    MEM8(esi + edx + 0x16AC0047) = MEM8(esi + edx + 0x16AC0047) + HI8(eax);
    edi++;
    MEM8(esi + edx + 0x16BC0047) = MEM8(esi + edx + 0x16BC0047) + HI8(edx);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(eax));
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    SET_LO8(eax, LO8(eax) + HI8(eax));
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ecx));
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    SET_LO8(eax, LO8(eax) + HI8(ebx));
    PUSH32(esp, 0 /* seg:ss */);
    edi++;
    MEM8(edi + edx) = MEM8(edi + edx) + LO8(eax);
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(ebx);
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ss - segment register */
    edi++;
    MEM8(edi + edx) = MEM8(edi + edx) + HI8(eax);
    edi++;
    MEM8(edi + edx) = MEM8(edi + edx) + HI8(ecx);
    edi++;
    MEM8(edi + edx) = MEM8(edi + edx) + HI8(ebx);
    edi++;
    MEM8(eax + 0x17) = MEM8(eax + 0x17) + LO8(edx);
    edi++;
    MEM8(edi + edx + 0x47) = MEM8(edi + edx + 0x47) + LO8(ebx);
    MEM8(edi + edx + 0x47) = MEM8(edi + edx + 0x47) + HI8(eax);
    MEM8(edi + edx + 0x47) = MEM8(edi + edx + 0x47) + HI8(ecx);
    MEM8(edi + edx + 0x47) = MEM8(edi + edx + 0x47) + HI8(edx);
    MEM8(edi + edx + 0x47) = MEM8(edi + edx + 0x47) + HI8(ebx);
    MEM8(edi + edx + 0x178C0047) = MEM8(edi + edx + 0x178C0047) + LO8(eax);
    edi++;
    MEM8(edi + edx + 0x179C0047) = MEM8(edi + edx + 0x179C0047) + LO8(edx);
    edi++;
    MEM8(edi + edx + 0x17AC0047) = MEM8(edi + edx + 0x17AC0047) + HI8(eax);
    edi++;
    MEM8(eax + -1275050217) = MEM8(eax + -1275050217) + HI8(edx);
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ss - segment register */
    edi++;
    MEM8(edi + edx + 0x17C40047) = MEM8(edi + edx + 0x17C40047) + HI8(ebx);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ss - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(edx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ss - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ebx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ss - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(eax));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ss - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ecx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ss - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(edx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ss - segment register */
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edi) = MEM8(edi) - LO8(eax) - _cf; /* sbb */
    MEM8(eax) = MEM8(eax) | LO8(ebx);
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(edx);
    MEM8(edi) = MEM8(edi) - LO8(eax) - _cf; /* sbb */
    SET_LO8(eax, LO8(eax) + 0x18 + _cf); /* adc */
    edi++;
    MEM8(eax + ebx) = MEM8(eax + ebx) + LO8(ebx);
    edi++;
    MEM8(eax + ebx) = MEM8(eax + ebx) + HI8(eax);
    edi++;
    MEM8(eax + ebx) = MEM8(eax + ebx) + HI8(ecx);
    edi++;
    MEM8(eax + ebx) = MEM8(eax + ebx) + HI8(edx);
    edi++;
    MEM8(eax + ebx) = MEM8(eax + ebx) + HI8(ebx);
    edi++;
    MEM8(eax + ebx + 0x47) = MEM8(eax + ebx + 0x47) + LO8(eax);
    MEM8(eax + ebx + 0x47) = MEM8(eax + ebx + 0x47) + LO8(ecx);
    MEM8(eax + ebx + 0x47) = MEM8(eax + ebx + 0x47) + LO8(edx);
    MEM8(eax + ebx + 0x47) = MEM8(eax + ebx + 0x47) + LO8(ebx);
    MEM8(eax + ebx + 0x47) = MEM8(eax + ebx + 0x47) + HI8(eax);
    MEM8(eax + ebx + 0x47) = MEM8(eax + ebx + 0x47) + HI8(ecx);
    MEM8(eax + ebx + 0x47) = MEM8(eax + ebx + 0x47) + HI8(edx);
    MEM8(eax + ebx + 0x47) = MEM8(eax + ebx + 0x47) + HI8(ebx);
    MEM8(eax + ebx + 0x188C0047) = MEM8(eax + ebx + 0x188C0047) + LO8(eax);
    edi++;
    MEM8(eax + ebx + 0x189C0047) = MEM8(eax + ebx + 0x189C0047) + LO8(edx);
    edi++;
    MEM8(eax + ebx + 0x18B00047) = MEM8(eax + ebx + 0x18B00047) + HI8(eax);
    edi++;
    MEM8(eax + -1006614760) = MEM8(eax + -1006614760) + HI8(ebx);
    MEM8(edi) = MEM8(edi) - LO8(eax) - _cf; /* sbb */
    /* TODO: rcr byte ptr [eax], 1 */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ebx));
    MEM8(edi) = MEM8(edi) - LO8(eax) - _cf; /* sbb */
    /* TODO: lock sbb byte ptr [edi], al */
    /* cld - direction flag */
    MEM8(edi) = MEM8(edi) - LO8(eax) - _cf; /* sbb */
    SET_LO8(eax, LO8(eax) + 0x19);
    edi++;
    MEM8(ecx + ebx) = MEM8(ecx + ebx) + LO8(edx);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(ecx);
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    SET_LO8(eax, LO8(eax) ^ 0x19);
    edi++;
    MEM8(ecx + ebx) = MEM8(ecx + ebx) + HI8(ebx);
    edi++;
    MEM8(eax + 0x19) = MEM8(eax + 0x19) + LO8(ecx);
    edi++;
    MEM8(ecx + ebx + 0x47) = MEM8(ecx + ebx + 0x47) + LO8(edx);
    MEM8(ecx + ebx + 0x47) = MEM8(ecx + ebx + 0x47) + LO8(ebx);
    MEM8(ecx + ebx + 0x47) = MEM8(ecx + ebx + 0x47) + HI8(eax);
    MEM8(ecx + ebx + 0x47) = MEM8(ecx + ebx + 0x47) + HI8(ecx);
    MEM8(ecx + ebx + 0x47) = MEM8(ecx + ebx + 0x47) + HI8(edx);
    MEM8(ecx + ebx + 0x47) = MEM8(ecx + ebx + 0x47) + HI8(ebx);
    MEM8(ecx + ebx + 0x198C0047) = MEM8(ecx + ebx + 0x198C0047) + LO8(eax);
    edi++;
    MEM8(eax + -1811921127) = MEM8(eax + -1811921127) + LO8(edx);
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    /* TODO: pushfd  */
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    MEM8(edi) = MEM8(esi); esi++; edi++; /* movsb */
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    SET_LO8(eax, MEM8(esi)); esi++; /* lodsb */
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    SET_HI8(eax, 0x19);
    edi++;
    MEM8(ecx + ebx + 0x19C80047) = MEM8(ecx + ebx + 0x19C80047) + HI8(ebx);
    edi++;
    SET_LO8(eax, LO8(eax) + LO8(edx));
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp qword ptr [ecx] */
    edi++;
    SET_LO8(eax, LO8(eax) + HI8(ecx));
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    /* TODO: lock sbb dword ptr [edi], eax */
    /* TODO: clc  */
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    /* cld - direction flag */
    MEM32(edi) = MEM32(edi) - eax - _cf; /* sbb */
    SET_LO8(eax, LO8(eax) + 0x1A);
    edi++;
    MEM8(edx + ebx) = MEM8(edx + ebx) + LO8(ecx);
    edi++;
    MEM8(edx + ebx) = MEM8(edx + ebx) + LO8(edx);
    edi++;
    MEM8(edx + ebx) = MEM8(edx + ebx) + LO8(ebx);
    edi++;
    MEM8(edx + ebx) = MEM8(edx + ebx) + HI8(eax);
    edi++;
    MEM8(edx + ebx) = MEM8(edx + ebx) + HI8(ecx);
    edi++;
    MEM8(edx + ebx) = MEM8(edx + ebx) + HI8(edx);
    edi++;
    MEM8(edx + ebx) = MEM8(edx + ebx) + HI8(ebx);
    edi++;
    MEM8(edx + ebx + 0x47) = MEM8(edx + ebx + 0x47) + LO8(eax);
    MEM8(edx + ebx + 0x47) = MEM8(edx + ebx + 0x47) + LO8(ecx);
    MEM8(edx + ebx + 0x47) = MEM8(edx + ebx + 0x47) + LO8(edx);
    MEM8(edx + ebx + 0x47) = MEM8(edx + ebx + 0x47) + LO8(ebx);
    MEM8(edx + ebx + 0x47) = MEM8(edx + ebx + 0x47) + HI8(eax);
    MEM8(edx + ebx + 0x47) = MEM8(edx + ebx + 0x47) + HI8(ecx);
    MEM8(edx + ebx + 0x47) = MEM8(edx + ebx + 0x47) + HI8(edx);
    MEM8(edx + ebx + 0x47) = MEM8(edx + ebx + 0x47) + HI8(ebx);
    MEM8(edx + ebx + 0x1A8C0047) = MEM8(edx + ebx + 0x1A8C0047) + LO8(eax);
    edi++;
    MEM8(eax + -1610594534) = MEM8(eax + -1610594534) + LO8(ebx);
    SET_LO8(eax, LO8(eax) - MEM8(edi) - _cf); /* sbb */
    SET_LO8(eax, MEM8(esi)); esi++; /* lodsb */
    SET_LO8(eax, LO8(eax) - MEM8(edi) - _cf); /* sbb */
    eax = 0xC400471Au;
    SET_LO8(eax, LO8(eax) - MEM8(edi) - _cf); /* sbb */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp dword ptr [edx] */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(eax));
    SET_LO8(eax, LO8(eax) - MEM8(edi) - _cf); /* sbb */
    /* TODO: in al, dx */
    SET_LO8(eax, LO8(eax) - MEM8(edi) - _cf); /* sbb */
    /* cld - direction flag */
    SET_LO8(eax, LO8(eax) - MEM8(edi) - _cf); /* sbb */
    MEM8(ebx) = MEM8(ebx) + LO8(ebx) + _cf; /* adc */
    edi++;
    MEM8(ebx + ebx) = MEM8(ebx + ebx) + LO8(ebx);
    edi++;
    MEM8(ebx + ebx) = MEM8(ebx + ebx) + HI8(eax);
    edi++;
    MEM8(ebx + ebx) = MEM8(ebx + ebx) + HI8(ecx);
    edi++;
    MEM8(ebx + ebx) = MEM8(ebx + ebx) + HI8(edx);
    edi++;
    MEM8(ebx + ebx) = MEM8(ebx + ebx) + HI8(ebx);
    edi++;
    MEM8(ebx + ebx + 0x47) = MEM8(ebx + ebx + 0x47) + LO8(eax);
    MEM8(ebx + ebx + 0x47) = MEM8(ebx + ebx + 0x47) + LO8(ecx);
    MEM8(ebx + ebx + 0x47) = MEM8(ebx + ebx + 0x47) + LO8(edx);
    MEM8(ebx + ebx + 0x47) = MEM8(ebx + ebx + 0x47) + LO8(ebx);
    MEM8(ebx + ebx + 0x47) = MEM8(ebx + ebx + 0x47) + HI8(eax);
    MEM8(ebx + ebx + 0x47) = MEM8(ebx + ebx + 0x47) + HI8(ecx);
    MEM8(eax + 0x1B) = MEM8(eax + 0x1B) + HI8(edx);
    edi++;
    MEM8(ebx + ebx + 0x47) = MEM8(ebx + ebx + 0x47) + HI8(edx);
    MEM8(ebx + ebx + 0x47) = MEM8(ebx + ebx + 0x47) + HI8(ebx);
    MEM8(ebx + ebx + 0x1B8C0047) = MEM8(ebx + ebx + 0x1B8C0047) + LO8(eax);
    edi++;
    MEM8(ebx + ebx + 0x1B9C0047) = MEM8(ebx + ebx + 0x1B9C0047) + LO8(edx);
    edi++;
    MEM8(ebx + ebx + 0x1BAC0047) = MEM8(ebx + ebx + 0x1BAC0047) + HI8(eax);
    edi++;
    MEM8(ebx + ebx + 0x1BC00047) = MEM8(ebx + ebx + 0x1BC00047) + HI8(edx);
    edi++;
    SET_LO8(eax, LO8(eax) + LO8(ecx));
    eax = eax - MEM32(edi) - _cf; /* sbb */
    /* TODO: rcr byte ptr [ebx], 1 */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(edx));
    eax = eax - MEM32(edi) - _cf; /* sbb */
    _fpu_cmp = (fp_top() < fp_st1()) ? -1 : (fp_top() > fp_st1()) ? 1 : 0; /* fcomp qword ptr [ebx] */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(eax));
    eax = eax - MEM32(edi) - _cf; /* sbb */
    /* TODO: in al, dx */
    eax = eax - MEM32(edi) - _cf; /* sbb */
    /* TODO: hlt  */
    eax = eax - MEM32(edi) - _cf; /* sbb */
    /* cld - direction flag */
    eax = eax - MEM32(edi) - _cf; /* sbb */
    SET_LO8(eax, LO8(eax) + 0x1C);
    edi++;
    MEM8(esp + ebx) = MEM8(esp + ebx) + LO8(ecx);
    edi++;
    MEM8(esp + ebx) = MEM8(esp + ebx) + LO8(edx);
    edi++;
    MEM8(esp + ebx) = MEM8(esp + ebx) + LO8(ebx);
    edi++;
    MEM8(esp + ebx) = MEM8(esp + ebx) + HI8(eax);
    edi++;
    MEM8(esp + ebx) = MEM8(esp + ebx) + HI8(ecx);
    edi++;
    MEM8(esp + ebx) = MEM8(esp + ebx) + HI8(edx);
    edi++;
    MEM8(esp + ebx) = MEM8(esp + ebx) + HI8(ebx);
    edi++;
    MEM8(esp + ebx + 0x47) = MEM8(esp + ebx + 0x47) + LO8(eax);
    MEM8(esp + ebx + 0x47) = MEM8(esp + ebx + 0x47) + LO8(ecx);
    MEM8(esp + ebx + 0x47) = MEM8(esp + ebx + 0x47) + LO8(edx);
    MEM8(esp + ebx + 0x47) = MEM8(esp + ebx + 0x47) + LO8(ebx);
    MEM8(esp + ebx + 0x47) = MEM8(esp + ebx + 0x47) + HI8(eax);
    MEM8(eax + 0x1C) = MEM8(eax + 0x1C) + HI8(edx);
    edi++;
    MEM8(eax + 0x1C) = MEM8(eax + 0x1C) + HI8(ebx);
    edi++;
    MEM8(esp + ebx + 0x1C900047) = MEM8(esp + ebx + 0x1C900047) + LO8(eax);
    edi++;
    MEM8(esp + ebx + 0x1CB00047) = MEM8(esp + ebx + 0x1CB00047) + LO8(ebx);
    edi++;
    MEM8(esp + ebx + 0x1CC40047) = MEM8(esp + ebx + 0x1CC40047) + HI8(ebx);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(edx));
    SET_LO8(eax, LO8(eax) - 0x47 - _cf); /* sbb */
    SET_LO8(eax, LO8(eax) + HI8(ecx));
    SET_LO8(eax, LO8(eax) - 0x47 - _cf); /* sbb */
    SET_HI8(eax, HI8(eax) + HI8(edx));
    SET_LO8(eax, LO8(eax) - 0x47 - _cf); /* sbb */
    SET_HI8(eax, HI8(eax) + HI8(ebx));
    SET_LO8(eax, LO8(eax) - 0x47 - _cf); /* sbb */
    MEM8(ebx + 0x1D0C0047) = MEM8(ebx + 0x1D0C0047) + LO8(eax);
    edi++;
    MEM8(ebx + 0x1D1C0047) = MEM8(ebx + 0x1D1C0047) + LO8(edx);
    edi++;
    MEM8(ebx + 0x1D2C0047) = MEM8(ebx + 0x1D2C0047) + HI8(eax);
    edi++;
    MEM8(ebx + 0x1D3C0047) = MEM8(ebx + 0x1D3C0047) + HI8(edx);
    edi++;
    MEM8(ebp + ebx + 0x47) = MEM8(ebp + ebx + 0x47) + LO8(eax);
    MEM8(eax + 0x1D) = MEM8(eax + 0x1D) + LO8(ecx);
    edi++;
    MEM8(ebp + ebx + 0x47) = MEM8(ebp + ebx + 0x47) + LO8(ecx);
    MEM8(ebp + ebx + 0x47) = MEM8(ebp + ebx + 0x47) + LO8(edx);
    MEM8(ebp + ebx + 0x47) = MEM8(ebp + ebx + 0x47) + LO8(ebx);
    MEM8(ebp + ebx + 0x47) = MEM8(ebp + ebx + 0x47) + HI8(eax);
    MEM8(ebp + ebx + 0x47) = MEM8(ebp + ebx + 0x47) + HI8(ecx);
    MEM8(ebp + ebx + 0x47) = MEM8(ebp + ebx + 0x47) + HI8(edx);
    MEM8(ebp + ebx + 0x47) = MEM8(ebp + ebx + 0x47) + HI8(ebx);
    MEM8(ebp + ebx + 0x1D8C0047) = MEM8(ebp + ebx + 0x1D8C0047) + LO8(eax);
    edi++;
    MEM8(eax + -1610594531) = MEM8(eax + -1610594531) + LO8(ebx);
    eax = eax - 0x1DA80047 - _cf; /* sbb */
    edi++;
    MEM8(ebp + ebx + 0x1DB40047) = MEM8(ebp + ebx + 0x1DB40047) + HI8(ecx);
    edi++;
    MEM8(ebp + ebx + 0x1DC40047) = MEM8(ebp + ebx + 0x1DC40047) + HI8(ebx);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    eax = eax - 0x1DD40047 - _cf; /* sbb */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ebx));
    eax = eax - 0x1DE40047 - _cf; /* sbb */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ecx));
    eax = eax - 0x1DF40047 - _cf; /* sbb */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ebx));
    eax = eax - 0x1E040047 - _cf; /* sbb */
    edi++;
    MEM8(esi + ebx) = MEM8(esi + ebx) + LO8(ecx);
    edi++;
    MEM8(esi + ebx) = MEM8(esi + ebx) + LO8(edx);
    edi++;
    MEM8(esi + ebx) = MEM8(esi + ebx) + LO8(ebx);
    edi++;
    MEM8(esi + ebx) = MEM8(esi + ebx) + HI8(eax);
    edi++;
    MEM8(esi + ebx) = MEM8(esi + ebx) + HI8(ecx);
    edi++;
    MEM8(esi + ebx) = MEM8(esi + ebx) + HI8(edx);
    edi++;
    MEM8(esi + ebx) = MEM8(esi + ebx) + HI8(ebx);
    edi++;
    MEM8(eax + 0x1E) = MEM8(eax + 0x1E) + LO8(ecx);
    edi++;
    MEM8(eax + 0x1E) = MEM8(eax + 0x1E) + LO8(edx);
    edi++;
    MEM8(esi + ebx + 0x47) = MEM8(esi + ebx + 0x47) + LO8(ebx);
    MEM8(eax + 0x1E) = MEM8(eax + 0x1E) + HI8(ecx);
    edi++;
    MEM8(esi + ebx + 0x47) = MEM8(esi + ebx + 0x47) + HI8(edx);
    MEM8(eax + -1811921122) = MEM8(eax + -1811921122) + LO8(ecx);
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    MEM8(esi + ebx + 0x1EAC0047) = MEM8(esi + ebx + 0x1EAC0047) + LO8(ebx);
    edi++;
    SET_LO8(eax, LO8(eax) + LO8(eax));
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(edx));
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ebx));
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(eax));
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ecx));
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(edx));
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ebx));
    PUSH32(esp, 0 /* seg:ds */);
    edi++;
    MEM8(edi + ebx) = MEM8(edi + ebx) + LO8(eax);
    edi++;
    MEM8(edi + ebx) = MEM8(edi + ebx) + LO8(ecx);
    edi++;
    MEM8(edi + ebx) = MEM8(edi + ebx) + LO8(edx);
    edi++;
    MEM8(edi + ebx) = MEM8(edi + ebx) + LO8(ebx);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(eax);
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    MEM8(edi + ebx) = MEM8(edi + ebx) + HI8(eax);
    edi++;
    MEM8(edi + ebx) = MEM8(edi + ebx) + HI8(ecx);
    edi++;
    MEM8(edi + ebx) = MEM8(edi + ebx) + HI8(edx);
    edi++;
    MEM8(edi + ebx) = MEM8(edi + ebx) + HI8(ebx);
    edi++;
    MEM8(edi + ebx + 0x47) = MEM8(edi + ebx + 0x47) + LO8(eax);
    MEM8(edi + ebx + 0x47) = MEM8(edi + ebx + 0x47) + LO8(ecx);
    MEM8(edi + ebx + 0x47) = MEM8(edi + ebx + 0x47) + LO8(edx);
    MEM8(edi + ebx + 0x47) = MEM8(edi + ebx + 0x47) + LO8(ebx);
    MEM8(edi + ebx + 0x47) = MEM8(edi + ebx + 0x47) + HI8(eax);
    MEM8(eax + 0x1F) = MEM8(eax + 0x1F) + HI8(edx);
    edi++;
    MEM8(eax + 0x1F) = MEM8(eax + 0x1F) + HI8(ebx);
    edi++;
    MEM8(eax + -2080356577) = MEM8(eax + -2080356577) + LO8(eax);
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    MEM8(edi + ebx + 0x1F940047) = MEM8(edi + ebx + 0x1F940047) + LO8(ecx);
    edi++;
    MEM8(edi + ebx + 0x1FA40047) = MEM8(edi + ebx + 0x1FA40047) + LO8(ebx);
    edi++;
    MEM8(edi + ebx + 0x1FB40047) = MEM8(edi + ebx + 0x1FB40047) + HI8(ecx);
    edi++;
    MEM8(edi + ebx + 0x1FC40047) = MEM8(edi + ebx + 0x1FC40047) + HI8(ebx);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(edx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ebx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(eax));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ecx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(edx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(ebx));
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(ecx);
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(edx);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(eax);
    MEM8(edi) = MEM8(edi) & LO8(eax);
    MEM8(eax) = MEM8(eax) - HI8(eax);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(edx);
    edi++;
    MEM8(eax + 0x20) = MEM8(eax + 0x20) + LO8(eax);
    edi++;
    MEM8(eax + 0x47) = MEM8(eax + 0x47) + LO8(ecx);
    MEM8(eax + 0x20) = MEM8(eax + 0x20) + HI8(eax);
    edi++;
    MEM8(eax + 0x47) = MEM8(eax + 0x47) + HI8(ecx);
    MEM8(eax + 0x47) = MEM8(eax + 0x47) + HI8(edx);
    MEM8(eax + 0x20980047) = MEM8(eax + 0x20980047) + LO8(eax);
    edi++;
    MEM8(eax + 0x20AC0047) = MEM8(eax + 0x20AC0047) + HI8(eax);
    edi++;
    MEM8(eax + -939505888) = MEM8(eax + -939505888) + HI8(ebx);
    MEM8(edi) = MEM8(edi) & LO8(eax);
    MEM8(eax) = MEM8(eax) << 1;
    edi++;
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    MEM8(edi) = MEM8(edi) & LO8(eax);
    PUSH32(esp, 0); sub_EC4B6C3D(); /* call 0xEC4B6C3D */

loc_004B251D:
    MEM8(edi) = MEM8(edi) & LO8(eax);
    /* TODO: clc  */
    MEM8(edi) = MEM8(edi) & LO8(eax);
    SET_LO8(eax, LO8(eax) + 0x21);
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(ebx);
    MEM32(edi) = MEM32(edi) & eax;
    MEM8(ecx) = MEM8(ecx) - HI8(eax);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(ebx);
    MEM32(edi) = MEM32(edi) & eax;
    eax++;
    MEM32(edi) = MEM32(edi) & eax;
    esp--;
    MEM32(edi) = MEM32(edi) & eax;
    PUSH32(esp, esp);
    MEM32(edi) = MEM32(edi) & eax;
    /* TODO: pushal  */
    MEM32(edi) = MEM32(edi) & eax;
    PUSH32(esp, 0x70004721);
    MEM32(edi) = MEM32(edi) & eax;
    MEM8(ecx) = MEM8(ecx) & 0x47;
    MEM8(ecx + 0x219C0047) = MEM8(ecx + 0x219C0047) + LO8(ecx);
    edi++;
    MEM8(ecx + 0x21B80047) = MEM8(ecx + 0x21B80047) + HI8(ecx);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    MEM32(edi) = MEM32(edi) & eax;
    /* TODO: aam 0x21 */
    edi++;
    SET_LO8(eax, LO8(eax) + HI8(eax));
    MEM32(edi) = MEM32(edi) & eax;
    PUSH32(esp, 0); sub_F84B6C92(); /* call 0xF84B6C92 */

loc_004B2571:
    MEM32(edi) = MEM32(edi) & eax;
    SET_LO8(eax, LO8(eax) + 0x22);
    edi++;
    MEM8(edx) = MEM8(edx) + LO8(edx);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(eax);
    SET_LO8(eax, LO8(eax) & MEM8(edi));
    MEM8(edx) = MEM8(edx) - HI8(eax);
    edi++;
    MEM8(edx) = MEM8(edx) + HI8(edx);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(ebx);
    SET_LO8(eax, LO8(eax) & MEM8(edi));
    (void)0; /* cmp LO8(eax), 0x22 - flags set for next jcc */
    edi++;
    MEM8(eax + 0x22) = MEM8(eax + 0x22) + LO8(ecx);
    edi++;
    MEM8(edx + 0x47) = MEM8(edx + 0x47) + LO8(edx);
    MEM8(edx + 0x47) = MEM8(edx + 0x47) + HI8(eax);
    MEM8(edx + 0x47) = MEM8(edx + 0x47) + HI8(ecx);
    MEM8(eax + 0x22) = MEM8(eax + 0x22) + HI8(ebx);
    edi++;
    MEM8(edx + 0x22940047) = MEM8(edx + 0x22940047) + LO8(eax);
    edi++;
    MEM8(eax + -1275050206) = MEM8(eax + -1275050206) + HI8(ecx);
    SET_LO8(eax, LO8(eax) & MEM8(edi));
    MEM8(edx) = MEM8(edx) << 0x47;
    SET_LO8(eax, LO8(eax) + LO8(ecx));
    SET_LO8(eax, LO8(eax) & MEM8(edi));
    /* TODO: aam 0x22 */
    edi++;
    SET_HI8(eax, HI8(eax) + HI8(eax));
    SET_LO8(eax, LO8(eax) & MEM8(edi));
    /* TODO: lock and al, byte ptr [edi] */
    /* TODO: clc  */
    SET_LO8(eax, LO8(eax) & MEM8(edi));
    MEM8(ebx) = MEM8(ebx) | HI8(eax);
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(ebx);
    eax = eax & MEM32(edi);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) & HI8(eax);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(ecx);
    eax = eax & MEM32(edi);
    SET_LO8(eax, LO8(eax) ^ 0x23);
    edi++;
    MEM8(ebx + 0x47) = MEM8(ebx + 0x47) + LO8(eax);
    MEM8(eax + 0x23) = MEM8(eax + 0x23) + LO8(edx);
    edi++;
    MEM8(ebx + 0x47) = MEM8(ebx + 0x47) + LO8(ebx);
    MEM8(ebx + 0x47) = MEM8(ebx + 0x47) + HI8(ecx);
    MEM8(ebx + 0x47) = MEM8(ebx + 0x47) + HI8(edx);
    MEM8(eax + -1879029981) = MEM8(eax + -1879029981) + LO8(eax);
    eax = eax & MEM32(edi);
    MEM8(edi) = MEM8(esi); esi++; edi++; /* movsb */
    eax = eax & MEM32(edi);
    SET_HI8(eax, 0x23);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(eax));
    eax = eax & MEM32(edi);
    __debugbreak(); /* int3 */
    eax = eax & MEM32(edi);
    fp_st1() -= fp_top(); fp_pop(); /* fsub */
    edi++;
    SET_LO8(eax, LO8(eax) + HI8(eax));
    eax = eax & MEM32(edi);
    /* TODO: in al, dx */
    eax = eax & MEM32(edi);
    /* TODO: hlt  */
    eax = eax & MEM32(edi);
    /* cld - direction flag */
    eax = eax & MEM32(edi);
    MEM8(edi + eax * 2) = MEM8(edi + eax * 2) + HI8(eax) + _cf; /* adc */
    MEM8(esp) = MEM8(esp) + LO8(ebx);
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(edx);
    SET_LO8(eax, LO8(eax) & 0x47);
    MEM8(eax + 0x24) = MEM8(eax + 0x24) + LO8(eax);
    edi++;
    MEM8(eax + 0x24) = MEM8(eax + 0x24) + LO8(edx);
    edi++;
    MEM8(esp + 0x47) = MEM8(esp + 0x47) + HI8(eax);
    MEM8(esp + 0x47) = MEM8(esp + 0x47) + HI8(ecx);
    MEM8(eax + 0x24) = MEM8(eax + 0x24) + HI8(ebx);
    edi++;
    MEM8(eax + -1811921116) = MEM8(eax + -1811921116) + LO8(eax);
    SET_LO8(eax, LO8(eax) & 0x47);
    MEM8(esp + 0x24B40047) = MEM8(esp + 0x24B40047) + HI8(eax);
    edi++;
    SET_HI8(eax, HI8(eax) + LO8(eax));
    SET_LO8(eax, LO8(eax) & 0x47);
    SET_HI8(eax, HI8(eax) + LO8(ecx));
    SET_LO8(eax, LO8(eax) & 0x47);
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    SET_LO8(eax, LO8(eax) & 0x47);
    SET_LO8(eax, LO8(eax) + HI8(eax));
    SET_LO8(eax, LO8(eax) & 0x47);
    SET_LO8(eax, LO8(eax) + HI8(ecx));
    SET_LO8(eax, LO8(eax) & 0x47);
    SET_HI8(eax, HI8(eax) + HI8(edx));
    SET_LO8(eax, LO8(eax) & 0x47);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax = eax & 0x25100047;
    edi++;
    MEM8(eax) = MEM8(eax) + LO8(ebx);
    eax = eax & 0x25240047;
    edi++;
    MEM8(eax) = MEM8(eax) + HI8(edx);
    eax = eax & 0x25400047;
    edi++;
    MEM8(ebp + 0x47) = MEM8(ebp + 0x47) + LO8(edx);
    MEM8(eax + 0x25) = MEM8(eax + 0x25) + HI8(eax);
    edi++;
    MEM8(ebp + 0x47) = MEM8(ebp + 0x47) + HI8(ecx);
    MEM8(eax + 0x25) = MEM8(eax + 0x25) + HI8(ebx);
    edi++;
    MEM8(ebp + 0x25940047) = MEM8(ebp + 0x25940047) + LO8(eax);
    edi++;
    MEM8(eax + -1476376795) = MEM8(eax + -1476376795) + HI8(eax);
    eax = eax & 0x25B80047;
    edi++;
    SET_LO8(eax, LO8(eax) + LO8(ecx));
    eax = eax & 0xFFFF0047u;

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004B2CB2
 * Original: 0x004B2CB2 - 0x004B2CB7 (5 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B2CB2(void)
{
    int _flags = 0; /* fallback flag var */

loc_004B2CB2:
    if (_flags /* loop: loop */) { sub_004B2C94(); return; }

loc_004B2CB4:
    __debugbreak(); /* int3 */
    esi = esi << LO8(ecx);

}

/**
 * sub_004B2FA6
 * Original: 0x004B2FA6 - 0x004B2FB7 (17 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B2FA6(void)
{
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_004B2FA6:
    if (_flags /* loop: loop */) (void)0; /* goto loc_004B2FA7 - dead code, label not in function */

loc_004B2FA8:
    if (ecx == 0) { sub_004B2F91(); return; } /* jecxz */

loc_004B2FAA:
    /* TODO: int1  */
    /* TODO: insd dword ptr es:[edi], dx */
    SET_LO8(edx, 0xBD);
    /* FPU: fcos  */
    __debugbreak(); /* int3 */
    esi = esi << LO8(ecx);
    /* FPU: fcmovnbe st(0), st(2) */
    /* FPU: fldl2t  */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004B30B2
 * Original: 0x004B30B2 - 0x004B30B7 (5 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B30B2(void)
{
    int _flags = 0; /* fallback flag var */

loc_004B30B2:
    if (_flags /* loop: loop */) { sub_004B3094(); return; }

loc_004B30B4:
    __debugbreak(); /* int3 */
    esi = esi << LO8(ecx);

}

/**
 * sub_004B33A6
 * Original: 0x004B33A6 - 0x004B33B7 (17 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B33A6(void)
{
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_004B33A6:
    if (_flags /* loop: loop */) (void)0; /* goto loc_004B33A7 - dead code, label not in function */

loc_004B33A8:
    if (ecx == 0) { sub_004B3391(); return; } /* jecxz */

loc_004B33AA:
    /* TODO: int1  */
    /* TODO: insd dword ptr es:[edi], dx */
    SET_LO8(edx, 0xBD);
    /* FPU: fcos  */
    __debugbreak(); /* int3 */
    esi = esi << LO8(ecx);
    /* FPU: fcmovnbe st(0), st(2) */
    /* FPU: fldl2t  */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004B3A6A
 * Original: 0x004B3A6A - 0x004B3AD9 (111 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B3A6A(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004B3A6A:
    if (_flags /* loop: loop */) { sub_004B3AD9(); return; }

loc_004B3A6C:
    eax = MEM32(esi); esi += 4; /* lodsd */
    ecx = 0xCDC5FFD8u;
    if (ecx == 0) { sub_004B3A5F(); return; } /* jecxz */

loc_004B3A74:
    __debugbreak(); /* int3 */
    /* TODO: aam 0xe7 */
    /* TODO: out dx, al */
    /* TODO: aam 0xdb */
    (void)0; /* goto loc_004B3A7E - dead code, label not in function */

    MEM8(edx + -606797882) = LO8(ebx);
    g_seh_ebp = ebp; sub_004B3A15(); return; /* tail jmp 0x004B3A15 */

    SET_LO8(ebx, 0xBE);

}

/**
 * sub_004B3DCA
 * Original: 0x004B3DCA - 0x004B3E1B (81 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B3DCA(void)
{
    int _flags = 0; /* fallback flag var */

loc_004B3DCA:
    if (ecx == 0) { sub_004B3E1B(); return; } /* jecxz */

loc_004B3DCC:
    MEM8(edi) = MEM8(esi); esi++; edi++; /* movsb */
    SET_LO8(edx, 0xD4);

}

/**
 * sub_004B4192
 * Original: 0x004B4192 - 0x004B4196 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B4192(void)
{
    int _flags = 0; /* fallback flag var */

loc_004B4192:
    if (ecx == 0) { sub_004B4156(); return; } /* jecxz */

loc_004B4194:
    SET_LO8(ecx, 0xBC);

}

/**
 * sub_004B4336
 * Original: 0x004B4336 - 0x004B4346 (16 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004B4336(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004B4336:
    if (ecx == 0) goto loc_004B4336; /* jecxz */

loc_004B4338:
    /* TODO: iretd  */
    /* TODO: salc  */
    PUSH32(esp, 0); sub_C7E5CC46(); /* call 0xC7E5CC46 */

loc_004B433F:
    ecx--;
    esi = esi << 1;
    { uint32_t _tmp = ebp;
    ebp = eax;
    eax = _tmp; }
    SET_LO8(ebx, 0xBE);

}

/**
 * sub_004BECB2
 * Original: 0x004BECB2 - 0x004BECB7 (5 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004BECB2(void)
{
    int _flags = 0; /* fallback flag var */

loc_004BECB2:
    if (_flags /* loop: loop */) { sub_004BEC94(); return; }

loc_004BECB4:
    __debugbreak(); /* int3 */
    esi = esi << LO8(ecx);

}

/**
 * sub_004BEFA6
 * Original: 0x004BEFA6 - 0x004BEFB7 (17 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004BEFA6(void)
{
    int _flags = 0; /* fallback flag var */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]

loc_004BEFA6:
    if (_flags /* loop: loop */) (void)0; /* goto loc_004BEFA7 - dead code, label not in function */

loc_004BEFA8:
    if (ecx == 0) { sub_004BEF91(); return; } /* jecxz */

loc_004BEFAA:
    /* TODO: int1  */
    /* TODO: insd dword ptr es:[edi], dx */
    SET_LO8(edx, 0xBC);
    /* FPU: fcos  */
    __debugbreak(); /* int3 */
    esi = esi << LO8(ecx);
    /* FPU: fcmovnbe st(0), st(2) */
    /* FPU: fsubr st(1) */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004D5DA6
 * Original: 0x004D5DA6 - 0x004D5E5D (183 bytes, 90 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004D5DA6(void)
{
    int _cf = 0; /* carry flag */

loc_004D5DA6:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = ROL32(MEM8(eax), 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) + LO8(eax));
    /* TODO: enter 0, 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + LO8(eax));
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM32(ecx) = MEM32(ecx) + eax + _cf; /* adc */
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004D6086
 * Original: 0x004D6086 - 0x004D6276 (496 bytes, 200 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004D6086(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004D6086:
    SET_LO8(eax, LO8(eax) ^ 0x18);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, eax);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    /* TODO: bound esp, qword ptr [eax + eax + 0x18347800] */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, eax);
    SET_LO8(eax, LO8(eax) & 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    MEM8(eax + eax + 0x18349800) = MEM8(eax + eax + 0x18349800) & 0;
    MEM8(eax + 0x22) = MEM8(eax + 0x22) + LO8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    MEM8(ebx) = MEM8(ebx) + 0x54;

loc_004D60B5:
    if (((int32_t)MEM8(ebx) < 0)) goto loc_004D60B5; /* js: sign (negative) */

loc_004D60B7:
    eax = eax ^ 0xE230C84Cu;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ecx, HI8(ecx) - MEM8(eax) - _cf); /* sbb */
    MEM32(0x35385502) = eax;
    PUSH32(esp, esp);
    PUSH32(esp, esp);
    /* TODO: enter 0x28b0, 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx + 0x4260) = MEM8(edx + 0x4260) + HI8(ecx);

loc_004D60D5:
    if (((int32_t)MEM8(edx + 0x4260) < 0)) goto loc_004D60D5; /* js: sign (negative) */

loc_004D60D7:
    eax = eax ^ 0x28300000;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    MEM8(ecx + 0x106F03) = MEM8(ecx + 0x106F03) << 0x34;
    SET_LO8(eax, LO8(eax) & 0xF8);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    MEM8(eax + eax) = MEM8(eax + eax) + LO8(edx);
    SET_LO8(eax, LO8(eax) ^ 0);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    /* TODO: aam 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    eax++;
    MEM32(0x35580000) = eax;
    PUSH32(esp, esp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, 0x24);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) - MEM8(eax + -93) - _cf); /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    if (((int32_t)MEM8(eax) < 0)) (void)0; /* goto loc_004D614C - dead code, label not in function */ /* js: sign (negative) */

loc_004D6117:
    PUSH32(esp, esp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, 0x22);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) - MEM8(eax + -1744830301) - _cf); /* sbb */
    eax = eax ^ 0xB0000054u;
    MEM32(eax) = MEM32(eax) & eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    /* TODO: pushal  */
    edx++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, 0x23CAA);
    MEM8(eax) = MEM8(eax) ^ HI8(ecx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    esp = esp - MEM32(eax) - _cf; /* sbb */
    eax++;
    MEM32(eax) = MEM32(eax) + eax;
    (void)0; /* cmp MEM8(eax), LO8(eax) - flags set for next jcc */
    SET_HI8(eax, 0);
    MEM8(eax + 0x2F) = MEM8(eax + 0x2F) + HI8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) & HI8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    (void)0; /* cmp MEM8(ebp + esi), LO8(edx) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + HI8(edx);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx + 0x6020) = MEM8(edx + 0x6020) + HI8(ecx);
    SET_LO8(eax, LO8(eax) + 0 + _cf); /* adc */
    SET_LO8(eax, LO8(eax) - 0 - _cf); /* sbb */
    MEM8(eax) = MEM8(eax) + HI8(edx);
    /* TODO: aam 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    SET_LO8(eax, MEM8(0xB80000E3u));
    /* TODO: aaa  */
    SET_HI8(eax, 0);
    MEM8(eax + 0x28) = MEM8(eax + 0x28) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) - MEM8(eax) - _cf); /* sbb */
    edx++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, 0x20CAA);
    SET_LO8(eax, MEM8(0x2E));
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    SET_LO8(ebx, LO8(ebx) << 0);
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    /* TODO: aaa  */
    SET_HI8(eax, 0);
    MEM8(eax + 0x24) = MEM8(eax + 0x24) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    esp = esp - eax - _cf; /* sbb */
    if (ecx == 0) goto loc_004D61A4; /* jecxz */

loc_004D61A4:
    SET_LO8(eax, LO8(eax) + HI8(ebx));
    /* TODO: aaa  */
    SET_HI8(eax, 0);
    MEM8(eax + 0x22) = MEM8(eax + 0x22) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    MEM8(eax) = MEM8(eax) + 0x6A;
    (void)0; /* cmp MEM8(esp + esi), HI8(edx) - flags set for next jcc */
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    SET_LO8(eax, 0x9E);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) - MEM8(eax) - _cf); /* sbb */
    MEM8(eax + 0x10) = MEM8(eax + 0x10) + HI8(ecx);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(eax);
    MEM8(esi) = MEM8(esi) ^ HI8(ebx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax = eax - MEM32(eax) - _cf; /* sbb */
    if (_flags /* loope: loope */) goto loc_004D61D4;

loc_004D61D4:
    MEM8(eax) = MEM8(eax) + LO8(ebx);
    /* TODO: aaa  */
    MEM8(eax) = MEM8(eax) | LO8(eax);
    MEM8(eax + 0x20) = HI8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    PUSH32(esp, 0x10);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(edx);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    /* FPU: fiadd word ptr [eax] */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    SET_LO8(ecx, LO8(ecx) & HI8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), HI8(edx) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) | LO8(eax);
    eax--;
    /* nop */
    MEM8(eax) = MEM8(eax) & LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    eax++;
    if (_flags /* loope: loope */) goto loc_004D6204;

loc_004D6204:
    MEM8(eax + 0x37) = MEM8(eax + 0x37) + LO8(ebx);
    MEM8(eax) = MEM8(eax) | LO8(eax);
    MEM8(eax + 0x20) = MEM8(eax + 0x20) - HI8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    /* TODO: pushal  */
    if (_flags /* loope: loope */) goto loc_004D6214;

loc_004D6214:
    MEM8(eax + 0x37) = MEM8(eax + 0x37) + HI8(ebx);
    MEM8(eax) = MEM8(eax) | LO8(eax);
    MEM8(eax + 0x20) = MEM8(eax + 0x20) - HI8(eax) - _cf; /* sbb */
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    MEM8(ecx + 0x35980000) = MEM8(ecx + 0x35980000) & 0x18;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, 0x28);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) - MEM8(eax + -1140914623) - _cf); /* sbb */
    eax = eax ^ 0x38000034;
    PUSH32(esp, 0 /* seg:ds */);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    /* TODO: pushal  */
    MEM32(eax) = MEM32(eax) + eax;
    (void)0; /* cmp MEM8(edx + 0x400000B4), HI8(ecx) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    MEM8(eax) = MEM8(eax) & LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(ebx);
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    SET_LO8(eax, LO8(eax) ^ 0);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) - MEM8(eax + 0x40) - _cf); /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    POP32(esp, eax);
    SET_LO8(eax, LO8(eax) ^ 0xC4);
    SET_LO8(eax, LO8(eax) + HI8(ecx));
    SET_LO8(eax, 0x20);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + -2013265855)); return; /* indirect tail jmp */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004D6326
 * Original: 0x004D6326 - 0x004D64FE (472 bytes, 195 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004D6326(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004D6326:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    MEM8(ecx + 0x106F03) = MEM8(ecx + 0x106F03) << 0x34;
    SET_LO8(eax, LO8(eax) & 0xF8);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    MEM8(eax + eax) = MEM8(eax + eax) + LO8(edx);
    SET_LO8(eax, LO8(eax) ^ 0);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    /* TODO: aam 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    eax++;
    MEM32(0x35580000) = eax;
    PUSH32(esp, esp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, 0x24);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) - MEM8(eax + -93) - _cf); /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    if (((int32_t)MEM8(eax) < 0)) (void)0; /* goto loc_004D6394 - dead code, label not in function */ /* js: sign (negative) */

loc_004D635F:
    PUSH32(esp, esp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, 0x22);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) - MEM8(eax + -1744830301) - _cf); /* sbb */
    eax = eax ^ 0xB0000054u;
    MEM32(eax) = MEM32(eax) & eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    /* TODO: pushal  */
    edx++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, 0x23CAA);
    MEM8(eax) = MEM8(eax) ^ HI8(ecx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    esp = esp - MEM32(eax) - _cf; /* sbb */
    eax++;
    MEM32(eax) = MEM32(eax) + eax;
    (void)0; /* cmp MEM8(eax), LO8(eax) - flags set for next jcc */
    SET_HI8(eax, 0);
    MEM8(eax + 0x2F) = MEM8(eax + 0x2F) + HI8(edx);
    MEM8(ebx) = MEM8(ebx) + LO8(ecx);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax) + _cf; /* adc */
    MEM8(eax) = MEM8(eax) | LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax = eax - MEM32(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) & HI8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    (void)0; /* cmp MEM8(ebp + esi), LO8(edx) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + HI8(edx);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx + 0x6020) = MEM8(edx + 0x6020) + HI8(ecx);
    SET_LO8(eax, LO8(eax) + 0 + _cf); /* adc */
    SET_LO8(eax, LO8(eax) - 0 - _cf); /* sbb */
    MEM8(eax) = MEM8(eax) + HI8(edx);
    /* TODO: aam 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    SET_LO8(eax, MEM8(0xB80000E3u));
    /* TODO: aaa  */
    SET_HI8(eax, 0);
    MEM8(eax + 0x28) = MEM8(eax + 0x28) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) - MEM8(eax) - _cf); /* sbb */
    edx++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, 0x20CAA);
    SET_LO8(eax, MEM8(0x2E));
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    SET_LO8(ebx, LO8(ebx) << 0);
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    /* TODO: aaa  */
    SET_HI8(eax, 0);
    MEM8(eax + 0x24) = MEM8(eax + 0x24) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    esp = esp - eax - _cf; /* sbb */
    if (ecx == 0) goto loc_004D63FC; /* jecxz */

loc_004D63FC:
    SET_LO8(eax, LO8(eax) + HI8(ebx));
    /* TODO: aaa  */
    SET_HI8(eax, 0);
    MEM8(eax + 0x22) = MEM8(eax + 0x22) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    MEM8(eax) = MEM8(eax) + 0x6A;
    (void)0; /* cmp MEM8(esp + esi), HI8(edx) - flags set for next jcc */
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    SET_LO8(eax, 0x9E);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) - MEM8(eax) - _cf); /* sbb */
    MEM8(eax + 0x10) = MEM8(eax + 0x10) + HI8(ecx);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(eax);
    MEM8(esi) = MEM8(esi) ^ HI8(ebx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax = eax - MEM32(eax) - _cf; /* sbb */
    if (_flags /* loope: loope */) goto loc_004D642C;

loc_004D642C:
    MEM8(eax) = MEM8(eax) + LO8(ebx);
    /* TODO: aaa  */
    SET_LO8(eax, LO8(eax) + 0);
    MEM8(eax + 0x20) = HI8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    PUSH32(esp, 0x10);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(edx);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    /* FPU: fiadd word ptr [eax] */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    SET_LO8(ecx, LO8(ecx) & HI8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), HI8(edx) - flags set for next jcc */
    SET_LO8(eax, LO8(eax) + 0);
    eax--;
    /* nop */
    MEM8(eax) = MEM8(eax) & LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    eax++;
    if (_flags /* loope: loope */) goto loc_004D645C;

loc_004D645C:
    MEM8(eax + 0x37) = MEM8(eax + 0x37) + LO8(ebx);
    SET_LO8(eax, LO8(eax) + 0);
    MEM8(eax + 0x20) = MEM8(eax + 0x20) - HI8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    /* TODO: pushal  */
    if (_flags /* loope: loope */) goto loc_004D646C;

loc_004D646C:
    MEM8(eax + 0x37) = MEM8(eax + 0x37) + HI8(ebx);
    SET_LO8(eax, LO8(eax) + 0);
    MEM8(eax + 0x20) = MEM8(eax + 0x20) - HI8(eax) - _cf; /* sbb */
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    MEM8(ecx + 0x35980000) = MEM8(ecx + 0x35980000) & 0x18;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, 0x28);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) - MEM8(eax + -1140914623) - _cf); /* sbb */
    eax = eax ^ 0x38000034;
    PUSH32(esp, 0 /* seg:ds */);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    /* TODO: pushal  */
    MEM8(ebp + edx) = MEM8(ebp + edx) + LO8(edx);
    SET_LO8(eax, LO8(eax) - 0 - _cf); /* sbb */
    MEM8(eax + -28) = MEM8(eax + -28) + HI8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    /* TODO: pushal  */
    MEM32(eax) = MEM32(eax) + eax;
    (void)0; /* cmp MEM8(edx + 0x400000B4), HI8(ecx) - flags set for next jcc */
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    MEM8(eax) = MEM8(eax) & LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(ebx);
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    SET_LO8(eax, LO8(eax) ^ 0);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    /* TODO: pushal  */
    MEM8(ebp + edx) = MEM8(ebp + edx) + LO8(edx);
    SET_LO8(eax, LO8(eax) - 0 - _cf); /* sbb */
    MEM8(eax + -24) = MEM8(eax + -24) + HI8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    MEM8(eax + eax + 0x7400D955) = ROL32(MEM8(eax + eax + 0x7400D955), 0);
    MEM8(eax + -76) = MEM8(eax + -76) + HI8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) - MEM8(eax + 0x40) - _cf); /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    POP32(esp, eax);
    SET_LO8(eax, LO8(eax) ^ 0xC4);
    SET_LO8(eax, LO8(eax) + HI8(ecx));
    SET_LO8(eax, 0x20);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + -2013265855)); return; /* indirect tail jmp */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004D69DE
 * Original: 0x004D69DE - 0x004D69FC (30 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004D69DE(void)
{
    int _cf = 0; /* carry flag */

loc_004D69DE:
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(eax);
    MEM8(esi) = MEM8(esi) ^ HI8(ebx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) - MEM8(edx + -1207959390) - _cf); /* sbb */
    SET_LO8(eax, LO8(eax) ^ 0x18);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, MEM8(0x21));
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    esp += 166; return; /* ret 162 */

}

/**
 * sub_004D8B66
 * Original: 0x004D8B66 - 0x004D8D05 (415 bytes, 193 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004D8B66(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004D8B66:
    MEM8(eax + eax) = MEM8(eax + eax) + LO8(ecx);
    MEM8(eax) = MEM8(eax) + HI8(edx);
    /* TODO: das  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    MEM8(eax + 8) = MEM8(eax + 8) + LO8(eax);
    (void)0; /* test eax, 0xB4AB6A - flags set for next jcc */
    MEM8(edx) = MEM8(edx) + HI8(eax);
    { uint32_t _tmp = esp;
    esp = eax;
    eax = _tmp; }
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax = eax + 0x4000;
    PUSH32(esp, 0xB555);
    SET_LO8(eax, 0x2A);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    esp = esp - eax - _cf; /* sbb */
    /* TODO: popal  */
    MEM8(esp + edx) = MEM8(esp + edx) + HI8(ecx);
    /* cld - direction flag */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax++;
    fp_push((double)SMEM16(eax)); /* fild */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(ecx);
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    PUSH32(esp, esp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, eax);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebp) = MEM8(ebp) + LO8(edx);
    eax++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, 0x24AB);
    MEM8(eax + eax) = MEM8(eax + eax) & HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + HI8(ecx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(ecx);
    PUSH32(esp, esp);
    SET_HI8(ecx, 0);
    MEM8(eax + 0x2C) = MEM8(eax + 0x2C) + HI8(edx);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    eax++;
    eax++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    POP32(esp, eax);
    SET_LO8(eax, LO8(eax) ^ 0xC4);
    SET_LO8(eax, LO8(eax) + HI8(ecx));
    SET_LO8(eax, 0x20);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax = eax - MEM32(eax) - _cf; /* sbb */
    MEM8(eax) = MEM8(eax) + 0x6C;
    (void)0; /* test LO8(eax), 0 - flags set for next jcc */
    esp++;
    SET_LO8(eax, LO8(eax) - HI8(ebx) - _cf); /* sbb */
    SET_LO8(eax, MEM8(0x30));
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    MEM8(ecx) = ROL32(MEM8(ecx), 0);
    eax--;
    MEM8(edi) = LO8(eax); edi++; /* stosb */
    /* TODO: in al, dx */
    SET_LO8(eax, LO8(eax) & HI8(ebx));
    SET_LO8(eax, MEM8(0x20));
    MEM8(0x54008020) = MEM8(0x54008020) + LO8(edx);
    (void)0; /* cmp MEM32(edx + -1329049420), ebp - flags set for next jcc */
    if (_flags /* jo: overflow */) goto loc_004D8C0D;

loc_004D8C0D:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    /* TODO: pushal  */
    MEM8(eax) = MEM8(eax) + 0x68;
    MEM8(eax) = MEM8(eax) - LO8(eax);
    /* TODO: les eax, ptr [ecx] */
    PUSH32(esp, 0); sub_8A567CCE(); /* call 0x8A567CCE */

loc_004D8C1E:
    ebp--;
    MEM8(eax) = MEM8(eax) + LO8(edx);
    SET_HI8(ecx, HI8(ecx) + LO8(edx) + _cf); /* adc */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(edx);
    MEM8(eax) = MEM8(eax) + HI8(edx) + _cf; /* adc */
    fp_push(MEMF(eax)); /* fld float */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) & LO8(ecx);
    MEM8(eax + eax) = MEM8(eax + eax) - 0 - _cf; /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = ROL32(MEM8(eax), 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + LO8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ecx, HI8(ecx) + LO8(eax));
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    SET_LO8(ecx, LO8(ecx) + LO8(ecx));
    __debugbreak(); /* int3 */
    __debugbreak(); /* int3 */
    SET_HI8(eax, HI8(eax) & LO8(eax));
    /* TODO: enter 0, 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + LO8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + LO8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) | 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(eax);
    MEM32(ecx) = MEM32(ecx) + eax + _cf; /* adc */
    MEM8(ecx) = MEM8(ecx) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004D8F4E
 * Original: 0x004D8F4E - 0x004D90D5 (391 bytes, 180 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004D8F4E(void)
{
    uint32_t ebp;
    int _cf = 0; /* carry flag */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004D8F4E:
    SET_LO8(eax, LO8(eax) ^ 0xC4);
    SET_LO8(eax, LO8(eax) + HI8(ecx));
    SET_LO8(eax, 0x20);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax = eax + 0xFC084220u + _cf; /* adc */
    (void)0; /* cmp edi, esi - flags set for next jcc */
    PUSH32(esp, eax);
    /* TODO: enter -0x2f4f, 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(ebx);
    /* TODO: pushal  */
    MEM8(eax) = MEM8(eax) + 0x68;
    MEM8(eax) = MEM8(eax) - LO8(eax);
    /* TODO: les eax, ptr [eax] */
    PUSH32(esp, 0); sub_004E8026(); /* call 0x004E8026 */

loc_004D8F76:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(ecx);
    MEM8(0x24500000) = MEM8(0x24500000) + 1;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    MEM32(eax + 1) = MEM32(eax + 1) & eax;
    MEM8(eax) = MEM8(eax) + HI8(ebx);
    MEM8(eax + eax) = MEM8(eax + eax) + LO8(edx);
    PUSH32(esp, eax);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + 0x5400) = MEM8(eax + 0x5400) + HI8(ecx);
    PUSH32(esp, eax);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + 0x5400) = MEM8(eax + 0x5400) + HI8(ecx);
    PUSH32(esp, eax);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + 0x5400) = MEM8(eax + 0x5400) + HI8(ecx);
    PUSH32(esp, eax);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = ROL32(MEM8(ecx), 0);
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    PUSH32(esp, esp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, eax);
    MEM8(eax) = MEM8(eax) - LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) & 0x6B;
    MEM8(eax) = MEM8(eax) + LO8(eax) + _cf; /* adc */
    PUSH32(esp, esp);
    eax = eax - ebp - _cf; /* sbb */
    SET_LO8(eax, 0x30);
    eax--;
    ecx = ebp;
    /* nop */
    /* mov cs, MEM16(ebp) - segment register */;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(edx) + _cf; /* adc */
    SET_HI8(eax, HI8(eax) ^ LO8(edx));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    SET_LO8(eax, LO8(eax) | 0x20);
    MEM8(eax + eax) = MEM8(eax + eax) - 0 - _cf; /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = ROL32(MEM8(eax), 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) + LO8(eax));
    /* TODO: enter 0, 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + LO8(eax));
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM32(ecx) = MEM32(ecx) + eax + _cf; /* adc */
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004D9686
 * Original: 0x004D9686 - 0x004D970E (136 bytes, 66 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004D9686(void)
{
    uint32_t ebp;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004D9686:
    /* TODO: aam 0xdc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    SET_LO8(eax, LO8(eax) | 0x20);
    MEM8(eax + eax) = MEM8(eax + eax) - 0 - _cf; /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + eax) = MEM8(eax + eax) + LO8(ecx);
    SET_LO8(eax, LO8(eax) + LO8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + HI8(ebx);
    esp = ebp;
    POP32(esp, ebp); /* leave */
    /* TODO: enter 0x18, 0 */

}

/**
 * sub_004DAA56
 * Original: 0x004DAA56 - 0x004DAB4D (247 bytes, 119 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004DAA56(void)
{
    uint32_t ebp;
    int _cf = 0; /* carry flag */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004DAA56:
    SET_HI8(eax, HI8(eax) + LO8(eax));
    eax = eax + ebp;
    SET_LO8(eax, 0xF0);
    MEM8(ecx + -1448607667) = MEM8(ecx + -1448607667) & HI8(ecx);
    ebp--;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(edx);
    SET_HI8(eax, HI8(eax) + LO8(edx) + _cf); /* adc */
    fp_st1() += fp_top(); fp_pop(); /* fadd */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) & LO8(ecx);
    MEM8(eax + eax) = MEM8(eax + eax) - 0 - _cf; /* sbb */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = ROL32(MEM8(eax), 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) + LO8(eax));
    /* TODO: enter 0, 0 */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + LO8(eax));
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM32(ecx) = MEM32(ecx) + eax + _cf; /* adc */
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004DB0B6
 * Original: 0x004DB0B6 - 0x004DB14D (151 bytes, 75 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004DB0B6(void)
{
    uint32_t ebp;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004DB0B6:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = ROL32(MEM8(eax), 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + LO8(ecx));
    SET_LO8(ecx, LO8(ecx) & LO8(ebx));
    esp = ebp;
    POP32(esp, ebp); /* leave */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + eax) = MEM8(eax + eax) + LO8(ecx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM32(ecx) = MEM32(ecx) + eax + _cf; /* adc */
    MEM8(ecx) = MEM8(ecx) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004E2D66
 * Original: 0x004E2D66 - 0x004E2E96 (304 bytes, 190 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E2D66(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004E2D66:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);

}

/**
 * sub_004E492E
 * Original: 0x004E492E - 0x004E4945 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E492E(void)
{

loc_004E492E:
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, esp);
    MEM8(ecx + -6236416) = MEM8(ecx + -6236416) + HI8(edx);
    /* TODO: cmc  */
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(esi + 0x550000F7), _icall_esp); /* indirect call */
    }

loc_004E493D:
    eax = eax & 0xB61A8309u;
    /* TODO: out dx, eax */
    SET_HI8(ebx, HI8(ebx) - HI8(ebx));

}

/**
 * sub_004E4C3E
 * Original: 0x004E4C3E - 0x004E4CD0 (146 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E4C3E(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004E4C3E:
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax + -1342132224) = MEM8(eax + -1342132224) + HI8(edx);
    MEM8(eax + 0xBDD7) = MEM8(eax + 0xBDD7) + HI8(edx);
    eax = eax + 0xFF151515u + _cf; /* adc */
    edi--;
    MEM32(edi + -1) = MEM32(edi + -1) - 1;
    edi--;
    MEM32(edi + -33) = MEM32(edi + -33) - 1;
    MEM32(eax) = MEM32(eax) + 1;
    MEM8(eax + 0x70) = MEM8(eax + 0x70) + HI8(edx);
    if (_flags /* jo: overflow */) { sub_004E4CD0(); return; }

}

/**
 * sub_004E590E
 * Original: 0x004E590E - 0x004E59E4 (214 bytes, 134 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E590E(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004E590E:
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);

}

/**
 * sub_004E5C56
 * Original: 0x004E5C56 - 0x004E5DE0 (394 bytes, 240 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E5C56(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004E5C56:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edi + -48) = ROR32(MEM8(edi + -48), 1);
    PUSH32(esp, 0); RECOMP_ICALL_SAFE(MEM32(ebp + -17), _icall_esp); /* indirect call */
    }

loc_004E5C7A:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    ecx = ROL32(ecx, 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(ecx, LO8(ecx) + HI8(ebx));
    ebx = ebx | edi;
    /* lahf - load AH from flags (used in FPU compare idiom) */
    /* sahf - store AH to flags */
    (void)0; /* test MEM32(eax), 0x62555500 - flags set for next jcc */
    /* TODO: bound eax, qword ptr [eax] */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebp + 0x55) = MEM8(ebp + 0x55) + LO8(edx);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) + eax;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);

}

/**
 * sub_004E5F6E
 * Original: 0x004E5F6E - 0x004E5F86 (24 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E5F6E(void)
{
    uint32_t ebp;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004E5F6E:
    POP32(esp, eax);
    PUSH32(esp, eax);
    MEM8(eax) = MEM8(eax) + LO8(edx);
    SET_HI8(eax, HI8(eax) + LO8(eax));
    SET_HI8(ebx, 0); /* xor self */
    SET_LO8(eax, MEM8(0xF79EFF));
    MEM8(ebp + -75) = MEM8(ebp + -75) + LO8(edx);
    eax = eax | 0xEF1AF509u;
    SET_HI8(ebx, HI8(ebx) | HI8(ebx));
    /* TODO: iretd  */

}

/**
 * sub_004E7E9E
 * Original: 0x004E7E9E - 0x004E8331 (1171 bytes, 550 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E7E9E(void)
{
    uint32_t ebp;
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004E7E9E:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) ^ MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) | 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(edx);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(esi), 1 - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0xC8 - flags set for next jcc */
    MEM32(eax) = MEM32(eax) + 1;
    SET_LO8(ecx, LO8(ecx) + HI8(eax));
    MEM32(eax) = MEM32(eax) + 1;
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -1376776897) = MEM8(eax + -1376776897) + LO8(eax);
    /* FPU: fiadd word ptr [eax] */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + 0x3F) = MEM8(eax + 0x3F) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebp) = MEM8(ebp) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) | LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(edx) = MEM8(edx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + 0x53) = MEM8(eax + 0x53) + LO8(edx);
    edx++;
    ecx++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax + -2147483585) = MEM8(eax + -2147483585) + LO8(eax);
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0xFF - flags set for next jcc */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004E8506
 * Original: 0x004E8506 - 0x004E8921 (1051 bytes, 515 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E8506(void)
{
    uint32_t ebp;
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004E8506:
    MEM32(0x8000003Cu) = eax;
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + -921707713) = MEM8(eax + -921707713) + LO8(eax);
    eax++;
    /* FPU: fisttp dword ptr [edi] */
    esp = ebp;
    POP32(esp, ebp); /* leave */
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + 0x3F) = MEM8(eax + 0x3F) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + -921707713) = MEM8(eax + -921707713) + LO8(eax);
    eax++;
    /* FPU: fisttp dword ptr [edi] */
    esp = ebp;
    POP32(esp, ebp); /* leave */
    /* TODO: aas  */
    SET_LO8(edx, LO8(edx) | HI8(ebx));
    MEM32(0x8000003Cu) = eax;
    /* TODO: aas  */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    (void)0; /* cmp MEM8(edi), 0 - flags set for next jcc */
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + -921707713) = MEM8(eax + -921707713) + LO8(eax);
    eax++;
    /* FPU: fisttp dword ptr [edi] */
    esp = ebp;
    POP32(esp, ebp); /* leave */
    /* TODO: aas  */
    SET_LO8(edx, LO8(edx) | HI8(ebx));
    MEM32(0x3C) = eax;
    MEM8(eax) = MEM8(eax) + HI8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax + 0x3F) = MEM8(eax + 0x3F) + LO8(eax);
    SET_HI8(edx, HI8(edx) + HI8(ebx));

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004E955E
 * Original: 0x004E955E - 0x004E995E (1024 bytes, 512 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E955E(void)
{

loc_004E955E:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);

}

/**
 * sub_004E995E
 * Original: 0x004E995E - 0x004E9CC5 (871 bytes, 436 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004E995E(void)
{

loc_004E995E:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_LO8(eax, LO8(eax) + MEM8(eax));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ecx) = MEM8(ecx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    eax++;
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(ebx, HI8(ebx) + HI8(ebx));

}

/**
 * sub_004EA53E
 * Original: 0x004EA53E - 0x004EA6C6 (392 bytes, 179 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004EA53E(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004EA53E:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    SET_HI8(eax, HI8(eax) + HI8(eax));
    eax = eax | MEM32(eax);
    SET_LO8(ecx, LO8(ecx) + HI8(edx));
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(ebx) = MEM8(ebx) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(-1343282364) = MEM8(-1343282364) + LO8(ecx);
    PUSH32(esp, 0xFFFFFFA8u);
    /* lahf - load AH from flags (used in FPU compare idiom) */
    /* TODO: aam 0x4a */
    edx = edx + MEM32(esp + ebx) + _cf; /* adc */
    /* TODO: in al, 0x13 */
    __debugbreak(); /* int3 */
    MEM8(0xA689FB0Bu) = LO8(eax);
    MEM32(edi + -758335595) = MEM32(edi + -758335595) + ebx;
    if ((MEM32(edi + -758335595) != 0)) (void)0; /* goto loc_004EA661 - dead code, label not in function */ /* jne: not equal / not zero */

loc_004EA675:
    if (((int32_t)MEM32(edi + -758335595) < 0)) (void)0; /* goto loc_004EA68E - dead code, label not in function */ /* jl: less (signed <) */

loc_004EA677:
    SET_HI8(edx, 0x4B);
    esp++;
    /* TODO: ljmp 0xef3d:0x67d8010b */
    SET_LO8(ebx, 0xC9);
    SET_HI8(edx, HI8(edx) + MEM8(eax + -1148355548) + _cf); /* adc */
    /* TODO: scasb al, byte ptr es:[edi] */
    /* FPU: fnstenv [ebp + 0x2c] */
    SET_LO8(ebx, LO8(ebx) | HI8(ebx));
    { uint32_t _tmp = MEM8(ebx + -1438223903);
    MEM8(ebx + -1438223903) = HI8(edx);
    SET_HI8(edx, _tmp); }
    /* TODO: daa  */
    edx--;
    MEM32(esi + -66) = MEM32(esi + -66) & esp;
    SET_LO8(eax, LO8(eax) - 0xEF);
    (void)0; /* cmp HI8(ebx), MEM8(ebx + eax * 8 + 0x55) - flags set for next jcc */
    /* TODO: out 0xba, eax */
    PUSH32(esp, 0xFFFFFFD6u);
    (void)0; /* test eax, 0x78E327B5 - flags set for next jcc */
    /* FPU: fidivr word ptr [esp + ebx*4 - 0x11] */
    MEM8(esi + 0x5C) = MEM8(esi + 0x5C) & LO8(edx);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    /* TODO: aas  */
    SET_LO8(ecx, 0x87);
    ebx = 0x4F8F0B90;
    MEM32(ebp + -125) = ecx;
    { uint32_t _tmp = edx;
    edx = eax;
    eax = _tmp; }
    esp = 0x954CC5A1u;
    PUSH32(esp, esp);
    /* TODO: aad 0xd0 */

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004EA6C6
 * Original: 0x004EA6C6 - 0x004EA7B9 (243 bytes, 54 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004EA6C6(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    int _cf = 0; /* carry flag */
    double _fp_stack[8];
    int _fp_top = 0;
    #define fp_push(v) (_fp_stack[--_fp_top & 7] = (v))
    #define fp_pop() (_fp_top++)
    #define fp_popp() (fp_pop())
    #define fp_top() _fp_stack[_fp_top & 7]
    #define fp_st1() _fp_stack[(_fp_top + 1) & 7]
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004EA6C6:
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop ds - segment register */
    PUSH32(esp, eax);
    (void)0; /* test eax, 0xC75182B1u - flags set for next jcc */
    PUSH32(esp, 0 /* seg:ds */);
    (void)0; /* test MEM8(ecx + -695323625), 0xDB - flags set for next jcc */
    if (_flags /* loopne: loopne */) (void)0; /* goto loc_004EA741 - dead code, label not in function */

loc_004EA6D7:
    (void)0; /* cmp MEM8(ebp + 0x32920526), HI8(eax) - flags set for next jcc */
    /* TODO: outsb dx, byte ptr [esi] */
    PUSH32(esp, 0 /* seg:ds */);
    PUSH32(esp, ebp);
    POP32(esp, eax);
    g_seh_ebp = ebp; sub_CB276852(); return; /* tail jmp 0xCB276852 */

    SET_LO8(edx, LO8(edx) - LO8(ebx));
    SET_LO8(eax, LO8(eax) & 0x4E);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    POP32(esp, eax);
    MEM8(ebp + edx + 0x50) = MEM8(ebp + edx + 0x50) | HI8(eax);
    PUSH32(esp, 0); sub_004EE860(); /* call 0x004EE860 */

loc_004EA6F4:
    /* wait - FPU sync */
    SET_HI8(ebx, HI8(ebx) - LO8(eax));
    SET_LO8(ecx, LO8(ecx) + MEM8(esp + edx * 4));
    esi = 0x5A606F6E;
    edi++;
    /* TODO: hlt  */
    (void)0; /* test LO8(eax), 0x65 - flags set for next jcc */
    edx++;
    esp = ebp;
    POP32(esp, ebp); /* leave */
    SET_LO8(ebx, LO8(ebx) | LO8(eax));
    SET_HI8(ebx, HI8(ebx) + HI8(edx) + _cf); /* adc */
    { uint64_t _r = (uint64_t)eax * (uint64_t)MEM8(edx + 0x2D);
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    SET_LO8(ebx, ROL32(LO8(ebx), 1));
    MEM32(ebx + 0x34310846) = MEM32(ebx + 0x34310846) << 0xA5;
    eax = MEM32(esi); esi += 4; /* lodsd */
    ecx = 0x72FCA1A2;
    esp++;
    /* TODO: in al, 0xe8 */
    if (_flags /* jle: less or equal (signed <=) */) (void)0; /* goto loc_004EA751 - dead code, label not in function */

loc_004EA720:
    /* TODO: insd dword ptr es:[edi], dx */
    eax = MEM32(esi); esi += 4; /* lodsd */
    __debugbreak(); /* int3 */
    if (_flags /* jae: above or equal (unsigned >=) */) (void)0; /* goto loc_004EA756 - dead code, label not in function */

loc_004EA725:
    MEM32(0x6CE96857) = (int32_t)fp_top(); /* fistp */
    ecx++;
    edx = edx - ebp - _cf; /* sbb */
    POP32(esp, eax);
    SET_HI8(eax, HI8(eax) ^ MEM8(edi + -32));
    PUSH32(esp, 0x58EA1743);
    SET_LO8(edx, 0xB6);
    MEM8(eax + -53) = MEM8(eax + -53) + HI8(ebx);
    edi--;
    MEM8(edi + 0x337AC089) = MEM8(edi + 0x337AC089) + 0xA5;
    /* TODO: popal  */
    MEM32(ebx + -742766965) = ecx;
    if (_flags /* jne: not equal / not zero */) { sub_004EA7B9(); return; }

    #undef fp_push
    #undef fp_pop
    #undef fp_popp
    #undef fp_top
    #undef fp_st1
}

/**
 * sub_004EE860
 * Original: 0x004EE860 - 0x004EEA01 (417 bytes, 146 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_004EE860(void)
{
    uint32_t ebp;
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_004EE860:
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(eax);
    MEM32(eax) = MEM32(eax) - eax;
    MEM32(eax) = MEM32(eax) - eax;
    eax = eax - MEM32(eax);
    SET_LO8(eax, LO8(eax) - 0);
    eax = eax - 0x21002E00;
    MEM8(edx) = MEM8(edx) + HI8(eax);
    MEM8(ebx) = MEM8(ebx) + HI8(eax);
    MEM8(esi) = MEM8(esi) + HI8(ecx);
    MEM8(0x29002600) = MEM8(0x29002600) + HI8(eax);
    MEM8(ecx) = MEM8(ecx) + HI8(ecx);
    MEM8(ebx) = MEM8(ebx) + HI8(ecx);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(ecx);
    eax = eax - 0x9002E00;
    MEM8(edx) = MEM8(edx) + LO8(ecx);
    MEM8(ebx) = MEM8(ebx) + LO8(ecx);
    MEM8(eax + eax) = MEM8(eax + eax) + LO8(ecx);
    eax = eax | 0x29000E00;
    MEM8(ecx) = MEM8(ecx) + HI8(ecx);
    MEM8(ebx) = MEM8(ebx) + HI8(ecx);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(ecx);
    eax = eax - 0x51002800;
    MEM8(ecx) = MEM8(ecx) + HI8(ebx);
    eax = eax - 0x2D002B00;
    MEM8(0x2B005700) = MEM8(0x2B005700) + HI8(ecx);
    MEM8(ecx) = MEM8(ecx) + HI8(ecx);
    MEM8(0x2B001C00) = MEM8(0x2B001C00) + HI8(ecx);
    MEM8(esi) = MEM8(esi) + LO8(ebx);
    MEM8(0x2B002B00) = MEM8(0x2B002B00) + HI8(ecx);
    MEM8(ecx) = MEM8(ecx) + LO8(edx);
    MEM32(0xF011000) = MEM32(0xF011000) + ebp;
    MEM8(ecx) = MEM8(ecx) + LO8(edx);
    MEM32(edx) = MEM32(edx) + edx;
    MEM32(ebp) = MEM32(ebp) + ebx;
    POP32(esp, ebp);
    MEM8(edx) = MEM8(edx) + HI8(eax);
    /* TODO: arpl word ptr [eax], ax */
    eax = eax - MEM32(eax);
    SET_LO8(eax, LO8(eax) - 0);
    { uint32_t _tmp = esp;
    esp = eax;
    eax = _tmp; }
    MEM8(ebx) = MEM8(ebx) + HI8(ecx);
    MEM8(esi) = MEM8(esi) + HI8(ecx);
    MEM8(0x5A005900) = MEM8(0x5A005900) + HI8(ecx);
    MEM8(ebp) = MEM8(ebp) + LO8(ebx);
    POP32(esp, ebp);
    MEM8(eax) = MEM8(eax) + HI8(eax);
    MEM8(ecx) = MEM8(ecx) + HI8(eax);
    MEM8(edx) = MEM8(edx) + HI8(eax);
    MEM8(ebx) = MEM8(ebx) + HI8(eax);
    MEM8(ebx) = MEM8(ebx) + HI8(ecx);
    MEM8(0x13002600) = MEM8(0x13002600) + HI8(eax);
    MEM32(esi) = MEM32(esi) + ebp;
    MEM8(ebp + 0x5D005D00) = MEM8(ebp + 0x5D005D00) + HI8(eax);
    MEM8(ebx) = MEM8(ebx) + HI8(ecx);
    MEM8(eax) = MEM8(eax) + HI8(ecx);
    { uint32_t _tmp; POP32(esp, _tmp); } /* pop es - segment register */
    MEM32(eax + eax) = MEM32(eax + eax) + ebp;
    ecx--;
    MEM8(edx) = MEM8(edx) + LO8(ecx);
    ebx--;
    MEM8(eax + eax + 0x4D) = MEM8(eax + eax + 0x4D) + LO8(ecx);
    MEM8(esi) = MEM8(esi) + LO8(ecx);
    edi--;
    MEM8(eax) = MEM8(eax) + LO8(edx);
    POP32(esp, ebp);
    MEM8(esi + 0x2010100) = MEM8(esi + 0x2010100) + LO8(ecx);
    MEM32(ebx) = MEM32(ebx) + eax;
    MEM32(ecx + eax) = MEM32(ecx + eax) + eax;
    eax = eax + 0x2E010601;
    MEM8(eax + eax + 0x7D) = MEM8(eax + eax + 0x7D) + HI8(ebx);
    MEM8(esi) = MEM8(esi) + HI8(ebx);
    if (((int32_t)MEM8(esi) > 0)) goto loc_004EE946; /* jg: greater (signed >) */

loc_004EE946:
    PUSH32(esp, edx);
    MEM8(ebx) = MEM8(ebx) + LO8(edx);
    PUSH32(esp, esp);
    MEM8(ebp + 0x63006200) = MEM8(ebp + 0x63006200) + LO8(eax);
    MEM8(eax) = MEM8(eax) + LO8(ebx);
    { uint32_t _tmp = MEM32(eax);
    MEM32(eax) = eax;
    eax = _tmp; }
    MEM8(eax) = LO8(eax);
    MEM8(LO16(ebx) + LO16(esi)) = MEM8(LO16(ebx) + LO16(esi)) + HI8(ecx);
    MEM8(ecx) = MEM8(ecx) | LO8(eax);
    MEM32(ecx) = MEM32(ecx) | eax;
    SET_LO8(eax, LO8(eax) | MEM8(ecx));
    eax = eax | MEM32(ecx);
    SET_LO8(eax, LO8(eax) | 1);
    eax = eax | 0xF010E01;
    MEM32(esi) = MEM32(esi) + ebp;
    MEM8(ecx) = MEM8(ecx) + LO8(ebx);
    POP32(esp, edx);
    MEM8(esi) = MEM8(esi) + HI8(ecx);
    MEM8(edi + 0x2E009800) = MEM8(edi + 0x2E009800) + LO8(edx);
    MEM8(esi) = MEM8(esi) + HI8(ecx);
    MEM8(ecx) = MEM8(ecx) + HI8(ebx);
    MEM8(esi) = MEM8(esi) + HI8(ecx);
    MEM8(eax + eax + 0x7D) = MEM8(eax + eax + 0x7D) + HI8(ebx);
    MEM8(esi) = MEM8(esi) + HI8(ebx);
    if (((int32_t)MEM8(esi) > 0)) goto loc_004EE98A; /* jg: greater (signed >) */

loc_004EE98A:
    MEM8(esi) = MEM8(esi) + HI8(ecx);
    MEM8(ebx) = MEM8(ebx) + LO8(ebx);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(ecx);
    SET_LO8(eax, LO8(eax) - 0);
    SET_LO8(eax, LO8(eax) - 0);
    { uint32_t _tmp = MEM32(eax);
    MEM32(eax) = eax;
    eax = _tmp; }
    MEM8(eax) = LO8(eax);
    eax = eax - 0x2E002C00;
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(ecx);
    MEM32(eax) = MEM32(eax) + 0x830082;
    (void)0; /* test MEM8(eax), LO8(eax) - flags set for next jcc */
    SET_LO8(eax, LO8(eax) - 0);
    SET_LO8(eax, LO8(eax) - 0);
    POP32(esp, ebp);
    MEM8(eax + eax + 0x2C002C) = MEM8(eax + eax + 0x2C002C) + LO8(edx);
    { uint32_t _tmp = edi;
    edi = eax;
    eax = _tmp; }
    MEM8(eax + 0x2C002C00) = MEM8(eax + 0x2C002C00) + LO8(ebx);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(ecx);
    MEM32(eax) = MEM32(eax) - eax;
    POP32(esp, edi);
    MEM8(ebp + 0x2C011300) = MEM8(ebp + 0x2C011300) + LO8(eax);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(ecx);
    SET_LO8(eax, LO8(eax) - 0);
    SET_LO8(eax, LO8(eax) - 0);
    SET_LO8(eax, LO8(eax) - 0);
    MEM32(edi) = MEM32(esi); esi += 4; edi += 4; /* movsd */
    MEM8(edx + -1677681920) = MEM8(edx + -1677681920) + LO8(ebx);
    MEM8(ebp + 0x2C002C00) = MEM8(ebp + 0x2C002C00) + LO8(ebx);
    MEM8(eax + eax) = MEM8(eax + eax) + HI8(ecx);
    SET_LO8(eax, LO8(eax) - 0);
    SET_LO8(eax, LO8(eax) - 0);
    SET_LO8(eax, LO8(eax) - 0);
    SET_LO8(eax, LO8(eax) - 0);
    SET_LO8(eax, LO8(eax) - 0);
    /* TODO: cmpsb byte ptr [esi], byte ptr es:[edi] */
    MEM8(edi + 0x2C00A800) = MEM8(edi + 0x2C00A800) + HI8(eax);
    MEM8(-256) = MEM8(-256) + LO8(ebx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(ebp + -1358909952)); return; /* indirect tail jmp */

}
