#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void uvDobjGetPosm(s32, s32, void *);
void math_mtx4Mult(void *, void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void updateObjectBursts(void *, f32, f32, void *, f32);
void actorDispatchMode(void *, f32, f32);
void func_803142F8(void *, f32, f32);

/* Draws the vehicle's sub-objects: builds the base and part matrices from its model, draws two parts while their timers at 0xB88/0xB8C are positive, and draws the two side mounts when flag 0x366 is set. */ /* Draws the vehicle's sub-objects: builds the base and part matrices from its model, draws the optional wing parts when their timers are positive, and draws the two side mounts when flag 0x366 is set. */ void func_802884C0(void *vehicle, f32 drawX, f32 drawY) {
    u8 baseMtx[0x40];
    u8 partMtx[0x40];
    u8 sideMtx[0x40];
    void *subInfo;

    subInfo = *(void **)((char *)vehicle + 0x1A0);
    (*(void (**)(char *, u8 *))((char *)subInfo + 0x64))((char *)vehicle + *(s16 *)((char *)subInfo + 0x60), baseMtx);
    uvDobjGetPosm(*(s32 *)((char *)vehicle + 4), 1, partMtx);
    math_mtx4Mult(partMtx, baseMtx, partMtx);

    if (0.0f < *(f32 *)((char *)vehicle + 0xB88)) {
        updateObjectBursts((char *)vehicle + 0x380, drawX, drawY, partMtx, 0.0f);
        func_803142F8((char *)vehicle + 0x380, drawX, drawY);
    }
    if (0.0f < *(f32 *)((char *)vehicle + 0xB8C)) {
        updateObjectBursts((char *)vehicle + 0x520, drawX, drawY, partMtx, 0.0f);
        func_803142F8((char *)vehicle + 0x520, drawX, drawY);
    }
    if (*(u8 *)((char *)vehicle + 0x366) != 0) {
        updateObjectBursts((char *)vehicle + 0x6C0, drawX, drawY, baseMtx, 0.0f);
        func_803142F8((char *)vehicle + 0x6C0, drawX, drawY);

        uvDobjGetPosm(*(s32 *)((char *)vehicle + 4), 2, sideMtx);
        mtxTranslateBy(sideMtx, 3.0f, 0.0f, 0.5f);
        math_mtx4Mult(sideMtx, partMtx, sideMtx);
        updateObjectBursts((char *)vehicle + 0x860, drawX, drawY, sideMtx, 0.0f);
        actorDispatchMode((char *)vehicle + 0x860, drawX, drawY);

        uvDobjGetPosm(*(s32 *)((char *)vehicle + 4), 4, sideMtx);
        mtxTranslateBy(sideMtx, -3.0f, 0.0f, 0.5f);
        math_mtx4Mult(sideMtx, partMtx, sideMtx);
        updateObjectBursts((char *)vehicle + 0x9F4, drawX, drawY, sideMtx, 0.0f);
        actorDispatchMode((char *)vehicle + 0x9F4, drawX, drawY);
    }
}

