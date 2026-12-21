#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void debugPrintf(void *, void *, void *);
s32 func_802AECD8(s32);
s32 func_802AEE00(s32);
void getVertAngleBetween(void *, void *);
void *getVehicleObj(s32);
extern s32 gVehicleManager;
extern u8 D_8032B8D4[];
extern u8 D_8032B8E8[];

/* Computes the elevation from an owner to a target vehicle, forcing the height to 450 or 50 for the two vehicles in gVehicleManager. */ void func_8031801C(u8 *owner, s32 target) {
    u8 ownerMtx[0x40];
    u8 targetMtx[0x40];
    u8 *vehicle;
    u8 *ownerComp;
    u8 *targetComp;
    u8 *targetVehicle;

    vehicle = *(u8 **)(owner + 0xC);
    if (vehicle == NULL) {
        debugPrintf(D_8032B8D4, D_8032B8E8, owner);
        *(s32 *)0 = 0x29A;
        vehicle = *(u8 **)(owner + 0xC);
    }
    ownerComp = *(u8 **)(vehicle + 0xD8);
    ((void (*)(void *, void *, void *))(*(s32 *)(ownerComp + 0x14)))(*(s16 *)(ownerComp + 0x10) + vehicle, ownerMtx, owner);
    targetVehicle = getVehicleObj(target);
    targetComp = *(u8 **)(targetVehicle + 0xD8);
    ((void (*)(void *, void *))(*(s32 *)(targetComp + 0x14)))(*(s16 *)(targetComp + 0x10) + targetVehicle, targetMtx);
    if (func_802AECD8(gVehicleManager) == target) {
        *(f32 *)(targetMtx + 0x38) = 450.0f;
    }
    if (func_802AEE00(gVehicleManager) == target) {
        *(f32 *)(targetMtx + 0x38) = 50.0f;
    }
    getVertAngleBetween(ownerMtx, targetMtx);
}
