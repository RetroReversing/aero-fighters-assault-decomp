u16 getChanIdByIndex(s32);
s32 addrInRangeList(s32, s32);

typedef struct {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_C;
} Leaf;

typedef struct {
    Leaf *leaves;
    u8 count;
    u8 pad_5[0x1F];
} Mid;

typedef struct {
    Mid *mids;
    u8 count;
} Top;

typedef struct {
    u8 pad_0[8];
    Top *tops;
    u8 pad_C[4];
    u8 count;
} Rec;

/* Walks the nested entry list, skipping entries that fail the channel-id (0x200) or entry-id (0x400) comparison filters, and returns 1 if any remaining entry's address range contains addr. */ s32 listHasAddrMatch(Rec *list, s32 addr, s32 filterFlags, s32 cmpFlags, s32 cmpValue) {
    s32 i;
    s32 j;
    s32 k;
    Mid *subGroup;
    Leaf *leaf;
    Top *group;
    s32 entryIdx;
    s32 chanId;

    for (i = 0; i < list->count; i++) {
        group = &list->tops[i];
        for (j = 0; j < group->count; j++) {
            subGroup = &group->mids[j];
            for (k = 0; k < subGroup->count; k++) {
                leaf = &subGroup->leaves[k];
                entryIdx = leaf->field_0 & 0xFFF;
                if (filterFlags & 0x200) {
                    if (entryIdx == 0xFFF) {
                        continue;
                    }
                    chanId = getChanIdByIndex(entryIdx);
                    if ((cmpFlags & 1) && (chanId != cmpValue)) {
                        continue;
                    }
                    if ((cmpFlags & 2) && (cmpValue < chanId)) {
                        continue;
                    }
                    if ((cmpFlags & 4) && (chanId < cmpValue)) {
                        continue;
                    }
                }
                if (filterFlags & 0x400) {
                    if ((cmpFlags & 1) && (entryIdx != cmpValue)) {
                        continue;
                    }
                    if ((cmpFlags & 2) && (cmpValue < entryIdx)) {
                        continue;
                    }
                    if ((cmpFlags & 4) && (entryIdx < cmpValue)) {
                        continue;
                    }
                }
                if (addrInRangeList(addr, leaf->field_C) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
