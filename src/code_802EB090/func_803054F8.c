#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 updateTargetLink(void *);
void updateObjectBursts(void *, f32, f32, s32 *, f32);
void actorDispatchMode(void *, f32, f32);

/* Updates the vehicle's body part objects: the main part always, and each weapon part only while its timer at +0xC2C..+0xC38 is running. */ void func_803054F8(u8 *vehicle, f32 dt, f32 timeScale) {
    void *partObj;
    s32 bodyPose[15];
    f32 damageScale;
    s8 *ops;

    ops = *(s8 **)(vehicle + 0x1A0);
    ((void (*)(s8 *, s32 *))(*(s32 **)(ops + 0x64)))(vehicle + *(s16 *)(ops + 0x60), bodyPose);
    if (vehicle[0xC55] != 0) {
        if (*(f32 *)(vehicle + 0xC2C) > 0.0f) {
            damageScale = updateTargetLink(vehicle);
            partObj = vehicle + 0x448;
            updateObjectBursts(partObj, dt, timeScale, bodyPose, damageScale);
            actorDispatchMode(partObj, dt, timeScale);
        }
        if (*(f32 *)(vehicle + 0xC30) > 0.0f) {
            damageScale = updateTargetLink(vehicle);
            partObj = vehicle + 0x5DC;
            updateObjectBursts(partObj, dt, timeScale, bodyPose, damageScale);
            actorDispatchMode(partObj, dt, timeScale);
        }
        if (*(f32 *)(vehicle + 0xC34) > 0.0f) {
            damageScale = updateTargetLink(vehicle);
            partObj = vehicle + 0x770;
            updateObjectBursts(partObj, dt, timeScale, bodyPose, damageScale);
            actorDispatchMode(partObj, dt, timeScale);
        }
        if (*(f32 *)(vehicle + 0xC38) > 0.0f) {
            damageScale = updateTargetLink(vehicle);
            partObj = vehicle + 0x904;
            updateObjectBursts(partObj, dt, timeScale, bodyPose, damageScale);
            actorDispatchMode(partObj, dt, timeScale);
        }
    }
    damageScale = updateTargetLink(vehicle);
    partObj = vehicle + 0xA98;
    updateObjectBursts(partObj, dt, timeScale, bodyPose, damageScale);
    actorDispatchMode(partObj, dt, timeScale);
}

