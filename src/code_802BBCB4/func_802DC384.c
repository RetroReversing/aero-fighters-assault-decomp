#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void mtxTranslateBy(void *, s32, s32, s32);
void func_802FD400(void *, f32);
void func_802FD40C(void *, f32);
void func_802FD418(void *, f32);
void func_802FD424(void *, f32);
void func_802FD430(void *, u16);
void func_80316920(s32, void *);
void math_mtx4Identity(float *);
s32 uvDobjSetModel(s32, s32);
s32 uvDobjSetFlags(s32, s32);
s32 initWeaponMount(void *, s32, void *, s32);
s32 func_802D515C(void *, f32, f32);
s32 func_80317114(void *, s32, s32, s32, s32);
extern u8 sGameMode;

/* Sets up the second hover tank variant (model 0x67, or 0x7B when flagged or in game mode 0x1E): binds the model, configures the motion object and weapon mounts, and places the two side mount matrices. */ void func_802DC384(u8 *hvrTank) {
    s32 modelId;
    void *motionObj;
    f32 *mtxLeft;
    f32 *mtxRight;

    if ((hvrTank[0x1D] != 0) || (sGameMode == 0x1E)) {
        modelId = 0x7B;
    } else {
        modelId = 0x67;
    }
    uvDobjSetModel(*(s32 *)(hvrTank + 4), modelId);
    uvDobjSetFlags(*(s32 *)(hvrTank + 4), 3);
    motionObj = *(void **)(hvrTank + 0x1A0);
    *(s32 *)(hvrTank + 0x14) = 1;
    *(f32 *)(hvrTank + 0x44) = 6.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)motionObj + 0xBC)))((s8 *)hvrTank + *(s16 *)((s8 *)motionObj + 0xB8), 5);
    mtxLeft = (f32 *)(hvrTank + 0x498);
    func_802FD430(mtxLeft, 5);
    func_802FD418(mtxLeft, 4.0f);
    func_802FD424(mtxLeft, 5.5f);
    func_802FD400(mtxLeft, 7.5f);
    func_802FD40C(mtxLeft, 9.5f);
    func_80317114(hvrTank, 2, 0x3F800000, 0x21, 0x22);
    *(s32 *)(hvrTank + 0x2A0) = -1;
    *(s32 *)(hvrTank + 0x2A4) = -1;
    *(s32 *)(hvrTank + 0x2A8) = -1;
    *(s32 *)(hvrTank + 0x2AC) = -1;
    if ((hvrTank[0x1D] != 0) || (sGameMode == 0x1E)) {
        *(s32 *)(hvrTank + 0x2A0) = 0x26;
        *(s32 *)(hvrTank + 0x2B0) = 0x25;
        *(s32 *)(hvrTank + 0x2A8) = 0x27;
    }
    *(s8 *)(hvrTank + 0x5E8) = 0;
    func_802D515C(hvrTank + 0x1A4, 10.0f, 10.0f);
    initWeaponMount(hvrTank + 0xEDC, 0, hvrTank + 0x668, *(s32 *)(hvrTank + 0x14));
    initWeaponMount(hvrTank + 0x1070, 0xA, hvrTank + 0x6A8, *(s32 *)(hvrTank + 0x14));
    initWeaponMount(hvrTank + 0x1204, 0x21, hvrTank + 0x6E8, *(s32 *)(hvrTank + 0x14));
    initWeaponMount(hvrTank + 0x1398, 0x14, hvrTank + 0x728, *(s32 *)(hvrTank + 0x14));
    mtxLeft = (f32 *)(hvrTank + 0x548);
    *(f32 *)(hvrTank + 0x70) = 480.0f;
    *(f32 *)(hvrTank + 0x78) = 1200.0f;
    *(f32 *)(hvrTank + 0x80) = 240.0f;
    *(f32 *)(hvrTank + 0x74) = 15.0f;
    *(f32 *)(hvrTank + 0x7C) = 35.0f;
    *(f32 *)(hvrTank + 0x84) = 20.0f;
    math_mtx4Identity(mtxLeft);
    mtxRight = (f32 *)(hvrTank + 0x588);
    math_mtx4Identity(mtxRight);
    mtxTranslateBy(mtxLeft, 0xC0FFA5E3, 0xC0627EFA, 0xBE8BC6A8);
    mtxTranslateBy(mtxRight, 0x40FFA5E3, 0xC0627EFA, 0xBE8BC6A8);
    func_80316920(*(s32 *)(hvrTank + 0x770), mtxLeft);
    func_80316920(*(s32 *)(hvrTank + 0x774), mtxRight);
}

