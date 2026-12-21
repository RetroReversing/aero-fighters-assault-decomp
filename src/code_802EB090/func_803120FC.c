#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x280];
    s32 f280;
    u8 pad284[0x0C];
    s32 arr1[28];
    s32 count1;
    s32 arr2[27];
    s32 count2;
    s32 f374;
} S_803120FC;

/* Looks up the entry whose low 24-bit id matches entryId in the table's two id lists, records the full entryId in table->f374 on a hit, and returns 1 if found. */ u8 func_803120FC(S_803120FC *table, s32 entryId) {
    s32 keyId = entryId & 0xFFFFFF;
    s32 isFound = 0;
    s32 idx;
    for (idx = 0; idx < table->count1; idx++) {
        if (keyId == table->arr1[idx]) {
            isFound = 1;
            table->f374 = entryId;
            break;
        }
    }
    if (!isFound && keyId == table->f280) {
        table->f374 = entryId;
        isFound = 1;
    }
    if (!isFound) {
        for (idx = 0; idx < table->count2; idx++) {
            if (keyId == table->arr2[idx]) {
                isFound = 1;
                table->f374 = entryId;
                break;
            }
        }
    }
    return isFound;
}

