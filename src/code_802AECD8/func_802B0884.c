#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 playDefeatAnims();
s32 getVehicleActive();
f32 getStatCurrent();
s32 func_80318764();
s32 getDefeatedFlag();
s32 setDefeatedFlag();

/* When a target's stat reaches zero, plays its defeat animation once and sets its defeated flag. Hit kind 4 uses the player's vehicle slot; kind 2 uses the object returned by func_80318764. */ void func_802B0884(s32 player, s32 target, s32 hitKind) {
    s32 subObject;
    int *__repair_home1 = &target;

    if (getStatCurrent((*__repair_home1)) <= 0.0f) {
        if (hitKind == 4) {
            if ((getVehicleActive(player + 0x365C) != 0) && (getDefeatedFlag((*__repair_home1)) == 0)) {
                playDefeatAnims(player + 0x365C);
                setDefeatedFlag((*__repair_home1), 1);
            }
        } else if (hitKind == 2) {
            subObject = func_80318764((*__repair_home1));
            if (subObject != 0) {
                if (getDefeatedFlag((*__repair_home1)) == 0) {
                    playDefeatAnims(subObject);
                    setDefeatedFlag((*__repair_home1), 1);
                }
            }
        }
    }
}

