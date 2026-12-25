void debugPrintf();
s32 allocSpriteObj();
extern char D_80324970[];
extern char D_80324990[];

/* Returns a free sprite object from slotList, allocating a new one when none is free; counts a failure when the list is full. */ s32 acquireSpriteSlot(s32 *slotList, u8 *slotUsed, u8 slotMax, u8 *failures, s32 owner) {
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
        if (obj != 0) { if (slotList[idx]) {} if (*(u8 *)(obj + 0x18) == 0) {
            freeIndex = idx;
            hasFree = 1;
            break;
        }
        }
    }
    if (hasFree != 0) {
        result = slotList[freeIndex];
    } else if ((s32) idx >= (s32) slotMax) {
        debugPrintf(D_80324970, owner, *slotUsed + 1, slotMax);
        *failures += 1;
    } else {
        freeIndex = allocSpriteObj((s32 *)((u32)slotList + (u32)idx * 4));
        newObj = *(s32 *)((u32)slotList + (u32)idx * 4);
        result = newObj;
        if (newObj == 0) {
            if (freeIndex) {}
            debugPrintf(D_80324990, 4, owner);
        } else {
            *slotUsed += 1;
        }
    }
    return result;
}
