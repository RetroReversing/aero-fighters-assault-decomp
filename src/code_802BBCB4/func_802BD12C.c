#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802C5364(void *, f32, f32, s32 *, f32);
void actorDispatchMode(void *, f32, f32);

/* Fetches the actor's pose from its vtable, then runs the per-frame dispatch for its three sub-objects at 0x364, 0x68C and 0x4F8. */ void func_802BD12C(u8 *actor, f32 dx, f32 dz) {
    s32 sp44[14];
    void *subObj;
    s32 pose;
    s32 *vt;

    vt = *(s32 **)(actor + 0x1A0);
    ((void (*)(u8 *, s32 *))(*(s32 *)((u8 *)vt + 0x64)))((u8 *)actor + *(s16 *)((u8 *)vt + 0x60), &pose);
    subObj = actor + 0x364;
    func_802C5364(subObj, dx, dz, &pose, 0.0f);
    actorDispatchMode(subObj, dx, dz);
    subObj = actor + 0x68C;
    func_802C5364(subObj, dx, dz, &pose, 0.0f);
    actorDispatchMode(subObj, dx, dz);
    subObj = actor + 0x4F8;
    func_802C5364(subObj, dx, dz, &pose, 0.0f);
    actorDispatchMode(subObj, dx, dz);
}
