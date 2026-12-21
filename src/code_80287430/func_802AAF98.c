#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

/* Takes a free missile slot from the owner's pool, initialises it with the given launch parameters and flag, and returns it (NULL if the pool is full). */ void *func_802AAF98(s32 owner, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8, s32 arg9, u8 missileFlag, u8 arg11) {
    u8 *missile;
    void *missileOps;
    s32 poolBase;

    poolBase = owner + 0x6C3C;
    missile = acquireMissileSlot(poolBase, owner + 0x6CDC, 0x28, owner + 0x6CDD, &D_803261E4);
    if (missile != NULL) {
        do { func_802D0754(missile, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, (s32) arg11); } while (0);
        missileOps = M2C_FIELD(missile, M2C_UNK **, 0x7C);
        M2C_FIELD(missileOps, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(missileOps, s16 *, 0x28) + missile, 1);
        func_802D1848(missile, missileFlag);
    }
    return missile;
}

