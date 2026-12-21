s32 allocIffFileSlot(s32);
s32 freeStreamCursor(s32);
s32 readStreamSegments(s32, s32 *, s32 *, s32, s32, s32);
s32 allocAndReadStreamWord(s32);
extern s32 *gResStreamPtrTableD;

/* Finds the COMM chunk with the given index in the resource stream and returns a heap copy of its first word, or 0 if no such chunk exists. */
s32 loadCommWordResource(s32 resIndex) {
    s32 streamHandle;
    s32 romOffset;
    s32 chunkAddr;
    register s32 result;

    result = 0;
    streamHandle = allocIffFileSlot(*gResStreamPtrTableD);
    if (readStreamSegments(streamHandle, &romOffset, &chunkAddr, 0x434F4D4D, resIndex, 1) != 0) {
        result = allocAndReadStreamWord(chunkAddr);
    }
    freeStreamCursor(streamHandle);
    return result;
}
