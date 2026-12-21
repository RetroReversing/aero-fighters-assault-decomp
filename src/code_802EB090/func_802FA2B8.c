#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f64 getTimerSeconds(s32);
s32 debugPrintf(void *, s16, s16, void *);
f32 func_802F91CC(s32, s16, s16, void *);
extern s32 D_80328E04;

/* Finds a script's ID in the two-slot script list and returns the seconds since that script started; returns -1 and logs if the ID is not found. */ f32 func_802FA2B8(u8 *scriptList, s16 scriptId) {
    u8 *entry;
    s32 slot;
    f32 startTime;
    s16 foundSlot;

    entry = scriptList;
    foundSlot = -1;
    for (slot = 0; slot != 2; slot++) {
        if (scriptId == *(s16 *)(entry + 8)) {
            foundSlot = slot;
            break;
        }
        entry += 2;
    }
    if (foundSlot == -1) {
        debugPrintf(&D_80328E04, scriptId, foundSlot, scriptList);
        return -1.0f;
    }
    startTime = func_802F91CC(*(s32 *)((s8 *)scriptList + foundSlot * 4), scriptId, foundSlot, scriptList);
    return (f32)(getTimerSeconds(0) - (f64)startTime);
}

