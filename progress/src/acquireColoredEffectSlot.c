void debugPrintf();
s32 func_802A5674();
s32 getFlag14();
extern char D_80324FA0[];
extern char D_80324FC0[];

/* Returns a free colored-effect block from a fixed slot table: reuses an inactive slot, or allocates a new block into the next slot if there's room; otherwise counts a failure and prints a debug message. */ s32 acquireColoredEffectSlot(s32 *slots, u8 *slotCount, u8 maxSlots, u8 *failCount, s32 ownerTag) {
    s32 block;
    s32 result;
    u8 freeIndex;
    u8 haveFree;
    u8 index;
    s32 newBlock;

    result = 0;
    haveFree = 0;
    for (index = 0; index < *slotCount; index++) {
        block = slots[index];
        if (block != 0) { if (slots[index]) {} if (*(u8 *)(block + 0x14) == 0) {
            freeIndex = index;
            haveFree = 1;
            break;
        }
        }
    }
    if (haveFree != 0) {
        result = slots[freeIndex];
    } else if ((s32) index >= (s32) maxSlots) {
        debugPrintf(D_80324FA0, ownerTag, *slotCount + 1, maxSlots);
        *failCount += 1;
    } else {
        freeIndex = func_802A5674((s32 *)((u32)slots + (u32)index * 4));
        newBlock = *(s32 *)((u32)slots + (u32)index * 4);
        result = newBlock;
        if (newBlock == 0) {
            if (freeIndex) {}
            debugPrintf(D_80324FC0, 4, ownerTag);
        } else {
            *slotCount += 1;
        }
    }
    return result;
}
