#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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
s32 initWeaponMount(f32 *, s32, f32 *, s32);
s32 updateMountTargetFlag(f32 *, void *, f32 *);
s32 func_802D515C(void *, s32, s32);
s32 setupHvrTankParts(void *);
s32 func_80317114(void *, s32, s32, s32, s32);
extern f32 D_80343B58;

/* Sets up the hover tank variant with model 0x7C: binds the model, configures the motion object and weapon mounts, places the side mount matrices and marks the tank ready. */ void func_802DB810(u8 *arg0) {
    f32 *mtxLeft;
    f32 *mtxRight;
    void *motionObj;

    uvDobjSetModel(*(s32 *)(arg0 + 4), 0x7C);
    uvDobjSetFlags(*(s32 *)(arg0 + 4), 3);
    motionObj = *(void **)(arg0 + 0x1A0);
    *(s32 *)(arg0 + 0x14) = 2;
    *(f32 *)(arg0 + 0x44) = 5.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)motionObj + 0xBC)))(arg0 + *(s16 *)((s8 *)motionObj + 0xB8), 0xA);
    mtxLeft = (f32 *)(arg0 + 0x498);
    func_802FD430(mtxLeft, 0xA);
    func_802FD418(mtxLeft, 4.0f);
    func_802FD424(mtxLeft, 5.5f);
    func_802FD400(mtxLeft, 7.5f);
    func_802FD40C(mtxLeft, 9.5f);
    func_80317114(arg0, 1, 0x3F800000, 0x21, 0x22);
    *(s32 *)(arg0 + 0x2A0) = 0x3C;
    *(s32 *)(arg0 + 0x2A4) = 0x3D;
    *(s32 *)(arg0 + 0x2A8) = 0x3D;
    *(s32 *)(arg0 + 0x2AC) = 0x3E;
    *(s32 *)(arg0 + 0x2B0) = 0x3F;
    *(s8 *)(arg0 + 0x5E8) = 0;
    func_802D515C(arg0 + 0x1A4, 0x41980000, 0x41900000);
    initWeaponMount((f32 *)(arg0 + 0xEDC), 1, (f32 *)(arg0 + 0x668), *(s32 *)(arg0 + 0x14));
    initWeaponMount((f32 *)(arg0 + 0x1070), 0xB, (f32 *)(arg0 + 0x6A8), *(s32 *)(arg0 + 0x14));
    initWeaponMount((f32 *)(arg0 + 0x1204), 0x1F, (f32 *)(arg0 + 0x6E8), *(s32 *)(arg0 + 0x14));
    mtxLeft = (f32 *)(arg0 + 0x728);
    mtxTranslateBy(mtxLeft, 0.0f, 12.5f, 0.0f);
    mtxRight = (f32 *)(arg0 + 0x1398);
    initWeaponMount(mtxRight, 0x16, mtxLeft, *(s32 *)(arg0 + 0x14));
    updateMountTargetFlag(mtxRight, arg0, mtxRight);
    *(f32 *)(arg0 + 0x70) = 600.0f;
    *(f32 *)(arg0 + 0x78) = 2160.0f;
    mtxLeft = (f32 *)(arg0 + 0x548);
    *(f32 *)(arg0 + 0x80) = D_80343B58;
    *(f32 *)(arg0 + 0x74) = 15.0f;
    *(f32 *)(arg0 + 0x7C) = 15.0f;
    *(f32 *)(arg0 + 0x84) = 20.0f;
    math_mtx4Identity(mtxLeft);
    mtxRight = (f32 *)(arg0 + 0x588);
    math_mtx4Identity(mtxRight);
    mtxTranslateBy(mtxLeft, -6.538f, -4.424f, 0.448f);
    mtxTranslateBy(mtxRight, 6.538f, -4.424f, 0.448f);
    func_80316920(*(s32 *)(arg0 + 0x770), mtxLeft);
    func_80316920(*(s32 *)(arg0 + 0x774), mtxRight);
    setupHvrTankParts(arg0);
    *(s8 *)(arg0 + 0x968) = 1;
}
