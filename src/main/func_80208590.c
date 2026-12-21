#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initSaveFileSystem(s32 arg0);
/* Initializes the save file system on a channel; if that succeeds, queries the state of the given save file. */
s32 func_80208590(s32 channel, s32 fileNo, s32 state);
s32 osPfsFileState();
extern char gSiSaveBuf[];

s32 func_80208590(s32 channel, s32 fileNo, s32 state) {
    s32 initResult;
    initResult = initSaveFileSystem(channel);
    if (initResult != 0) {
        return initResult;
    } else {
        return osPfsFileState(gSiSaveBuf, fileNo, state);
    }
}
