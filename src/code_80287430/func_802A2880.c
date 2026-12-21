#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to acquirePoolSlot (matched), with its names changed by decompdecomp */
s32 debugPrintf();
s32 getVehicleActive();
s32 allocVehicleBlockMem();
extern char D_80324CD0[];
extern char D_80324CF0[];

/* Returns a handle from the second pool: reuses an idle handle if one exists, otherwise allocates a new slot up to maxCount. Logs and counts a failure when the pool is full. */ s32 func_802A2880(s32 *handles, u8 *countPtr, u8 maxCount, u8 *failCount, s32 name) {
    s32 *slotPtr;
    s32 result;
    u8 foundIndex;
    u8 found;
    u8 i;
    s32 handle;

    result = 0;
    found = 0;
    for (i = 0; i < *countPtr; i++) {
        handle = handles[i];
        if ((handle != 0) && (getVehicleActive(handle) == 0)) {
            foundIndex = i;
            found = 1;
            break;
        }
    }
    if (found != 0) {
        result = handles[foundIndex];
    } else if ((s32) i >= (s32) maxCount) {
        debugPrintf(D_80324CD0, name, *countPtr + 1, maxCount);
        *failCount += 1;
    } else {
        slotPtr = (s32 *)((u32)handles + (u32)i * 4);
        allocVehicleBlockMem(slotPtr);
        handle = *slotPtr;
        result = handle;
        if (handle == 0) {
            debugPrintf(D_80324CF0, 4, name);
        } else {
            *countPtr += 1;
        }
    }
    return result;
}

