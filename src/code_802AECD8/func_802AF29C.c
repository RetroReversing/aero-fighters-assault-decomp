#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_80211DA4(s32, s32, s32, s32, f32, f32, f32, s32 *, s32 *);
short func_802141C8(s32, s32, s32, s32, f32, f32, f32, s32 *, s32 *, s32 *);
s32 func_802151B8(f32, f32, s32, s32, f32, f32, s32 *, s32 *, s32 *);
s32 uvDobjSetFlags(s32, s32);
s32 clearEntityFlags(s32, s32);
s32 func_802A93AC(void *, s32, s32, s32, f32, s32, s32);
s32 trySpawnPartEntry(void *, s32, s32, void *, s32, s32);
s32 checkLockDistance(void *, s32, s32, void *);
s32 func_80308728(s32);
f32 getStatCurrent(s32);
s32 getVehicleEntityId(s32);
extern s8 sRetargetRequested;
extern u8 sGameMode;

/* Locks the player onto the best target near srcPos, reusing the current lock when it is still valid, and sets the lock feedback for mode 1 and 4. */ s32 func_802AF29C(void *state, void *srcActor, void *srcPos, s32 weaponId, f32 range, s32 mode, u8 flags)
{
    s32 nextTarget;
    s32 target;
    s32 hitInfo0;
    s32 hitInfo1;
    s32 hitInfo2;
    s32 curTarget;
    s32 spPad2[2];
    s32 candCount;
    s32 candTarget;
    s32 unusedTmp;

    target = 0;
    curTarget = func_80308728(*(s32 *)((u8 *)state + 0x65FC));
    if ((*(u8 *)((u8 *)state + 0x3DED) != 0) || (*(u8 *)((u8 *)state + 0x3DEE) != 0) ||
        (*(u8 *)((u8 *)state + 0x3DEF) != 0) || (*(u8 *)((u8 *)state + 0x3DF0) != 0)) {
        sRetargetRequested = 1;
    }
    if ((curTarget != -1) &&
        ((candCount = func_802141C8(curTarget, *(s32 *)((u8 *)srcActor + 0x30), *(s32 *)((u8 *)srcActor + 0x34), *(s32 *)((u8 *)srcActor + 0x38),
                                    *(f32 *)((u8 *)srcPos + 0x30), *(f32 *)((u8 *)srcPos + 0x34), *(f32 *)((u8 *)srcPos + 0x38),
                                    &hitInfo0, &hitInfo1, &hitInfo2)) > 0) &&
        ((candTarget = trySpawnPartEntry(state, candCount, hitInfo0, srcActor, mode, flags), target = candTarget) != 0)) {
        checkLockDistance(state, target, mode, srcActor);
        return target;
    } else {
        if (mode == 1) {
            if ((*(s32 *)((u8 *)state + 0x6FBC) != 0) && (getStatCurrent(*(s32 *)((u8 *)state + 0x6FBC)) > 2.0f)) {
                clearEntityFlags(getVehicleEntityId(*(s32 *)((u8 *)state + 0x6FBC)), 1);
            }
        }
        nextTarget = func_802151B8(*(f32 *)((u8 *)srcActor + 0x30), *(f32 *)((u8 *)srcActor + 0x34), *(s32 *)((u8 *)srcActor + 0x38),
                             *(s32 *)((u8 *)srcPos + 0x30), *(f32 *)((u8 *)srcPos + 0x34), *(f32 *)((u8 *)srcPos + 0x38),
                             &hitInfo0, &hitInfo1, &hitInfo2);
        if (mode == 1) {
            if ((*(s32 *)((u8 *)state + 0x6FBC) != 0) && (getStatCurrent(*(s32 *)((u8 *)state + 0x6FBC)) > 2.0f)) {
                uvDobjSetFlags(getVehicleEntityId(*(s32 *)((u8 *)state + 0x6FBC)), 3);
            }
        }
        if ((nextTarget > 0) && ((target = func_802A93AC(state, nextTarget, hitInfo0, weaponId, range, mode, flags)) != 0)) {
            checkLockDistance(state, target, mode, srcActor);
        } else {
            u8 gameMode = sGameMode;
            if ((target == 0) && ((gameMode == 7) || (*(s32 *)((u8 *)state + 0x7168) == 5))) {
                target = func_80211DA4(curTarget, *(s32 *)((u8 *)srcActor + 0x30), *(s32 *)((u8 *)srcActor + 0x34), *(s32 *)((u8 *)srcActor + 0x38),
                                     *(f32 *)((u8 *)srcPos + 0x30), *(f32 *)((u8 *)srcPos + 0x34), *(f32 *)((u8 *)srcPos + 0x38),
                                     &hitInfo0, &hitInfo1);
            }
            checkLockDistance(state, target, mode, srcActor);
        }
    }
    return target;
}

