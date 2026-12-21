#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

s32 func_8021A468(f32, f32, f32, void *); /* matched callee */
void func_8022A4F4(void *, void *, void *); /* matched callee */
M2C_UNK mtxInvertRigid(M2C_UNK *, M2C_UNK);          /* extern */
extern f32 sUnsetDistSentinel;

s32 func_80216534(f32 arg0, f32 arg1, f32 arg2, M2C_UNK arg3, u8 *arg4) {
    char sp28[0x40];
    f32 sp1C[3];

    if (sUnsetDistSentinel == M2C_FIELD(arg4, f32 *, 8)) {
        {
return -1;
}
    }
    sp1C[0] = arg0;
    sp1C[1] = arg1;
    sp1C[2] = arg2;
    mtxInvertRigid(sp28, arg3);
    func_8022A4F4(sp28, sp1C, sp1C);
    if (func_8021A468(sp1C[0], sp1C[1], sp1C[2], arg4 + 8) != 0) {
        return 0;
    }

    return -1;
}

