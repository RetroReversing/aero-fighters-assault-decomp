#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void func_8021CEF8(s32, s32, f32, f32, s32);
extern void *gSlotBase;
extern void *D_80327724;
extern void *D_80327764;
extern void *D_8032777C;
extern void *D_80327794;

/* Tears down a menu screen: frees its sprite slot and object id, logs the teardown, unloads the menu's data and marks the game mode as 9 before starting the next screen. */ void func_802CD504(s8 *menu) {
    s32 dobjId;
    void *temp_t6;
    void *state;

    clearSpriteSlot(*(s32 *)(menu + 0x14));
    dobjId = *(s32 *)(menu + 0x78);
    if (dobjId != 0xFFFF) {
        uvDobjFreeId(dobjId);
    }
    resetSlotPair(*(s8 **)(menu + 8) + 0x10);
    if (*(u8 *)((s8 *)gSlotBase + 0x8F0) != 0) {
        debugPrintf(&D_80327724, &D_80327764);
    }
    debugPrintf(&D_8032777C, &D_80327794);
    resetGameMemory();
    loadLevelDs(0x14);
    updateGameMode(*(void **)(menu + 8));
    state = *(void **)(menu + 8);
    *(s32 *)((s8 *)state + 0x7168) = 9;
    setChanEnvId(0, 9);
    func_8021CEF8(9, 3, 0.0f, 0, 0);
}

