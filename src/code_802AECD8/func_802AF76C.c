#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80205AA0(s32, s32);
void func_80205B0C(s32, s32, void *);
void setChanRegion(s32, f32, f32, f32, f32, f32, f32);
void func_80205D70(s32, s32, s32, s32, s32);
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

    func_80205AA0(0, 1);
    setChanRegion(0, D_80340EE4 * 10.0f, D_80340EE8 * 10.0f, D_80340EEC * 10.0f, D_80340EF0 * 10.0f, 10.0f, D_80340EF4);
    func_80205D70(0, 0x10, 0x130, 0x10, 0xE0);
    func_80205B0C(0, 1, &func_802CE324);
    func_80205B0C(0, 0, &func_802CE348);
    math_mtx4Identity(stageState + 0x7174);
    /*__repair_chain_scope*/do { screenW = 0x120;
    screenH = 0xD0; } while (0);
    /*__repair_chain_scope*/do { *(f32 *)(stageState + 0x71B4) = (f32)screenW / 288.0f; } while (0);
    *(f32 *)(stageState + 0x71B8) = (f32)screenH / 208.0f;
    func_80205B0C(1, 1, &func_802CE390);
    *(s32 *)(stageState + 0x65B4) = 5;
    if (getVehicleActive(getObjectSlot(stageState, 2)) != 0) {
        slot = getObjectSlot(stageState, 2);
        slotClass = *(u8 **)(slot + 0x1A0);
        ((void (*)(void *, s32))(*(s32 *)(slotClass + 0xAC)))(*(s16 *)(slotClass + 0xA8) + slot, 0);
    }
}

