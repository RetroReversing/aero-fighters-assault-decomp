/* Reads ten index lists from the stream: a u16 count each, then the u16 entries, carved from the resource-load scratch buffer. */
typedef struct {
    u16 *data;
    u16 count;
} IdxList;

void readStreamBytes(void *dst, s32 *streamPos, u32 size);
void copyStreamData(u8 *dstAddr, s32 srcAddr, u32 size);
void debugPrintf(char *fmt, ...);
extern u16 gResLoadScratchBuf[1000];
extern u16 *gResLoadBufCursor;
extern IdxList *gResLoadChunkRecPtr;
extern char sDebugBumpUpNlvEMsg[];
extern char sDebugBumpUpNlvEMsgCopy[];
extern char sDebugBumpUpNlvEMsgChunk3[];
extern char sDebugBumpUpNlvEMsgChunk4[];
extern char sDebugBumpUpNlvEMsgChunk5[];
extern char sDebugBumpUpNlvEMsgChunk6[];
extern char sDebugBumpUpNlvEMsgChunk7[];
extern char sDebugBumpUpNlvEMsgChunk8[];
extern char sDebugBumpUpNlvEMsgChunk9[];
extern char sDebugBumpUpNlvEMsgChunk10[];

/* Reads ten index lists from the stream into the chunk record: each is a u16 count followed by u16 entries copied into the resource-load scratch buffer, with a debug warning if the buffer overflows. */ IdxList *readIndexLists(s32 stream) {
    IdxList *lists;

    lists = gResLoadChunkRecPtr;
    readStreamBytes(&lists[0].count, &stream, 2);
    lists[0].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[0].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsg);
    }
    copyStreamData((u8 *) lists[0].data, stream, lists[0].count * 2);
    stream += lists[0].count * 2;
    readStreamBytes(&lists[1].count, &stream, 2);
    lists[1].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[1].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgCopy);
    }
    copyStreamData((u8 *) lists[1].data, stream, lists[1].count * 2);
    stream += lists[1].count * 2;
    readStreamBytes(&lists[2].count, &stream, 2);
    lists[2].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[2].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgChunk3);
    }
    copyStreamData((u8 *) lists[2].data, stream, lists[2].count * 2);
    stream += lists[2].count * 2;
    readStreamBytes(&lists[3].count, &stream, 2);
    lists[3].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[3].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgChunk4);
    }
    copyStreamData((u8 *) lists[3].data, stream, lists[3].count * 2);
    stream += lists[3].count * 2;
    readStreamBytes(&lists[4].count, &stream, 2);
    lists[4].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[4].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgChunk5);
    }
    copyStreamData((u8 *) lists[4].data, stream, lists[4].count * 2);
    stream += lists[4].count * 2;
    readStreamBytes(&lists[5].count, &stream, 2);
    lists[5].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[5].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgChunk6);
    }
    copyStreamData((u8 *) lists[5].data, stream, lists[5].count * 2);
    stream += lists[5].count * 2;
    readStreamBytes(&lists[6].count, &stream, 2);
    lists[6].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[6].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgChunk7);
    }
    copyStreamData((u8 *) lists[6].data, stream, lists[6].count * 2);
    stream += lists[6].count * 2;
    readStreamBytes(&lists[7].count, &stream, 2);
    lists[7].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[7].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgChunk8);
    }
    copyStreamData((u8 *) lists[7].data, stream, lists[7].count * 2);
    stream += lists[7].count * 2;
    readStreamBytes(&lists[8].count, &stream, 2);
    lists[8].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[8].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgChunk9);
    }
    copyStreamData((u8 *) lists[8].data, stream, lists[8].count * 2);
    stream += lists[8].count * 2;
    readStreamBytes(&lists[9].count, &stream, 2);
    lists[9].data = gResLoadBufCursor;
    gResLoadBufCursor += lists[9].count;
    if (gResLoadBufCursor >= &gResLoadScratchBuf[1000]) {
        debugPrintf(sDebugBumpUpNlvEMsgChunk10);
    }
    copyStreamData((u8 *) lists[9].data, stream, lists[9].count * 2);
    return lists;
}
