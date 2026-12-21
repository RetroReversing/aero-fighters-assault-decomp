#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 updateObjectBursts(void *, s32, s32, s32 *, f32); /* extern */
s32 actorDispatchMode(void *, s32, s32);            /* extern */

/* Fills a pose block from the actor's sub-object vtable, updates the actor's burst object with it, then dispatches the actor's mode. */
void func_80287430(void *actor, s32 arg1, s32 arg2) {
    void *subObj;
    void *burstObj;
    char pose[0x38];
    void *burstObjPtr;

    subObj = (*(void **)((char *)(actor) + 0x1A0));
    (*(s32 (**)(void *, s32 *, void *))((char *)(subObj) + 0x64))(
        (*(s16 *)((char *)(subObj) + 0x60)) + (s8 *)actor, pose, actor);
    burstObj = (s8 *)actor + 0x280;
    burstObjPtr = burstObj;
    updateObjectBursts(burstObj, arg1, arg2, pose, 0.0f);
    actorDispatchMode(burstObjPtr, arg1, arg2);
}
