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
s32 updateMountTargetFlag(void *, void *, void *);
s32 func_802D515C(void *, s32, s32);
s32 initTwinEngineParts(void *);
s32 func_80317114(void *, s32, s32, s32, s32);
extern u8 gCraftSideFlag;

/* Initializes a twin-engine vehicle: sets its body model and flags, its two engine matrices, its weapon and turret mounts, and its size and speed fields. */ void func_802DBC90(u8 *vehicle) {
    void *turretMtx;
    void *turretMount;
    s32 modelId;
    void *model;

    if (gCraftSideFlag == 0) {
        modelId = 0x74;
    } else {
        modelId = 0x6E;
    }
    uvDobjSetModel(*(s32 *)(vehicle + 4), modelId);
    uvDobjSetFlags(*(s32 *)(vehicle + 4), 3);
    model = *(void **)(vehicle + 0x1A0);
    *(s32 *)(vehicle + 0x14) = 2;
    *(f32 *)(vehicle + 0x44) = 3.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)model + 0xBC)))((s8 *)vehicle + *(s16 *)((s8 *)model + 0xB8), 1);
    func_802FD430(vehicle + 0x498, 1);
    func_802FD418(vehicle + 0x498, 4.0f);
    func_802FD424(vehicle + 0x498, 4.0f);
    func_802FD400(vehicle + 0x498, 6.0f);
    func_802FD40C(vehicle + 0x498, 9.0f);
    func_80317114(vehicle, 1, 0x3F800000, 0x21, 0x22);
    *(s32 *)(vehicle + 0x2A0) = 0x18;
    *(s32 *)(vehicle + 0x2A4) = 0x1C;
    *(s32 *)(vehicle + 0x2A8) = 0x1A;
    *(s32 *)(vehicle + 0x2AC) = 0x1B;
    *(s32 *)(vehicle + 0x2B0) = 0x19;
    *(s8 *)(vehicle + 0x5E8) = 0;
    func_802D515C(vehicle + 0x1A4, 0x41200000, 0x41900000);
    math_mtx4Identity(vehicle + 0x548);
    math_mtx4Identity(vehicle + 0x588);
    initWeaponMount(vehicle + 0xEDC, 3, vehicle + 0x668, *(s32 *)(vehicle + 0x14));
    initWeaponMount(vehicle + 0x1070, 0xC, vehicle + 0x6A8, *(s32 *)(vehicle + 0x14));
    initWeaponMount(vehicle + 0x1204, 0x20, vehicle + 0x6E8, *(s32 *)(vehicle + 0x14));
    turretMtx = vehicle + 0x728;
    mtxTranslateBy(turretMtx, 0.0f, 10.0f, 0.0f);
    turretMount = vehicle + 0x1398;
    initWeaponMount(turretMount, 0x16, turretMtx, *(s32 *)(vehicle + 0x14));
    updateMountTargetFlag(turretMount, vehicle, turretMount);
    *(f32 *)(vehicle + 0x70) = 480.0f;
    *(f32 *)(vehicle + 0x78) = 1200.0f;
    *(f32 *)(vehicle + 0x80) = 600.0f;
    *(f32 *)(vehicle + 0x74) = 15.0f;
    *(f32 *)(vehicle + 0x7C) = 45.0f;
    *(f32 *)(vehicle + 0x84) = 20.0f;
    mtxTranslateBy(vehicle + 0x548, -5.58f, -2.868f, -0.212f);
    mtxTranslateBy(vehicle + 0x588, 5.58f, -2.868f, -0.212f);
    func_80316920(*(s32 *)(vehicle + 0x770), vehicle + 0x548);
    func_80316920(*(s32 *)(vehicle + 0x774), vehicle + 0x588);
    *(s8 *)(vehicle + 0x1C) = 1;
    initTwinEngineParts(vehicle);
    *(s8 *)(vehicle + 0x968) = 1;
}

