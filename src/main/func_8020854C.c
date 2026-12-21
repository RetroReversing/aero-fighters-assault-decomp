#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initSaveFileSystem(s32 channel);
s32 osPfsNumFiles();
extern char gSiSaveBuf[];

/* Initializes the controller pak on a channel and, if that succeeds, returns its file count. */
s32 func_8020854C(s32 channel, s32 maxFiles, s32 filesUsed) {
    s32 initResult;
    initResult = initSaveFileSystem(channel);
    if (initResult != 0) {
        return initResult;
    } else {
        return osPfsNumFiles(gSiSaveBuf, maxFiles, filesUsed);
    }
}
