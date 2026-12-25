void debugPrintf();
s32 allocHudObj();
extern char D_80324A48[];
extern char D_80324A68[];

/* Returns a free object from slotList, allocating one with allocHudObj when none is free; counts a failure when the list is full. */ s32 findOrAllocPoolSlot(s32 *slotList, u8 *slotUsed, u8 slotMax, u8 *failures, s32 owner) {
    s32 obj;
    s32 result;
    u8 freeIndex;
    u8 hasFree;
    u8 idx;
    s32 newObj;

    result = 0;
    hasFree = 0;
    for (idx = 0; idx < *slotUsed; idx++) {
        obj = slotList[idx];
        if (obj != 0) { if (slotList[idx]) {} if (*(u8 *)(obj + 0x1) == 0) {
            freeIndex = idx;
            hasFree = 1;
            break;
        }
        }
    }
    if (hasFree != 0) {
        result = slotList[freeIndex];
    } else if ((s32) idx >= (s32) slotMax) {
        debugPrintf(D_80324A48, owner, *slotUsed + 1, slotMax);
        *failures += 1;
    } else {
        freeIndex = allocHudObj((s32 *)((u32)slotList + (u32)idx * 4));
        newObj = *(s32 *)((u32)slotList + (u32)idx * 4);
        result = newObj;
        if (newObj == 0) {
            if (freeIndex) {}
            debugPrintf(D_80324A68, 4, owner);
        } else {
            *slotUsed += 1;
        }
    }
    return result;
}
