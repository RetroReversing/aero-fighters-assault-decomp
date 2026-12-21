#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* identical to acquirePoolSlot (matched), with its names changed by decompdecomp */
s32 debugPrintf();
s32 func_80320CE0();
s32 func_802A57D0();
extern char D_80325078[];
extern char D_80325098[];

/* Returns an idle handle from the slot pool, or allocates a new one up to maxSlots. Logs and counts a failure when the pool is full. */ s32 func_802A3870(s32 *slots, u8 *slotCount, u8 maxSlots, u8 *failCount, s32 ownerTag) {
    s32 *slotPtr;
    s32 result;
    u8 foundIndex;
    u8 found;
    u8 i;
    s32 handle;

    result = 0;
    found = 0;
    for (i = 0; i < *slotCount; i++) {
        handle = slots[i];
        if ((handle != 0) && (func_80320CE0(handle) == 0)) {
            foundIndex = i;
            found = 1;
            break;
        }
    }
    if (found != 0) {
        result = slots[foundIndex];
    } else if ((s32) i >= (s32) maxSlots) {
        debugPrintf(D_80325078, ownerTag, *slotCount + 1, maxSlots);
        *failCount += 1;
    } else {
        slotPtr = (s32 *)((u32)slots + (u32)i * 4);
        func_802A57D0(slotPtr);
        handle = *slotPtr;
        result = handle;
        if (handle == 0) {
            debugPrintf(D_80325098, 4, ownerTag);
        } else {
            *slotCount += 1;
        }
    }
    return result;
}

