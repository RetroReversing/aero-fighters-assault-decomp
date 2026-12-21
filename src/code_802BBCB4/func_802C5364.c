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

M2C_UNK copy_matrix(s32, M2C_UNK);                /* extern */
M2C_UNK updateMarkerBurst(void *, s32);                 /* extern */
M2C_UNK func_802C3468(void *, s32);                 /* extern */
M2C_UNK func_802C34D8(void *, s32);                 /* extern */

void func_802C5364(u8 *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, f32 arg4) {
    copy_matrix(arg0 + 8, arg3);
    M2C_FIELD(arg0, f32 *, 0xE0) = arg4;
    if (M2C_FIELD(arg0, s32 *, 0xE4) > 0) {
        updateMarkerBurst(arg0, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) > 0) {
        func_802C3468(arg0, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xEC) > 0) {
        func_802C34D8(arg0, arg1);
    }
}

