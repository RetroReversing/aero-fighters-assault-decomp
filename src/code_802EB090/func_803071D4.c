#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 updateObjectBursts(void *a0, f32 a1, f32 a2, void *a3, f32 a4);
extern s32 actorDispatchMode(void *a0, f32 a1, f32 a2);
extern f32 updateTargetLink(void *a0);

/* Updates the actor's optional sub-parts: fetches the root matrix through the layout vtable, then for each enabled part flag (0x47D-0x47F) updates its matrix and dispatches its mode. */ void func_803071D4(u8 *arg0, f32 drawX, f32 drawY) {
    void *subPart4;
    void *subPart3;
    void *subPart2;
    void *subPart;
    s32 mtx[12];
    f32 scale;
    void *layout;

    if (arg0[0x47C] == 0) {
        layout = *(void **)(arg0 + 0x1A0);
        ((void (*)(void *, void *))(*(s32 *)((s8 *)layout + 0x64)))(arg0 + *(s16 *)((s8 *)layout + 0x60), mtx);
        scale = updateTargetLink(arg0);
        if (arg0[0x47D] != 0) {
            subPart = arg0 + 0xC78;
            updateObjectBursts(subPart, drawX, drawY, mtx, scale);
            actorDispatchMode(subPart, drawX, drawY);
        }
        if (arg0[0x47E] != 0) {
            subPart = arg0 + 0xAE4;
            updateObjectBursts(subPart, drawX, drawY, mtx, scale);
            actorDispatchMode(subPart, drawX, drawY);
        }
        if (arg0[0x47F] != 0) {
            subPart = arg0 + 0x494;
            updateObjectBursts(subPart, drawX, drawY, mtx, scale);
            subPart2 = arg0 + 0x628;
            updateObjectBursts(subPart2, drawX, drawY, mtx, scale);
            subPart3 = arg0 + 0x7BC;
            updateObjectBursts(subPart3, drawX, drawY, mtx, scale);
            subPart4 = arg0 + 0x950;
            updateObjectBursts(subPart4, drawX, drawY, mtx, scale);
            actorDispatchMode(subPart, drawX, drawY);
            actorDispatchMode(subPart2, drawX, drawY);
            actorDispatchMode(subPart3, drawX, drawY);
            actorDispatchMode(subPart4, drawX, drawY);
        }
    }
}
