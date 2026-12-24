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

s32 func_802086CC(Rec *list, s32 target, s32 filterFlags, s32 cmpMode, s32 cmpValue) {
    s32 i;
    s32 j;
    s32 k;
    Mid *mid;
    Leaf *leaf;
    Top *top;
    s32 entryId;
    s32 value;

    for (i = 0; i < list->count; i++) {
        top = &list->tops[i];
        for (j = 0; j < top->count; j++) {
            mid = &top->mids[j];
            for (k = 0; k < mid->count; k++) {
                leaf = &mid->leaves[k];
                entryId = leaf->field_0 & 0xFFF;
                if (filterFlags & 0x200) {
                    if (entryId == 0xFFF) {
                        continue;
                    }
                    value = getChanIdByIndex(entryId);
                    if ((cmpMode & 1) && (value != cmpValue)) {
                        continue;
                    }
                    if ((cmpMode & 2) && (cmpValue < value)) {
                        continue;
                    }
                    if ((cmpMode & 4) && (value < cmpValue)) {
                        continue;
                    }
                }
                if (filterFlags & 0x400) {
                    if ((cmpMode & 1) && (entryId != cmpValue)) {
                        continue;
                    }
                    if ((cmpMode & 2) && (cmpValue < entryId)) {
                        continue;
                    }
                    if ((cmpMode & 4) && (entryId < cmpValue)) {
                        continue;
                    }
                }
                if (addrInRangeList(target, leaf->field_C) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
