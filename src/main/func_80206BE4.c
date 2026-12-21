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

/* Builds gPendingSortOrder, the pending entries ordered by their unk4 score, largest first. Each chosen entry's score is negated during the pass, and the signs are restored afterwards. */ void func_80206BE4(void) {
    s32 rank;
    s32 k;
    f32 best;

    for (rank = 0; rank < gPendingEntryCountA; rank++) {
        best = -1000000.0f;
        for (k = 0; k < gPendingEntryCountA; k++) {
            if (best < gPendingEntryListA[k].unk4) {
                gPendingSortOrder[rank] = k;
                best = gPendingEntryListA[k].unk4;
            }
        }
        gPendingEntryListA[gPendingSortOrder[rank]].unk4 = -gPendingEntryListA[gPendingSortOrder[rank]].unk4;
    }

    for (rank = 0; rank < gPendingEntryCountA; rank++) {
        if (gPendingEntryListA[rank].unk4 < 0.0f) {
            gPendingEntryListA[rank].unk4 = -gPendingEntryListA[rank].unk4;
        }
    }
}

