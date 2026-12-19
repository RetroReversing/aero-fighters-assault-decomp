#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80231A24(const char *, ...);
s32 func_8023E1F0(void *, u8, void *, s32);
extern char sUvFileReadNoEepromMsg[];
extern char sUvFileReadOffsNotMultipleOf8Msg[];
extern char sUvFileReadNbytesNotMultipleOf8Msg[];
extern char sUvFileReadOffsPlusNbytesOverflowFmt[];
extern char sUvFileReadErrorMsg[];
extern char gSiMesgQueue[];
extern s32 gEepromPresent;

s32 func_80230C78(void *arg0, s32 arg1, s32 arg2) {
    if (gEepromPresent == 0) {
        func_80231A24(sUvFileReadNoEepromMsg);
        return 0;
    }
    if (arg1 & 7) {
        func_80231A24(sUvFileReadOffsNotMultipleOf8Msg);
        return 0;
    }
    if (arg2 & 7) {
        func_80231A24(sUvFileReadNbytesNotMultipleOf8Msg);
        return 0;
    }
    if ((arg1 + arg2) >= 0x209) {
        func_80231A24(sUvFileReadOffsPlusNbytesOverflowFmt, arg1, arg2, 0x208);
        return 0;
    }
    arg1 /= 8;
    if (func_8023E1F0(gSiMesgQueue, arg1, arg0, arg2) != 0) {
        func_80231A24(sUvFileReadErrorMsg);
        return 0;
    }
    return arg2;
}


