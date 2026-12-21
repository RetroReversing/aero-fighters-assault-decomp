#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void queueAnimClip(s32, s32, f32, f32);
extern s32 gSlotBase;

/* If the actor is active and its state changes, stores the new state and queues its two state clips (unless 0xFF) plus clip 0x8C; returns 1 when it changed. */ s32 func_802E8628(u8 *actor, s32 newState) {
    s32 slot;

    if ((actor[0x968] != 0) && (newState != *(s32 *)(actor + 0x964))) {
        *(s32 *)(actor + 0x964) = newState;
        slot = gSlotBase;
        if (*(s32 *)(actor + 0x944) != 0xFF) {
            queueAnimClip(slot + 0x8F4, *(s32 *)(actor + 0x944), 0.05f, 1.0f);
        }
        if (*(s32 *)(actor + 0x948) != 0xFF) {
            queueAnimClip(slot + 0x8F4, *(s32 *)(actor + 0x948), 0.05f, 1.0f);
        }
        queueAnimClip(slot + 0x8F4, 0x8C, 0.05f, 1.0f);
        return 1;
    }
    return 0;
}

