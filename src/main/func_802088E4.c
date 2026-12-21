#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
u16 func_802331E0(s32);
s32 addrInRangeList(s32, s32);

typedef struct {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_C;
    u8 pad_10[0x1C];
} Entry;

typedef struct {
    u8 pad_0[8];
    Entry *field_8;
    u16 field_C;
} Rec;

/* Returns 1 if any entry in the list passes the flag filters (0x200 compares its looked-up value, 0x400 its raw id, with cmpMode as eq/ge/le) and the target test; otherwise 0. */ s32 func_802088E4(Rec *list, s32 target, s32 filterFlags, s32 cmpMode, s32 cmpValue) {
    s32 idx;
    s32 entryId;
    s32 value;
    Entry *entry;

    for (idx = 0; idx < list->field_C; idx++) {
        entry = &list->field_8[idx];
        entryId = entry->field_0 & 0xFFF;
        if (filterFlags & 0x200) {
            if (entryId == 0xFFF) {
                continue;
            }
            value = func_802331E0(entryId);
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
        if (addrInRangeList(target, entry->field_C) != 0) {
            return 1;
        }
    }
    return 0;
}

