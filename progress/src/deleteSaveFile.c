typedef struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA[2];
    u16 unkE[9];
} Rec;

s32 initSaveFileSystem(s32);
s32 osPfsFileState(void *, s32, Rec *);
s32 osPfsDeleteFile(void *, u16, s32, u16 *, u16 *);
extern s32 gSiSaveBuf;

/* Initializes the controller pak on channel, looks up save file fileNo, and deletes it from the pak if found. */ s32 deleteSaveFile(s32 channel, s32 fileNo) {
    Rec fileState;
    s32 result;

    result = initSaveFileSystem(channel);
    if (result != 0) {
        return result;
    }
    result = osPfsFileState(&gSiSaveBuf, fileNo, &fileState);
    if (result == 0) {
        return osPfsDeleteFile(&gSiSaveBuf, fileState.unk8, fileState.unk4, fileState.unkE, fileState.unkA);
    }
    return result;
}
