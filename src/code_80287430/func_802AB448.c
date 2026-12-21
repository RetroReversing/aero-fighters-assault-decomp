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

M2C_UNK initObjFromMatrix(void *, s32, s32, s32, f32, f32, s32, s32); /* extern */
void *acquirePoolSlotC(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_8032621C;

void *func_802AB448(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6, s32 arg7, s32 arg8) {
    u8 *temp_v0;
    void *temp_v0_2;

    temp_v0 = acquirePoolSlotC(arg0 + 0x6DAC, arg0 + 0x6E24, 0x1E, arg0 + 0x6E25, &D_8032621C);
    if (temp_v0 != NULL) {
        do { initObjFromMatrix(temp_v0, arg1, arg3, arg4, arg5, arg6, arg7, arg8); } while (0);
        temp_v0_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x7C);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_2, s16 *, 0x28) + temp_v0, 1);
    }
    return temp_v0;
}

