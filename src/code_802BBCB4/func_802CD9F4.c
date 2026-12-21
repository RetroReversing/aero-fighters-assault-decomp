#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 allocEntityId(void);
void debugPrintf(void *, void *, void *, s32);
void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
void math_mtx4Identity(f32 *);
void mtxTranslateBy(f32 *, s32, s32, s32);
void mtxRotateAxis(f32 *, s32, s32);
void initWeaponMount(void *, s32, f32 *, s32);
void setMountRange(void *, s32);
void func_802C57CC(void *, s32);
void setMountYawRange(void *, s32);
void setMountPitchRange(void *, s32);
void setMountRollRange(void *, s32);
void setPartZRotation(void *, s32);
void func_802D2774(void *, s32);
f32 func_803096D8(float, s32, s32);
void func_80318E00(void *, f32);
extern s32 D_803277B4;
extern s32 D_803277C8;
extern s32 D_803277E8;

/* Initializes a metgov vehicle: allocates and sets up its body dobj with a transform, then configures its two weapon mounts and their angle ranges. */ void func_802CD9F4(u8 *vehicle) {
    f32 bodyMtx[16];
    f32 mountMtx[16];
    s32 dobjId;

    dobjId = allocEntityId();
    *(s32 *)(vehicle + 4) = dobjId;
    if (dobjId == 0xFFFF) {
        debugPrintf(&D_803277B4, &D_803277C8, &D_803277E8, 0x47);
    }
    uvDobjSetModel(*(s32 *)(vehicle + 4), 0x11);
    uvDobjSetFlags(*(s32 *)(vehicle + 4), 3);
    math_mtx4Identity(bodyMtx);
    mtxTranslateBy(bodyMtx, 0xC54B1800, 0x43AB199A, 0x41C80000);
    mtxRotateAxis(bodyMtx, 0x4096CBE8, 0x7A);
    *(void **)(vehicle + 0xC) = vehicle + 0x1A4;
    ((void (*)(void *))(*(s32 *)((s8 *)*(void **)(vehicle + 0x27C) + 0x1C)))((s8 *)vehicle + *(s16 *)((s8 *)*(void **)(vehicle + 0x27C) + 0x18) + 0x1A4);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)*(void **)(vehicle + 0x27C) + 0xA4)))((s8 *)vehicle + *(s16 *)((s8 *)*(void **)(vehicle + 0x27C) + 0xA0) + 0x1A4, *(s32 *)(vehicle + 4));
    ((void (*)(void *, f32 *))(*(s32 *)((s8 *)*(void **)(vehicle + 0x27C) + 0xAC)))((s8 *)vehicle + *(s16 *)((s8 *)*(void **)(vehicle + 0x27C) + 0xA8) + 0x1A4, bodyMtx);
    ((void (*)(void *, f32))(*(s32 *)((s8 *)*(void **)(vehicle + 0x27C) + 0x9C)))((s8 *)vehicle + *(s16 *)((s8 *)*(void **)(vehicle + 0x27C) + 0x98) + 0x1A4, 0.0f);
    setPartZRotation(vehicle + 0x1A4, 0x43870000);
    func_802D2774(vehicle + 0x1A4, 1);
    *(f32 *)(vehicle + 0x44) = 2.0f;
    func_80318E00(vehicle, func_803096D8(1000.0f, 2, 1));
    ((void (*)(void *, s32))(*(s32 *)((s8 *)*(void **)(vehicle + 0x1A0) + 0xB4)))((s8 *)vehicle + *(s16 *)((s8 *)*(void **)(vehicle + 0x1A0) + 0xB0), 2);
    *(s32 *)(vehicle + 0x280) = 0;
    *(s16 *)(vehicle + 0x284) = 0;
    *(f32 *)(vehicle + 0x28C) = 0.0f;
    *(f32 *)(vehicle + 0x290) = 0.0f;
    *(f32 *)(vehicle + 0xB4) = 0.0f;
    *(f32 *)(vehicle + 0xB0) = 11.0f;
    math_mtx4Identity(mountMtx);
    initWeaponMount(vehicle + 0x294, 0x28, mountMtx, 2);
    setMountRange(vehicle + 0x294, 0x451C4000);
    func_802C57CC(vehicle + 0x294, 0x40A00000);
    setMountYawRange(vehicle + 0x294, 0x42B40000);
    setMountPitchRange(vehicle + 0x294, 0x42340000);
    setMountRollRange(vehicle + 0x294, 0xC2340000);
    math_mtx4Identity(mountMtx);
    initWeaponMount(vehicle + 0x428, 0x28, mountMtx, 2);
    setMountRange(vehicle + 0x428, 0x451C4000);
    func_802C57CC(vehicle + 0x428, 0x40A00000);
    setMountYawRange(vehicle + 0x428, 0x42B40000);
    setMountPitchRange(vehicle + 0x428, 0x42340000);
    setMountRollRange(vehicle + 0x428, 0xC2340000);
}

