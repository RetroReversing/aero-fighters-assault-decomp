void debugPrintf();
s32 allocSubsystemStateObj();
extern char D_80324BF8[];
extern char D_80324C18[];

s32 func_802A24F0(s32 *slots, u8 *slotCount, u8 maxSlots, u8 *failCount, s32 ownerTag) {
    s32 handle;
    s32 result;
    u8 foundIndex;
    u8 found;
    u8 i;
    s32 h2;

    result = 0;
    found = 0;
    for (i = 0; i < *slotCount; i++) {
        handle = slots[i];
        if (handle != 0) { if (slots[i]) {} if (*(u8 *)(handle + 0x1305) == 0) {
            foundIndex = i;
            found = 1;
            break;
        }
        }
    }
    if (found != 0) {
        result = slots[foundIndex];
    } else if ((s32) i >= (s32) maxSlots) {
        debugPrintf(D_80324BF8, ownerTag, *slotCount + 1, maxSlots);
        *failCount += 1;
    } else {
        foundIndex = allocSubsystemStateObj((s32 *)((u32)slots + (u32)i * 4));
        h2 = *(s32 *)((u32)slots + (u32)i * 4);
        result = h2;
        if (h2 == 0) {
            if (foundIndex) {}
            debugPrintf(D_80324C18, 4, ownerTag);
        } else {
            *slotCount += 1;
        }
    }
    return result;
}
