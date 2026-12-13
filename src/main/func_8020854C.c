#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80208230(s32 arg0);
s32 osPfsNumFiles();
extern char gSiSaveBuf[];

s32 func_8020854C(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret;
    ret = func_80208230(arg0);
    if (ret != 0) {
        return ret;
    } else {
        return osPfsNumFiles(gSiSaveBuf, arg1, arg2);
    }
}

