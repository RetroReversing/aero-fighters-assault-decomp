#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
u8 func_80318410(void *);
s32 func_80319260(void *);
s32 spawnUniqueWeapon(s32, void *);
s32 triggerVehicleRumble(s32, void *, s32);
void setFireBaseChanceMode1(void);
f32 scaleByLevelGap(void *, s32, f32, f32);
extern s32 gVehicleManager;
extern f64 D_803475F8;
extern f32 D_80347600;

/* Per-frame vehicle timer: while idle and dt is positive, counts down the timer at +0x4C by a level-scaled step and updates the active flags; returns and clears the vehicle's id once the timer runs out. */ s32 func_80319024(void *vehicle, f32 dt, f32 param, s32 arg3, u8 active) {
    s32 expiredId;
    f32 step;
    f32 stepUsed;
    f32 gapStep;
    f64 limitStep;
    void *ownerSub;
    void *part;
    void *owner;

    expiredId = 0;
    if ((*(f32 *)((s8 *)vehicle + 0x50) == 0.0f) && (dt > 0.0f)) {
        gapStep = scaleByLevelGap(vehicle, *(s32 *)((s8 *)vehicle + 0x44), param, dt);
        step = gapStep;
        if (*(s32 *)((s8 *)vehicle + 0x14) != 5) {
            limitStep = (f64)*(f32 *)((s8 *)vehicle + 0x48) * D_803475F8;
            if (limitStep < (f64)gapStep) {
                step = (f32)limitStep;
            }
        }
        stepUsed = step;
        if ((func_80318410(vehicle) == 0) || (func_80319260(vehicle) == 0)) {
            *(f32 *)((s8 *)vehicle + 0x4C) = *(f32 *)((s8 *)vehicle + 0x4C) - stepUsed;
        }
        if (active != 0) {
            *(f32 *)((s8 *)vehicle + 0x54) = 0.0f;
            *(f32 *)((s8 *)vehicle + 0x50) = 1.0f;
        } else {
            *(f32 *)((s8 *)vehicle + 0x54) = 0.0f;
            *(f32 *)((s8 *)vehicle + 0x50) = 0.0f;
        }
        if (func_80318410(vehicle) != 0) {
            setFireBaseChanceMode1();
            triggerVehicleRumble(gVehicleManager, vehicle, 0x3DA3D70A);
            owner = *(void **)((s8 *)vehicle + 0xC);
            { void *__fence_temp_v1; do { __fence_temp_v1 = owner; } while (0); ownerSub = *(void **)((s8 *)__fence_temp_v1 + 0xD8); }
            ((void (*)(void *, f32))(*(s32 *)((s8 *)ownerSub + 0xC4)))((s8 *)owner + *(s16 *)((s8 *)ownerSub + 0xC0), stepUsed * D_80347600);
        }
        do { part = *(void **)((s8 *)vehicle + 0x1A0);
        if (((s32 (*)(void *))(*(s32 *)((s8 *)part + 0x94)))((s8 *)vehicle + *(s16 *)((s8 *)part + 0x90)) != 0 && (*(u8 *)((s8 *)vehicle + 0x24) == 0) && (*(f32 *)((s8 *)vehicle + 0x4C) > 0.0f)) {
            spawnUniqueWeapon(gVehicleManager, vehicle);
        } } while (0);
    }
    if (*(f32 *)((s8 *)vehicle + 0x4C) <= 0.0f) {
        expiredId = *(s32 *)vehicle;
        *(s32 *)vehicle = 0;
    }
    return expiredId;
}

