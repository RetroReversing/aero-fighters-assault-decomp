#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void clearEntityFlags(s32, s32);
s32 allocEntityId(void);
void mtxTranslateBy(void *, f32, f32, f32);
void setMountYawRange(void *, f32);
void setMountPitchRange(void *, f32);
void setMountRollRange(void *, f32);
void setMountRange(void *, f32);
void func_802C57BC(void *, s32);
void func_802C57CC(void *, f32);
void func_802D5074(void *, char);
void func_80318E00(void *, f32);
void func_80318E7C(void *, s32);
void math_mtx4Identity(float *);
s32 uvDobjSetModel(s32, s32);
s32 uvDobjSetFlags(s32, s32);
s32 initWeaponMount(void *, s32, f32 *, s32);
f32 func_803096D8(f32, s32, s32);

/* Starts motion motionId on an actor: plays its animation through the vtable, sets the duration and offsets for that motion, then resets the matrix and the two sub-objects at +0x364 and +0x4F8. */ void func_802B3EE4(u8 *actor, s32 motionId) {
    f32 duration;
    f32 mtx[16];
    f32 offsetY;
    f32 offsetZ;
    u8 *vtbl;

    if (M2C_FIELD(actor, s32 *, 4) == 0xFFFF) {
        M2C_FIELD(actor, s32 *, 4) = allocEntityId();
    }
    uvDobjSetModel(M2C_FIELD(actor, s32 *, 4), motionId);
    if (motionId == 0x54) {
        clearEntityFlags(M2C_FIELD(actor, s32 *, 4), 3);
    } else {
        uvDobjSetFlags(M2C_FIELD(actor, s32 *, 4), 3);
    }
    if (motionId == 0x88) goto L88;
    if (motionId == 0x68) goto L68;
    if (motionId == 0x69) goto L69;
    if (motionId == 0x86) goto L86;
    if (motionId == 0x87) goto L87;
    if (motionId != 0x54) goto Ldone;
    goto L54;
L88:
    vtbl = *(u8 **)(actor + 0x1A0);
    M2C_FIELD(vtbl, void (**)(void *, s32), 0xBC)(*(s16 *)(vtbl + 0xB8) + actor, 0x1E);
    M2C_FIELD(actor, f32 *, 0x44) = 3.0f;
    duration = 8.0f;
    offsetY = 6.2f;
    offsetZ = -0.5f;
    goto Ldone;
L68:
    vtbl = *(u8 **)(actor + 0x1A0);
    M2C_FIELD(vtbl, void (**)(void *, s32), 0xBC)(*(s16 *)(vtbl + 0xB8) + actor, 0x11);
    M2C_FIELD(actor, f32 *, 0x44) = 3.0f;
    duration = 8.0f;
    offsetY = 5.0f;
    offsetZ = -1.0f;
    goto Ldone;
L69:
    vtbl = *(u8 **)(actor + 0x1A0);
    M2C_FIELD(vtbl, void (**)(void *, s32), 0xBC)(*(s16 *)(vtbl + 0xB8) + actor, 0x1B);
    M2C_FIELD(actor, f32 *, 0x44) = 1.0f;
    duration = 64.0f;
    offsetY = 10.7f;
    offsetZ = -0.5f;
    goto Ldone;
L86:
    vtbl = *(u8 **)(actor + 0x1A0);
    M2C_FIELD(vtbl, void (**)(void *, s32), 0xBC)(*(s16 *)(vtbl + 0xB8) + actor, 0x1C);
    M2C_FIELD(actor, f32 *, 0x44) = 2.0f;
    duration = 32.0f;
    offsetY = 4.6f;
    offsetZ = -0.5f;
    goto Ldone;
L87:
    vtbl = *(u8 **)(actor + 0x1A0);
    M2C_FIELD(vtbl, void (**)(void *, s32), 0xBC)(*(s16 *)(vtbl + 0xB8) + actor, 0x1D);
    M2C_FIELD(actor, f32 *, 0x44) = 7.0f;
    duration = 12.0f;
    offsetY = 6.2f;
    offsetZ = -0.5f;
    goto Ldone;
L54:
    vtbl = *(u8 **)(actor + 0x1A0);
    M2C_FIELD(vtbl, void (**)(void *, s32), 0xBC)(*(s16 *)(vtbl + 0xB8) + actor, 0x21);
    M2C_FIELD(actor, f32 *, 0x44) = 7.0f;
    duration = 12.0f;
    offsetY = 6.2f;
    offsetZ = -0.5f;
Ldone:
    M2C_FIELD(actor, void **, 0xC) = actor + 0x1A4;
    vtbl = *(u8 **)(actor + 0x27C);
    M2C_FIELD(vtbl, void (**)(void *), 0x1C)(*(s16 *)(vtbl + 0x18) + actor + 0x1A4);
    vtbl = *(u8 **)(actor + 0x27C);
    M2C_FIELD(vtbl, void (**)(void *, s32), 0xA4)(*(s16 *)(vtbl + 0xA0) + actor + 0x1A4, M2C_FIELD(actor, s32 *, 4));
    vtbl = *(u8 **)(actor + 0x27C);
    M2C_FIELD(vtbl, void (**)(void *, f32), 0x9C)(*(s16 *)(vtbl + 0x98) + actor + 0x1A4, 60.0f);
    func_802D5074(actor + 0x1A4, 1);
    vtbl = *(u8 **)(actor + 0x1A0);
    M2C_FIELD(vtbl, void (**)(void *, s32), 0xB4)(*(s16 *)(vtbl + 0xB0) + actor, 5);
    func_80318E00(actor, func_803096D8(duration, M2C_FIELD(actor, s32 *, 0x14), 0));
    func_80318E7C(actor, 0);
    M2C_FIELD(actor, f32 *, 0x690) = 0.0f;
    M2C_FIELD(actor, f32 *, 0x69C) = M2C_FIELD(actor, f32 *, 0x698) = 0.01f;
    M2C_FIELD(actor, f32 *, 0x694) = 0.0f;
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, offsetY, offsetZ);
    initWeaponMount(actor + 0x364, 0x29, mtx, M2C_FIELD(actor, s32 *, 0x14));
    setMountYawRange(actor + 0x364, 180.0f);
    setMountPitchRange(actor + 0x364, 45.0f);
    setMountRollRange(actor + 0x364, -75.0f);
    setMountRange(actor + 0x364, 750.0f);
    if (motionId == 0x54) {
        func_802C57BC(actor + 0x364, 0);
    }
    initWeaponMount(actor + 0x4F8, 0x2C, mtx, M2C_FIELD(actor, s32 *, 0x14));
    if ((motionId == 0x69) || (motionId == 0x54)) {
        func_802C57BC(actor + 0x4F8, 0);
    } else {
        func_802C57BC(actor + 0x4F8, 0x3E8);
    }
    func_802C57CC(actor + 0x4F8, 4.0f);
    setMountYawRange(actor + 0x4F8, 180.0f);
    setMountPitchRange(actor + 0x4F8, 75.0f);
    setMountRollRange(actor + 0x4F8, -75.0f);
    setMountRange(actor + 0x4F8, 750.0f);
    if ((motionId == 0x88) || (motionId == 0x54)) {
        M2C_FIELD(actor, s8 *, 0x68C) = 0;
        return;
    }
    M2C_FIELD(actor, s8 *, 0x68C) = 1;
}

