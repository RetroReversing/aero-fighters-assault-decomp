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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *acquireMissileSlot(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK func_802D0754(void *, s32, s32, s32, f32, f32, f32, f32, s32, s32, s32); /* extern */
M2C_UNK func_802D1848(void *, u8);                  /* extern */
extern M2C_UNK D_803261E4;

void *func_802AAF98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8, s32 arg9, u8 arg10, u8 arg11) {
    u8 *temp_v0;
    void *temp_v0_2;
    s32 temp;

    temp = arg0 + 0x6C3C;
    temp_v0 = acquireMissileSlot(temp, arg0 + 0x6CDC, 0x28, arg0 + 0x6CDD, &D_803261E4);
    if (temp_v0 != NULL) {
        do { func_802D0754(temp_v0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, (s32) arg11); } while (0);
        temp_v0_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x7C);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_2, s16 *, 0x28) + temp_v0, 1);
        func_802D1848(temp_v0, arg10);
    }
    return temp_v0;
}

