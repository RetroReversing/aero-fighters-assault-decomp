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
void func_8020835C(s32 arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    s32 dummy;
    struct { s32 w[8]; } state;
    u8 *buf;
    u32 size;
    s32 fileNo;
    s32 i;

    if (arg3 == NULL) {
        arg3 = &dummy;
    }
    if (initSaveFileSystem(arg0) != 0) {
        *arg3 = 0;
        return;
    }
    size = roundUpTo32(arg2);
    buf = __builtin_alloca(size);
    for (i = 0; i < arg2; i++) { buf[i] = arg1[i]; }
    for (; i < size; i++) { buf[i] = 0; }
    osPfsFindFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds, &fileNo);
    osPfsDeleteFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds);
    osPfsAllocateFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds, size, &fileNo);
    osPfsReadWriteFile(gSiSaveBuf, fileNo, 1, 0, size, buf);
    osPfsFileState(gSiSaveBuf, fileNo, &state);
    *arg3 = state.w[0];
}
