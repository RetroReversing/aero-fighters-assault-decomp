#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId(s32);
s32 setSubSlotState(s32, s32);
s32 setSpathObjActive(s32, s32);
void *getObjectSlot(s32, s32);
extern s32 gSlotBase;
extern s32 menuCursorFlags;

/* Tears down the global slot state: runs the slot teardown calls, clears menu cursor flags, then frees the dobj ids of obj. */ void func_80293FB8(void *obj) {
    s32 slots;
    s8 *slot;
    s32 *slotVtbl;

    slots = gSlotBase;
    setSubSlotState(slots + 0x78, 3);
    setSpathObjActive(slots + 0x20, 0);
    slot = getObjectSlot(slots, 1);
    slotVtbl = *(s32 **)(slot + 0x1A0);
    ((void (*)(s32, s32))(*(s32 *)((s8 *)slotVtbl + 0xBC)))(*(s16 *)((s8 *)slotVtbl + 0xB8) + (s32)slot, 0xFFFF);
    *(s16 *)((s8 *)&menuCursorFlags + 0x52) = 0;
    *(s8 *)((s8 *)&menuCursorFlags + 0x65) = 1;
    uvDobjFreeId(*(s32 *)((s8 *)obj + 0xC8));
    uvDobjFreeId(*(s32 *)((s8 *)obj + 0x78));
}
