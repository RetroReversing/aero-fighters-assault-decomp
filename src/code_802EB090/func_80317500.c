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

s32 debugPrintf();
s32 calcAngularDistance();
void *getVehicleObj();
extern char sNullPtrAtMsg[];
extern char sVehicleCalcTargetAngleName[];

/* Gets the actor's and the vehicle's positions through their vtables, then computes the angular distance between them. Prints an error if the actor has no owner. */ void func_80317500(void *actor, s32 vehicleIdx) {
    s32 actorPos[16];
    s32 vehiclePos[16];
    void *ownerVt;
    u8 *vehicle;
    void *vehicleVt;
    u8 *owner;

    owner = M2C_FIELD(actor, s32 **, 0xC);
    if (owner == NULL) {
        debugPrintf(sNullPtrAtMsg, sVehicleCalcTargetAngleName, actor);
        *(s32 *)NULL = 0x29A;
        owner = M2C_FIELD(actor, s32 **, 0xC);
    }
    ownerVt = M2C_FIELD(owner, s32 **, 0xD8);
    M2C_FIELD(ownerVt, s32 (**)(void *, s32 *, void *), 0x14)(M2C_FIELD(ownerVt, s16 *, 0x10) + owner, actorPos, actor);
    vehicle = getVehicleObj(vehicleIdx);
    vehicleVt = M2C_FIELD(vehicle, s32 **, 0xD8);
    M2C_FIELD(vehicleVt, s32 (**)(void *, s32 *), 0x14)(M2C_FIELD(vehicleVt, s16 *, 0x10) + vehicle, vehiclePos);
    calcAngularDistance(actorPos, vehiclePos);
}

