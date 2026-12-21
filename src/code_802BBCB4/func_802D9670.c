#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 updateObjectBursts(u8 *arg0, f32 arg1, f32 arg2, s32 *arg3, f32 arg4);
s32 actorDispatchMode(u8 *arg0, f32 arg1, f32 arg2);

/* When dist is over 10, refreshes the actor's child-object matrix and dispatches its main part and the three part objects through the same update. */
void func_802D9670(u8 *actor, f32 dist, f32 scale) {
    s32 mtx[16];
    s32 *child;
    u8 *part;
    s32 partOffs;

    if (dist > 10.0f) {
        child = *(s32 **)(actor + 0x1A0);
        ((void (*)(u8 *, s32 *))(*(s32 **)((s8 *)child + 0x64)))(*(s16 *)((s8 *)child + 0x60) + actor, mtx);
        updateObjectBursts(actor + 0x740, dist, scale, mtx, 0.0f);
        actorDispatchMode(actor + 0x740, dist, scale);
        part = actor + 0x284;
        for (partOffs = 0; partOffs != 0x4BC; partOffs += 0x194) {
            updateObjectBursts(part, dist, scale, mtx, 0.0f);
            actorDispatchMode(part, dist, scale);
            part += 0x194;
        }
    }
}

