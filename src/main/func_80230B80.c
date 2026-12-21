#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void debugPrintf(const char *, ...);
s32 eepromWriteBlocks(void *, u8, void *, s32);
extern char sUvFileWriteNoEepromMsg[];
extern char sUvFileWriteOffsNotMultipleOf8Msg[];
extern char sUvFileWriteNbytesNotMultipleOf8Msg[];
extern char sUvFileWriteOffsPlusNbytesOverflowFmt[];
extern char sUvFileWriteErrorMsg[];
extern char gSiMesgQueue[];
extern s32 gEepromPresent;

/* Writes nbytes from buf to the EEPROM at byte offset offs; both must be multiples of 8 and offs+nbytes must fit in 0x208 bytes. Returns nbytes, or 0 on failure. */ s32 func_80230B80(void *buf, s32 offs, s32 nbytes) {
    if (gEepromPresent == 0) {
        debugPrintf(sUvFileWriteNoEepromMsg);
        return 0;
    }
    if (offs & 7) {
        debugPrintf(sUvFileWriteOffsNotMultipleOf8Msg);
        return 0;
    }
    if (nbytes & 7) {
        debugPrintf(sUvFileWriteNbytesNotMultipleOf8Msg);
        return 0;
    }
    if (offs + nbytes > 0x208) {
        debugPrintf(sUvFileWriteOffsPlusNbytesOverflowFmt, offs, nbytes, 0x208);
        return 0;
    }
    offs /= 8;
    if (eepromWriteBlocks(gSiMesgQueue, offs, buf, nbytes) != 0) {
        debugPrintf(sUvFileWriteErrorMsg);
        return 0;
    }
    return nbytes;
}



