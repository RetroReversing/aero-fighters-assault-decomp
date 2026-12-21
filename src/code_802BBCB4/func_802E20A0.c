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

f32 getSubObjectF32(s32);                             /* extern */
f32 actorDistanceToObject(void *, s32);                     /* extern */
f32 getApproxActorDistance(void *, s32);                     /* extern */
extern f32 actorAimAngleLimit;
extern f32 actorLeashRange;

/* Resets the actor's aim/lock values, then drops it to state 6 when the target is too close to the aim angle limit or beyond the leash range. */ void func_802E20A0(u8 *actor, M2C_UNK arg1, M2C_UNK arg2) {
    f32 targetAngle;
    f32 absAngle;

    M2C_FIELD(actor, f32 *, 0x98) = getSubObjectF32(actor + 0x1A4);
    M2C_FIELD(actor, f32 *, 0x9C) = 0.0f;
    targetAngle = actorDistanceToObject(actor, M2C_FIELD(actor, s32 *, 0xD8));
    getApproxActorDistance(actor, M2C_FIELD(actor, s32 *, 0xD8));
    if (targetAngle > 0.0f) {
        absAngle = targetAngle;
    } else {
        absAngle = -targetAngle;
    }
    if ((absAngle < actorAimAngleLimit) || (actorLeashRange < getApproxActorDistance(actor, M2C_FIELD(actor, s32 *, 0xD8)))) {
        M2C_FIELD(actor, s32 *, 0x29C) = 6;
        M2C_FIELD(actor, s8 *, 0x934) = 0;
    }
}

