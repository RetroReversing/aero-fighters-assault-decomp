#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
void func_802FD400(void *, f32);
void func_802FD40C(void *, f32);
void func_802FD418(void *, f32);
void func_802FD424(void *, f32);
void func_802FD430(void *, unsigned short);
void func_80316920(s32, void *);
void math_mtx4Identity(float *);
s32 uvDobjSetModel(s32, s32);
s32 uvDobjSetFlags(s32, s32);
s32 initWeaponMount(void *, s32, void *, s32);
void func_802D515C(void *, f32, f32);
s32 func_80317114(void *, s32, s32, s32, s32);
extern u8 sGameMode;

/* Sets up the hover tank variant (model 0x66, or 0x76 when flagged or in game mode 0x1E): binds the model, configures the motion object and weapon mounts, and places the two side mount matrices. */ void func_802DC828(u8 *hvrTank) {
    s32 modelId;
    void *motionObj;
    void *mtxLeft;
    void *mtxRight;

    if ((hvrTank[0x1D] != 0) || (sGameMode == 0x1E)) {
        modelId = 0x76;
    } else {
        modelId = 0x66;
    }
    uvDobjSetModel(*(s32 *)(hvrTank + 4), modelId);
    uvDobjSetFlags(*(s32 *)(hvrTank + 4), 3);
    motionObj = *(void **)(hvrTank + 0x1A0);
    *(s32 *)(hvrTank + 0x14) = 1;
    *(f32 *)(hvrTank + 0x44) = 4.0f;
    (*(void (**)(void *, s32))((s8 *)motionObj + 0xBC))((s8 *)hvrTank + *(s16 *)((s8 *)motionObj + 0xB8), 6);
    func_802FD430(hvrTank + 0x498, 6);
    func_802FD418(hvrTank + 0x498, 4.0f);
    func_802FD424(hvrTank + 0x498, 5.5f);
    func_802FD400(hvrTank + 0x498, 7.5f);
    func_802FD40C(hvrTank + 0x498, 9.5f);
    func_80317114(hvrTank, 1, 0x3F800000, 0x21, 0x22);
    *(s32 *)(hvrTank + 0x2A0) = -1;
    *(s32 *)(hvrTank + 0x2A4) = -1;
    *(s32 *)(hvrTank + 0x2A8) = -1;
    *(s32 *)(hvrTank + 0x2AC) = -1;
    if ((hvrTank[0x1D] != 0) || (sGameMode == 0x1E)) {
        *(s32 *)(hvrTank + 0x2A0) = 0x31;
        *(s32 *)(hvrTank + 0x2B0) = 0x33;
        *(s32 *)(hvrTank + 0x2A8) = 0x32;
    }
    *(s8 *)(hvrTank + 0x5E8) = 0;
    func_802D515C(hvrTank + 0x1A4, 14.0f, 14.0f);
    initWeaponMount(hvrTank + 0xEDC, 3, hvrTank + 0x668, *(s32 *)(hvrTank + 0x14));
    initWeaponMount(hvrTank + 0x1070, 0xC, hvrTank + 0x6A8, *(s32 *)(hvrTank + 0x14));
    initWeaponMount(hvrTank + 0x1204, 0x20, hvrTank + 0x6E8, *(s32 *)(hvrTank + 0x14));
    mtxTranslateBy(hvrTank + 0x728, 0.0f, 13.5f, 0.0f);
    initWeaponMount(hvrTank + 0x1398, 0x16, hvrTank + 0x728, *(s32 *)(hvrTank + 0x14));
    *(f32 *)(hvrTank + 0x70) = 480.0f;
    *(f32 *)(hvrTank + 0x78) = 1200.0f;
    *(f32 *)(hvrTank + 0x80) = 600.0f;
    *(f32 *)(hvrTank + 0x74) = 15.0f;
    *(f32 *)(hvrTank + 0x7C) = 45.0f;
    *(f32 *)(hvrTank + 0x84) = 20.0f;
    math_mtx4Identity(hvrTank + 0x548);
    math_mtx4Identity(hvrTank + 0x588);
    mtxTranslateBy(hvrTank + 0x548, -5.156f, -5.116f, -0.09f);
    mtxTranslateBy(hvrTank + 0x588, 5.156f, -5.116f, -0.09f);
    mtxLeft = hvrTank + 0x548;
    mtxRight = hvrTank + 0x588;
    func_80316920(*(s32 *)(hvrTank + 0x770), mtxLeft);
    func_80316920(*(s32 *)(hvrTank + 0x774), mtxRight);
}

