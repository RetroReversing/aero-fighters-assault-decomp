#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetFlags(s32, s32);
void *getObjectSlot(s32, s32);
s32 fillTileMap(s32, s32, s32);
extern s32 gSlotBase;

/* Switches a round phase: phase 1 clears the tile map and runs the player-1 slot's callback; phases 2 and 3 set the state's anim code. */ void func_802992C0(void *state, s32 arg1, s32 phase) {
    s32 slotBase = gSlotBase;
    u8 *slot;
    void *slotVtbl;

    switch (phase) {
    case 1:
        fillTileMap(0, 0, 0);
        *(s8 *)((u8 *)state + 0xC28) = 0;
        slot = getObjectSlot(slotBase, 1);
        slotVtbl = *(void **)(slot + 0x1A0);
        ((void (*)(void *, s32))(*(s32 *)((u8 *)slotVtbl + 0xAC)))(*(s16 *)((u8 *)slotVtbl + 0xA8) + slot, 0);
        uvDobjSetFlags(*(s32 *)((u8 *)state + 0xB78), 0);
        break;
    case 2:
        *(s16 *)((u8 *)state + 0xB82) = 5;
        break;
    case 3:
        *(s16 *)((u8 *)state + 0xB82) = 0x13;
        break;
    }
}
