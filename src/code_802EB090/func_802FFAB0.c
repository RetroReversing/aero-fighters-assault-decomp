#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 vehicleAllocLaunchFx(s32, s32 *);
void setVehicleMoveTarget(s32, void *, s32, s32, f32);
void copyVehicleMtxSlots(s32, s32 *);
f32 func_802D2574(void *);
void initVehicleSlots(void *);
void func_80317114(void *, s32, s32, s32, s32);
extern s32 D_80329314;
extern s32 gVehicleManager;
extern f32 D_80344E20;

/* Runs the vehicle's three-step path state: wait until the approach distance is reached, start a path, then advance along it at speed. */ void func_802FFAB0(u8 *vehicle, f32 approachDist, f32 speed) {
    s32 pathBuf[16];
    s8 *ops;
    f32 pathPos;

    ops = *(s8 **)(vehicle + 0x27C);
    (*(void (**)(s8 *, s32 *))(ops + 0x14))(vehicle + *(s16 *)(ops + 0x10) + 0x1A4, pathBuf);
    if (*(s32 *)(vehicle + 0x364) != 1) {
        func_80317114(vehicle, 0x35, 0x3F800000, 0xFF, 0xFF);
    } else {
        func_80317114(vehicle, 0xFF, 0x3F800000, 0xFF, 0xFF);
    }
    switch (*(s32 *)(vehicle + 0x364)) {
    case 1:
        if ((D_80344E20 <= approachDist) && (*(u8 *)(vehicle + 0x36C) == 0)) {
            *(s32 *)(vehicle + 0x364) = 2;
            setVehicleMoveTarget(gVehicleManager, vehicle, 0xC2680000, 0xC451C000, 49.0f);
        }
        break;
    case 2:
        ops = *(s8 **)(vehicle + 0x27C);
        (*(void (**)(s8 *, f32))(ops + 0x9C))(vehicle + *(s16 *)(ops + 0x98) + 0x1A4, 0.0f);
        D_80329314 = vehicleAllocLaunchFx(gVehicleManager, pathBuf);
        initVehicleSlots(vehicle);
        *(s32 *)(vehicle + 0x364) = 3;
        *(f32 *)(vehicle + 0x368) = 0.0f;
        break;
    case 3:
        if (D_80329314 != 0) {
            copyVehicleMtxSlots(D_80329314, pathBuf);
        }
        pathPos = func_802D2574(vehicle + 0x1A4) + 3.0f * speed;
        ops = *(s8 **)(vehicle + 0x27C);
        (*(void (**)(s8 *, f32))(ops + 0x9C))(vehicle + *(s16 *)(ops + 0x98) + 0x1A4, pathPos);
        *(f32 *)(vehicle + 0x368) = *(f32 *)(vehicle + 0x368) + speed;
        break;
    }
}
