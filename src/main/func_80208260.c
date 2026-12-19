#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80208230();
s32 osPfsFindFile();
s32 osPfsFileState();
s32 osPfsReadWriteFile();
extern char gSaveFileIdTag[];
extern char gSaveRecordIds[];
extern s32 gSaveHeaderParams;
extern char gSiSaveBuf[];

void func_80208260(s32 arg0, s32 arg1, u32 arg2, u32 *arg3)
{
    u32 sp4C;
    u32 pad[7];
    u32 sp2C;
    s32 sp28;

    sp4C = 0;
    if (arg3 == NULL) {
        arg3 = &sp4C;
    }
    if (func_80208230(arg0) != 0) {
        *arg3 = 0;
        return;
    }
    osPfsFindFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds, &sp28);
    osPfsFileState(gSiSaveBuf, sp28, &sp2C);
    if (arg2 < sp2C) {
        *arg3 = arg2;
    } else {
        *arg3 = sp2C;
    }
    osPfsReadWriteFile(gSiSaveBuf, sp28, 0, 0, *arg3, arg1);
}
