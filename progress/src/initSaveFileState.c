s32 initSaveFileSystem(s32 arg0);
/* Initializes the save file system on a channel; if that succeeds, queries the state of the given save file. */
s32 initSaveFileState(s32 channel, s32 fileNo, s32 state);
s32 osPfsFileState();
extern char gSiSaveBuf[];

s32 initSaveFileState(s32 channel, s32 fileNo, s32 state) {
    s32 initResult;
    initResult = initSaveFileSystem(channel);
    if (initResult != 0) {
        return initResult;
    } else {
        return osPfsFileState(gSiSaveBuf, fileNo, state);
    }
}
