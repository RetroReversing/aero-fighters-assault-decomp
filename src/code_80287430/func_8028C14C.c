#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to setVehiclePhysicsState (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

/* Sets the vehicle state group, then sends the state to its physics ops and resets the anim sub-object. */ void func_8028C14C(void *vehicle, s32 state) {
    void *physicsOps;
    void *animOps;
    void *unusedPtr;

    setObjectStateGroup();
    physicsOps = M2C_FIELD(M2C_FIELD(vehicle, void **, 0xC), void **, 0xD8);
    M2C_FIELD(physicsOps, M2C_UNK (**)(void *, s32), 0xB4)((s8 *)M2C_FIELD(vehicle, void **, 0xC) + M2C_FIELD(physicsOps, s16 *, 0xB0), state);
    animOps = M2C_FIELD(vehicle, void **, 0x1A0);
    M2C_FIELD(animOps, M2C_UNK (**)(void *), 0x10C)((s8 *)vehicle + M2C_FIELD(animOps, s16 *, 0x108));
}

