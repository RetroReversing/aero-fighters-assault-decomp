#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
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

/* Sets up a hover tank: picks its model (the alternate one in the 0x1E stage or when flag 0x1D is set), resets its transforms, mounts and weapons, and places its two side-mounted matrices. */ void func_802DBA4C(u8 *tank) {
    s32 modelId;
    void *ctrlObj;
    f32 *mtxLeft;
    f32 *mtxRight;

    if ((tank[0x1D] != 0) || (sGameMode == 0x1E)) {
        modelId = 0x79;
    } else {
        modelId = 0x6C;
    }
    uvDobjSetModel(*(s32 *)(tank + 4), modelId);
    uvDobjSetFlags(*(s32 *)(tank + 4), 3);
    ctrlObj = *(void **)(tank + 0x1A0);
    *(s32 *)(tank + 0x14) = 1;
    *(f32 *)(tank + 0x44) = 1.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)ctrlObj + 0xBC)))((s8 *)tank + *(s16 *)((s8 *)ctrlObj + 0xB8), 9);
    mtxLeft = (f32 *)(tank + 0x498);
    func_802FD430(mtxLeft, 9);
    func_802FD418(mtxLeft, 4.0f);
    func_802FD424(mtxLeft, 5.5f);
    func_802FD400(mtxLeft, 7.5f);
    func_802FD40C(mtxLeft, 9.5f);
    func_80317114(tank, 1, 0x3F800000, 0x21, 0x22);
    *(s32 *)(tank + 0x2A0) = -1;
    *(s32 *)(tank + 0x2A4) = -1;
    *(s32 *)(tank + 0x2A8) = -1;
    *(s32 *)(tank + 0x2AC) = -1;
    if ((tank[0x1D] != 0) || (sGameMode == 0x1E)) {
        *(s32 *)(tank + 0x2A0) = 0x2C;
        *(s32 *)(tank + 0x2A4) = 0x2D;
        *(s32 *)(tank + 0x2B0) = 0x2B;
    }
    *(s8 *)(tank + 0x5E8) = 0;
    func_802D515C(tank + 0x1A4, 24.0f, 20.0f);
    initWeaponMount(tank + 0xEDC, 2, tank + 0x668, *(s32 *)(tank + 0x14));
    initWeaponMount(tank + 0x1070, 0xA, tank + 0x6A8, *(s32 *)(tank + 0x14));
    initWeaponMount(tank + 0x1204, 0x1E, tank + 0x6E8, *(s32 *)(tank + 0x14));
    initWeaponMount(tank + 0x1398, 0x14, tank + 0x728, *(s32 *)(tank + 0x14));
    mtxLeft = (f32 *)(tank + 0x548);
    *(f32 *)(tank + 0x74) = 15.0f;
    *(f32 *)(tank + 0x7C) = 15.0f;
    *(f32 *)(tank + 0x70) = 480.0f;
    *(f32 *)(tank + 0x78) = 600.0f;
    *(f32 *)(tank + 0x80) = 240.0f;
    *(f32 *)(tank + 0x84) = 20.0f;
    math_mtx4Identity(mtxLeft);
    mtxRight = (f32 *)(tank + 0x588);
    math_mtx4Identity(mtxRight);
    mtxTranslateBy(mtxLeft, -6.553f, -3.284f, 0.0f);
    mtxTranslateBy(mtxRight, 6.553f, -3.284f, 0.0f);
    func_80316920(*(s32 *)(tank + 0x770), mtxLeft);
    func_80316920(*(s32 *)(tank + 0x774), mtxRight);
    tank[0x1C] = 1;
}

