#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 isScriptTrackActive(void *arg0);

/* Returns 1 if any of up to two non-NULL script tracks in the 0-terminated list is active, else 0. */
s32 func_802FA208(s32 *tracks)
{
    s32 anyActive;
    s32 byteOffset;
    s32 *trackSlot;
    s32 track;

    anyActive = 0;
    byteOffset = 0;
    trackSlot = tracks;
    do {
        track = *trackSlot;
        if (track == 0) {
            break;
        }
        if (isScriptTrackActive((void *)track) != 0) {
            anyActive = 1;
        }
        byteOffset += 4;
        trackSlot++;
    } while (byteOffset != 8);
    return anyActive;
}

