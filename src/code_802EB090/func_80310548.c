#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s8 D_8032ABF4;
extern s8 D_8032ABF8;
extern s8 D_8032ABFC;
s32 setChanRecordState(s32, s32);
s32 setChanEnvId(s32, s32);
s32 setChanTerraId(s32, s32);
s32 loadLevelDs(s32);
s32 func_802AFFF8(void *, s32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 fillTileMap(s32, s32, s32);
s32 loadCraftSideLevels(void);

/* Starts an alternate stage session: clears the session timers and fade values, loads the stage resources, and sets the slot display state. */ s32 func_80310548(void *game, void *slot, f32 startValue) {
    void *slotObj;
    *(void **)((s8 *)game + 0x14) = slot;
    *(s32 *)((s8 *)game + 0x24) = 0;
    *(s8 *)((s8 *)game + 0x4A30) = 0;
    *(f32 *)((s8 *)game + 0x1C) = 0.0f;
    *(s8 *)((s8 *)game + 0x4A31) = 0;
    *(f32 *)((s8 *)game + 0x4A2C) = 0.0f;
    *(f32 *)((s8 *)game + 0x18) = startValue;
    loadLevelDs(0);
    loadLevelDs(1);
    loadLevelDs(0x2D);
    loadCraftSideLevels();
    loadLevelDs(0x16);
    loadLevelDs(0x15);
    loadLevelDs(0x13);
    loadLevelDs(0x11);
    loadLevelDs(0x3F);
    loadLevelDs(0x23);
    setChanRecordState(0, 3);
    setChanTerraId(0, *(s32 *)((s8 *)game + 0x24));
    setChanEnvId(0, 3);
    slotObj = *(void **)((s8 *)game + 0x14);
    *(s32 *)((s8 *)slotObj + 0x7168) = 3;
    setChanEnvId(0, 3);
    func_802AFFF8(*(void **)((s8 *)game + 0x14), 0x44610000);
    slotObj = *(void **)((s8 *)game + 0x14);
    *(s8 *)((s8 *)slotObj + 0x716C) = 1;
    slotObj = *(void **)((s8 *)game + 0x14);
    *(s8 *)((s8 *)slotObj + 0x716D) = 0x46;
    D_8032ABF4 = 0;
    D_8032ABF8 = 0;
    D_8032ABFC = 0;
    func_8030888C(game, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    slotObj = *(void **)((s8 *)game + 0x14); *(f32 *)((s8 *)slotObj + 0x7160) = 8.0f;
    fillTileMap(0, 0, 0);
    return 1;
}

