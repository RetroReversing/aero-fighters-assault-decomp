#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to acquirePoolSlot (matched), with its names changed by decompdecomp */
s32 debugPrintf();
s32 func_80320CE0();
s32 allocPoolSubBlockMem();
extern char D_80324E38[];
extern char D_80324E58[];

/* Duplicate of acquirePoolSlot: returns an existing free handle from the array, or allocates a new slot if there is room; logs when the pool is full. */ s32 func_802A2EB0(s32 *slots, u8 *usedCount, u8 capacity, u8 *failCount, s32 name) {
    s32 *slotPtr;
    s32 result;
    u8 foundIndex;
    u8 found;
    u8 i;
    s32 handle;

    result = 0;
    found = 0;
    for (i = 0; i < *usedCount; i++) {
        handle = slots[i];
        if ((handle != 0) && (func_80320CE0(handle) == 0)) {
            foundIndex = i;
            found = 1;
            break;
        }
    }
    if (found != 0) {
        result = slots[foundIndex];
    } else if ((s32) i >= (s32) capacity) {
        debugPrintf(D_80324E38, name, *usedCount + 1, capacity);
        *failCount += 1;
    } else {
        slotPtr = (s32 *)((u32)slots + (u32)i * 4);
        allocPoolSubBlockMem(slotPtr);
        handle = *slotPtr;
        result = handle;
        if (handle == 0) {
            debugPrintf(D_80324E58, 4, name);
        } else {
            *usedCount += 1;
        }
    }
    return result;
}

