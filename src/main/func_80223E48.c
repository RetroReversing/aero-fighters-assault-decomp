#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u8 type;
    u8 pad01[0x17];
    u8 active;
    u8 pad19[3];
} ChannelRecord;

s32 readPadChannel(s32);
void debugPrintf(char *, ...);
extern char sIOUpdateControllerErrorMsg[];
extern char sUnknownControllerMsg[];
extern ChannelRecord gChannelRecords[6];
extern s32 gControllerConnectedMask;

/* Polls each active controller channel; returns 0 if a pad read fails or a channel type is unknown, otherwise 1 (1 also after reporting that no controller is connected). */ s32 func_80223E48(void) {
    s32 channel;

    if (gControllerConnectedMask == 0) {
        debugPrintf(sIOUpdateControllerErrorMsg);
        return 1;
    }
    for (channel = 0; channel < 6; channel++) {
        if (!gChannelRecords[channel].active) {
            continue;
        }
        switch (gChannelRecords[channel].type) {
            case 1:
                if (!readPadChannel(channel)) {
                    return 0;
                }
                break;
            default:
                debugPrintf(sUnknownControllerMsg, channel);
                return 0;
        }
    }
    return 1;
}

