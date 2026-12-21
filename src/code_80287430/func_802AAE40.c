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

void *acquirePoolSlotB(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK initProjectile(void *, s32, s32, s32, f32, f32, s32, s32, s32); /* extern */
extern M2C_UNK D_803261D8;

/* Takes a projectile slot from the owner's pool, initializes it with the given parameters, and starts it through its vtable. */ void *func_802AAE40(s32 owner, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    u8 *projectile;
    void *projectileVtbl;

    projectile = acquirePoolSlotB(owner + 0x6CE0, owner + 0x6D44, 0x19, owner + 0x6D45, &D_803261D8);
    if (projectile != NULL) {
        do { initProjectile(projectile, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8); } while (0);
        projectileVtbl = M2C_FIELD(projectile, M2C_UNK **, 0x7C);
        M2C_FIELD(projectileVtbl, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(projectileVtbl, s16 *, 0x28) + projectile, 1);
    }
    return projectile;
}

