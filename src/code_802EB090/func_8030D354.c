#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 allocEntityId(void); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void setMountRange(void *, f32); /* matched callee */
void func_802D2704(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_802D2904(void *, f32); /* matched callee */
void setVehicleVelocity(void *, f32); /* matched callee */
void func_802D5068(void *, f32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void setVehicleState(void *, s32); /* matched callee */
void func_80318E7C(void *, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 uvDobjSetModel(s32, s32);                    /* extern */
void uvDobjSetFlags(s32, s32);                /* extern */
s32 debugPrintf(s32 *, s32 *, s32 *, s32); /* extern */
s32 initWeaponMount(void *, s32, f32 *, s32); /* extern */
f32 func_803096D8(float, s32, s32);           /* extern */
extern s32 D_8032AB34;
extern s32 D_8032AB48;
extern s32 D_8032AB68;

/* Initializes a tank actor of the given kind: allocates its dobj, sets its model and parts, and configures its matrices and speed. */ void func_8030D354(u8 *tank, s32 kind) {
    s32 modelId;
    f32 hitRadius;
    f32 speed;
    f32 mtx[16];

    if (*(s32 *)(tank + 4) == 0xFFFF) {
        *(s32 *)(tank + 4) = allocEntityId();
        if (*(s32 *)(tank + 4) == 0xFFFF) {
            debugPrintf(&D_8032AB34, &D_8032AB48, &D_8032AB68, 0x48);
        }
    }
    (*(void (**)(void *, s32))(*(u8 **)(tank + 0x1A0) + 0xB4))(tank + *(s16 *)(*(u8 **)(tank + 0x1A0) + 0xB0), 5);
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, 0.0f, 5.0f);
    switch (kind) {
        case 0x14:
            modelId = 0x81;
            hitRadius = 3.0f;
            speed = func_803096D8(4.0f, *(s32 *)(tank + 0x14), 0);
            initWeaponMount(tank + 0x364, 0x2A, mtx, *(s32 *)(tank + 0x14));
            initWeaponMount(tank + 0x4F8, 0x2C, mtx, *(s32 *)(tank + 0x14));
            break;
        case 0x15:
            modelId = 0x82;
            hitRadius = 7.0f;
            speed = func_803096D8(12.0f, *(s32 *)(tank + 0x14), 0);
            initWeaponMount(tank + 0x364, 0x29, mtx, *(s32 *)(tank + 0x14));
            initWeaponMount(tank + 0x4F8, 0x2C, mtx, *(s32 *)(tank + 0x14));
            break;
    }
    setMountYawRange(tank + 0x364, 180.0f);
    setMountPitchRange(tank + 0x364, 75.0f);
    setMountRollRange(tank + 0x364, 0.0f);
    setMountRange(tank + 0x364, 800.0f);
    setMountYawRange(tank + 0x4F8, 180.0f);
    setMountPitchRange(tank + 0x4F8, 75.0f);
    setMountRollRange(tank + 0x4F8, 0.0f);
    setMountRange(tank + 0x4F8, 600.0f);
    uvDobjSetModel(*(s32 *)(tank + 4), modelId);
    uvDobjSetFlags(*(s32 *)(tank + 4), 3);
    *(void **)(tank + 0xC) = tank + 0x1A4;
    (*(void (**)(void *))(*(u8 **)(tank + 0x27C) + 0x1C))(tank + 0x1A4 + *(s16 *)(*(u8 **)(tank + 0x27C) + 0x18));
    (*(void (**)(void *, s32))(*(u8 **)(tank + 0x27C) + 0xA4))(tank + 0x1A4 + *(s16 *)(*(u8 **)(tank + 0x27C) + 0xA0), *(s32 *)(tank + 4));
    setVehicleVelocity(tank + 0x1A4, 4.0f);
    func_802D2704(tank + 0x1A4, 2.0f);
    func_802D2904(tank + 0x1A4, 0.5f);
    func_802D2774(tank + 0x1A4, 1);
    func_802D5068(tank + 0x1A4, 2.0f);
    *(f32 *)(tank + 0x44) = hitRadius;
    func_80318E00(tank, speed);
    (*(void (**)(void *, s32))(*(u8 **)(tank + 0x1A0) + 0xBC))(tank + *(s16 *)(*(u8 **)(tank + 0x1A0) + 0xB8), kind);
    func_80318E7C(tank, 0);
    setVehicleState(tank, 2);
}

