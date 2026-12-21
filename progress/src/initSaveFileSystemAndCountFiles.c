s32 initSaveFileSystem(s32 channel);
s32 osPfsNumFiles();
extern char gSiSaveBuf[];

/* Initializes the controller pak on a channel and, if that succeeds, returns its file count. */
s32 initSaveFileSystemAndCountFiles(s32 channel, s32 maxFiles, s32 filesUsed) {
    s32 initResult;
    initResult = initSaveFileSystem(channel);
    if (initResult != 0) {
        return initResult;
    } else {
        return osPfsNumFiles(gSiSaveBuf, maxFiles, filesUsed);
    }
}
