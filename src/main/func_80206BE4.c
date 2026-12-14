#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    f32 unk4;
    u8 pad[0x1C];
} PendingEntry;

extern f32 sPendingSortSentinel;
extern s32 gPendingEntryCountA;
extern u8 *gPendingSortOrder;
extern PendingEntry *gPendingEntryListA;

void func_80206BE4(void) {
    s32 i;
    s32 j;
    f32 max;

    for (i = 0; i < gPendingEntryCountA; i++) {
        max = -1000000.0f;
        for (j = 0; j < gPendingEntryCountA; j++) {
            if (max < gPendingEntryListA[j].unk4) {
                gPendingSortOrder[i] = j;
                max = gPendingEntryListA[j].unk4;
            }
        }
        gPendingEntryListA[gPendingSortOrder[i]].unk4 = -gPendingEntryListA[gPendingSortOrder[i]].unk4;
    }

    for (i = 0; i < gPendingEntryCountA; i++) {
        if (gPendingEntryListA[i].unk4 < 0.0f) {
            gPendingEntryListA[i].unk4 = -gPendingEntryListA[i].unk4;
        }
    }
}

