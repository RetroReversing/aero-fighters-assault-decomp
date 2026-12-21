#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 randomFloat();
s32 actorDispatchMode(void *, f32, f32);
s32 actorPartAActive(void *);
s32 actorPartBActive(void *);
f32 actorDistanceToObject(void *, s32);
f32 getStatCurrent(s32);
f32 getStatMax(void *);
f32 getApproxActorDistance(void *, s32);
extern f32 D_80343B78;
extern f32 D_80343B7C;
extern f32 D_80343B80[];
extern f32 D_80343B84[];
extern f32 D_80343B88[];

/* Per-frame targeting for an actor in modes 5/6: refreshes its target position, fires lock-on weapons when aligned and in range, and triggers the sub-part response when close enough. */ void func_802DD5EC(u8 *actor, f32 now, f32 aimError) {
    s32 mode;
    s32 mode2;
    s32 mode3;
    s32 type1;
    s32 type2;
    void *posObj;
    s32 targetPos[10];
    s32 __repair_unused_frame_0;
    f32 distA;
    f32 distB;
    f32 ratio;

    posObj = *(void **)(actor + 0x1A0);
    (*(void (**)(void *, s32 *))((u8 *)posObj + 0x64))(actor + *(s16 *)((u8 *)posObj + 0x60), &targetPos);
    mode = *(s32 *)(actor + 0x29C);
    if (((mode == 5) || (mode == 6)) && (*(f32 *)(actor + 0x50) == 0.0f)) {
        distA = actorDistanceToObject(actor, *(s32 *)(actor + 0xD8));
        distB = getApproxActorDistance(actor, *(s32 *)(actor + 0xD8));
        if ((*(s32 *)(actor + 0x664) > 0) && (*(f32 *)(actor + 0x7C4) < now)) {
            *(f32 *)(actor + 0x7C4) = now + 2.0f;
            if ((D_80343B78 < randomFloat()) && (aimError < D_80343B7C) && (distA < (*(f32 *)(actor + 0x84) * D_80343B80[0])) && (distB < *(f32 *)(actor + 0x80)) && ((((mode2 = *(s32 *)(actor + 0x29C)) == 6) && (*(s32 *)(actor + 0x2C) >= 2)) || ((mode2 == 5) && (*(s32 *)(actor + 0x30) >= 2))) && (randomFloat() < *(f32 *)(actor + 0x38))) {
                actorDispatchMode(actor + 0x1398, now, aimError);
                actorPartAActive(actor);
                *(s32 *)(actor + 0x664) = *(s32 *)(actor + 0x664) - 1;
            }
        }
        if ((distA < (*(f32 *)(actor + 0x7C) * D_80343B84[0])) && (distB < (*(f32 *)(actor + 0x78) * 1.5f)) && ((((mode3 = *(s32 *)(actor + 0x29C)) == 6) && (*(s32 *)(actor + 0x2C) > 0)) || ((mode3 == 5) && (*(s32 *)(actor + 0x30) > 0))) && ((randomFloat() < *(f32 *)(actor + 0x38)) || ((type1 = *(s32 *)(actor + 0x18)) == 0xE) || (type1 == 0xF) || (type1 == 0x10))) {
            actorDispatchMode(actor + 0x1204, now, aimError);
        }
        if ((distA < (*(f32 *)(actor + 0x74) * D_80343B88[0])) && (distB < (*(f32 *)(actor + 0x70) * 1.5f)) && ((randomFloat() < *(f32 *)(actor + 0x38)) || ((type2 = *(s32 *)(actor + 0x18)) == 0xE) || (type2 == 0xF) || (type2 == 0x10))) {
            actorDispatchMode(actor + 0x1070, now, aimError);
            if (*(s32 *)(actor + 0xD8) != 0) {
                ratio = getStatMax(actor);
                if (getStatCurrent(*(s32 *)(actor + 0xD8)) < (ratio * 0.25f)) {
                    actorPartBActive(actor);
                }
            }
        }
    }
}
