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

s32 func_802AB800(s32, s32);                        /* extern */
M2C_UNK func_802E837C(s32);                         /* extern */
s32 func_80318764(s32);                             /* extern */
s32 getVehicleState(s32);                             /* extern */

void func_802B0954(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    if ((arg2 == 4) && (func_80318764(arg1) != 0) && (func_802AB800(arg0, arg1) == 0)) {
        temp_v0 = getVehicleState(func_80318764(arg1));
        switch (temp_v0) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 10:
        case 11:
            func_802E837C(func_80318764(arg1));
            break;
        }
    }
}

