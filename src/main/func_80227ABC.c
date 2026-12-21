#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 allocIffFileSlot(s32);
s32 freeStreamCursor(s32);
s32 readStreamSegments(s32, s32 *, s32 *, s32, s32, s32);
s32 func_80225534(s32);
extern s32 *gResStreamPtrTableC;

/* Finds the COMM chunk with the given index in the resource stream and returns its loaded table, or 0 if no such chunk exists. */
s32 func_80227ABC(s32 resIndex) {
    s32 streamHandle;
    s32 romOffset;
    s32 chunkAddr;
    register s32 result;

    result = 0;
    streamHandle = allocIffFileSlot(*gResStreamPtrTableC);
    if (readStreamSegments(streamHandle, &romOffset, &chunkAddr, 0x434F4D4D, resIndex, 1) != 0) {
        result = func_80225534(chunkAddr);
    }
    freeStreamCursor(streamHandle);
    return result;
}
