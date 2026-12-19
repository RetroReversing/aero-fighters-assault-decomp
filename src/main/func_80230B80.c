#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80231A24(const char *, ...);
s32 func_8023E0B0(void *, u8, void *, s32);
extern char sUvFileWriteNoEepromMsg[];
extern char sUvFileWriteOffsNotMultipleOf8Msg[];
extern char sUvFileWriteNbytesNotMultipleOf8Msg[];
extern char sUvFileWriteOffsPlusNbytesOverflowFmt[];
extern char sUvFileWriteErrorMsg[];
extern char gSiMesgQueue[];
extern s32 gEepromPresent;

s32 func_80230B80(void *arg0, s32 arg1, s32 arg2) {
    if (gEepromPresent == 0) {
        func_80231A24(sUvFileWriteNoEepromMsg);
        return 0;
    }
    if (arg1 & 7) {
        func_80231A24(sUvFileWriteOffsNotMultipleOf8Msg);
        return 0;
    }
    if (arg2 & 7) {
        func_80231A24(sUvFileWriteNbytesNotMultipleOf8Msg);
        return 0;
    }
    if (arg1 + arg2 > 0x208) {
        func_80231A24(sUvFileWriteOffsPlusNbytesOverflowFmt, arg1, arg2, 0x208);
        return 0;
    }
    arg1 /= 8;
    if (func_8023E0B0(gSiMesgQueue, arg1, arg0, arg2) != 0) {
        func_80231A24(sUvFileWriteErrorMsg);
        return 0;
    }
    return arg2;
}



