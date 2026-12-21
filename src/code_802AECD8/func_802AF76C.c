#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setChanRecordState(s32, s32);
void setChanCallback(s32, s32, void *);
void setChanRegion(s32, f32, f32, f32, f32, f32, f32);
void setChanRect(s32, s32, s32, s32, s32);
void *getObjectSlot(void *, s32);
s32 getVehicleActive(void *);
void math_mtx4Identity(void *);
extern f32 D_80340EE4;
extern f32 D_80340EE8;
extern f32 D_80340EEC;
extern f32 D_80340EF0;
extern f32 D_80340EF4;
extern s32 func_802CE324;
extern s32 func_802CE348;
extern s32 func_802CE390;

/* Sets up the stage viewport: rect, camera and draw callbacks, identity transform, 288x208 design scale, then resets the object in slot 2 if it passes its check. */ void func_802AF76C(u8 *stageState) {
    u8 *slot;
    u8 *slotClass;
    s32 screenW;
    s32 screenH;

    setChanRecordState(0, 1);
    setChanRegion(0, D_80340EE4 * 10.0f, D_80340EE8 * 10.0f, D_80340EEC * 10.0f, D_80340EF0 * 10.0f, 10.0f, D_80340EF4);
    setChanRect(0, 0x10, 0x130, 0x10, 0xE0);
    setChanCallback(0, 1, &func_802CE324);
    setChanCallback(0, 0, &func_802CE348);
    math_mtx4Identity(stageState + 0x7174);
    /*__repair_chain_scope*/do { screenW = 0x120;
    screenH = 0xD0; } while (0);
    /*__repair_chain_scope*/do { *(f32 *)(stageState + 0x71B4) = (f32)screenW / 288.0f; } while (0);
    *(f32 *)(stageState + 0x71B8) = (f32)screenH / 208.0f;
    setChanCallback(1, 1, &func_802CE390);
    *(s32 *)(stageState + 0x65B4) = 5;
    if (getVehicleActive(getObjectSlot(stageState, 2)) != 0) {
        slot = getObjectSlot(stageState, 2);
        slotClass = *(u8 **)(slot + 0x1A0);
        ((void (*)(void *, s32))(*(s32 *)(slotClass + 0xAC)))(*(s16 *)(slotClass + 0xA8) + slot, 0);
    }
}

