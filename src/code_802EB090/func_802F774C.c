#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8021E6EC(f64, f64);
void func_802333A0(s32);
void clearSpriteSlot(s32);

/* Resets stage state: clears each of the six sprite slots that are in use (id != -1), then zeroes the stage's counters and flags. */ void func_802F774C(s8 *stage) {
    s32 slotId;

    func_8021E6EC(1.0, 1.0);
    slotId = *(s32 *)(stage + 0xC);
    if (slotId != -1) {
        clearSpriteSlot(slotId);
    }
    slotId = *(s32 *)(stage + 0x10);
    if (slotId != -1) {
        clearSpriteSlot(slotId);
    }
    slotId = *(s32 *)(stage + 0x14);
    if (slotId != -1) {
        clearSpriteSlot(slotId);
    }
    slotId = *(s32 *)(stage + 0x18);
    if (slotId != -1) {
        clearSpriteSlot(slotId);
    }
    slotId = *(s32 *)(stage + 0x1C);
    if (slotId != -1) {
        clearSpriteSlot(slotId);
    }
    slotId = *(s32 *)(stage + 0x20);
    if (slotId != -1) {
        clearSpriteSlot(slotId);
    }
    *(s32 *)(stage + 0x1D4) = 0;
    *(s32 *)(stage + 0x1D0) = 0;
    *(s32 *)(stage + 0x1CC) = 0;
    *(s32 *)(stage + 0xB8) = 0;
    *(s32 *)(stage + 0x10C) = 0;
    *(s32 *)(stage + 0x108) = 0;
    *(s32 *)(stage + 0x104) = 0;
    *(s32 *)(stage + 0x100) = 0;
    *(s32 *)(stage + 0x60) = 0;
    *(s8 *)(stage + 4) = 0;
    func_802333A0(1);
}
