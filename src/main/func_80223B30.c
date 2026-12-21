#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 readStreamChunk(s32, s32, s32, s32);
s32 func_80223C3C(s32, s32, s32, s32);
extern char gStreamCursorTable[];

/* Reads stream chunks on a channel until a read returns 0, treating the end marker as a segment boundary that repeats markerCount times before the final mode applies; the channel's cursor entry is restored at the end. */ s32 func_80223B30(s32 channel, s32 romOff, s32 dstAddr, s32 endMarker, s32 markerCount, s32 lastMode) {
    s32 mode;
    s32 markers;
    void *cursor;
    s32 savedCount;
    s32 result;

    markers = 0;
    cursor = ((channel * 0x10) + gStreamCursorTable);
    savedCount = (*(s32 *)((char *)(((channel * 0x10) + gStreamCursorTable)) + 0xC));
    func_80223C3C(channel, romOff, dstAddr, endMarker);
    if (markerCount <= 0) {
        mode = lastMode;
    } else {
        mode = 2;
    }
    result = readStreamChunk(channel, romOff, dstAddr, mode);
    if (result != 0) {
loop_4:
        if (result == endMarker) {
            if (markers++ < markerCount) {
                if (markers >= markerCount) {
                    mode = lastMode;
                }
                goto block_8;
            }
        } else {
block_8:
            result = readStreamChunk(channel, romOff, dstAddr, mode);
            if (result != 0) {
                do { goto loop_4; } while (0);
            }
        }
    }
    (*(s32 *)((char *)(cursor) + 0xC)) = savedCount;
    return result;
}

