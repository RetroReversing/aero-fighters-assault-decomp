#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 type;
    u8 pad01[0x17];
    u8 active;
    u8 pad19[3];
} ChannelRecord;

s32 func_80223F08(s32);
void func_80231A24(char *, ...);
extern char sIOUpdateControllerErrorMsg[];
extern char sUnknownControllerMsg[];
extern ChannelRecord gChannelRecords[6];
extern s32 gControllerConnectedMask;

s32 func_80223E48(void) {
    s32 i;

    if (gControllerConnectedMask == 0) {
        func_80231A24(sIOUpdateControllerErrorMsg);
        return 1;
    }
    for (i = 0; i < 6; i++) {
        if (!gChannelRecords[i].active) {
            continue;
        }
        switch (gChannelRecords[i].type) {
            case 1:
                if (!func_80223F08(i)) {
                    return 0;
                }
                break;
            default:
                func_80231A24(sUnknownControllerMsg, i);
                return 0;
        }
    }
    return 1;
}

