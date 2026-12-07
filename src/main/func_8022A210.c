#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Partial candidate from function #1322849927503 in project #308; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void copy_matrix(void *, void *); /* matched callee */
void func_8022A210(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sp18[18];

    sp18[0] = M2C_FIELD(arg0, f32 *, 0) * arg1;
    sp18[1] = M2C_FIELD(arg0, f32 *, 4) * arg1;
    sp18[2] = M2C_FIELD(arg0, f32 *, 8) * arg1;
    sp18[3] = M2C_FIELD(arg0, f32 *, 0xC) * arg1;
    sp18[4] = M2C_FIELD(arg0, f32 *, 0x10) * arg2;
    sp18[5] = M2C_FIELD(arg0, f32 *, 0x14) * arg2;
    sp18[6] = M2C_FIELD(arg0, f32 *, 0x18) * arg2;
    sp18[7] = M2C_FIELD(arg0, f32 *, 0x1C) * arg2;
    sp18[8] = M2C_FIELD(arg0, f32 *, 0x20) * arg3;
    sp18[9] = M2C_FIELD(arg0, f32 *, 0x24) * arg3;
    sp18[10] = M2C_FIELD(arg0, f32 *, 0x28) * arg3;
    sp18[11] = M2C_FIELD(arg0, f32 *, 0x2C) * arg3;
    sp18[12] = M2C_FIELD(arg0, f32 *, 0x30);
    sp18[13] = M2C_FIELD(arg0, f32 *, 0x34);
    sp18[14] = M2C_FIELD(arg0, f32 *, 0x38);
    sp18[15] = M2C_FIELD(arg0, f32 *, 0x3C);
    copy_matrix(arg0, sp18);
}

