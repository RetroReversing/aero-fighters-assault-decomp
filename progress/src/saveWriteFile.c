s32 initSaveFileSystem();
u32 roundUpTo32();
s32 osPfsFindFile();
s32 osPfsFileState();
s32 osPfsReadWriteFile();
s32 osPfsDeleteFile();
s32 osPfsAllocateFile();
extern char gSaveFileIdTag[];
extern char gSaveRecordIds[];
extern s32 gSaveHeaderParams;
extern char gSiSaveBuf[];

/* Writes a save record to the controller pak: pads the data to a multiple of 32 bytes, deletes
   and recreates the file, writes it, and stores the new file's first state word in *result
   (into a dummy if result is NULL). */
void saveWriteFile(s32 channel, u8 *data, s32 size, s32 *result) {
    s32 dummy;
    struct { s32 w[8]; } state;
    u8 *buf;
    u32 paddedSize;
    s32 fileNo;
    s32 i;

    if (result == NULL) {
        result = &dummy;
    }
    if (initSaveFileSystem(channel) != 0) {
        *result = 0;
        return;
    }
    paddedSize = roundUpTo32(size);
    buf = __builtin_alloca(paddedSize);
    for (i = 0; i < size; i++) { buf[i] = data[i]; }
    for (; i < paddedSize; i++) { buf[i] = 0; }
    osPfsFindFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds, &fileNo);
    osPfsDeleteFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds);
    osPfsAllocateFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds, paddedSize, &fileNo);
    osPfsReadWriteFile(gSiSaveBuf, fileNo, 1, 0, paddedSize, buf);
    osPfsFileState(gSiSaveBuf, fileNo, &state);
    *result = state.w[0];
}
