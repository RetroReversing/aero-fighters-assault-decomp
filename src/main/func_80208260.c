#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initSaveFileSystem();
s32 osPfsFindFile();
s32 osPfsFileState();
s32 osPfsReadWriteFile();
extern char gSaveFileIdTag[];
extern char gSaveRecordIds[];
extern s32 gSaveHeaderParams;
extern char gSiSaveBuf[];

/* Reads the save file for a slot from the controller pak into dest, copying at most maxSize bytes and storing the size read in outSize (or a scratch value when outSize is NULL); outSize is 0 when the slot has no pak. */ void func_80208260(s32 slot, s32 dest, u32 maxSize, u32 *outSize)
{
    u32 zeroSize;
    u32 pad[7];
    u32 fileSize;
    s32 fileNo;

    zeroSize = 0;
    if (outSize == NULL) {
        outSize = &zeroSize;
    }
    if (initSaveFileSystem(slot) != 0) {
        *outSize = 0;
        return;
    }
    osPfsFindFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds, &fileNo);
    osPfsFileState(gSiSaveBuf, fileNo, &fileSize);
    if (maxSize < fileSize) {
        *outSize = maxSize;
    } else {
        *outSize = fileSize;
    }
    osPfsReadWriteFile(gSiSaveBuf, fileNo, 0, 0, *outSize, dest);
}
