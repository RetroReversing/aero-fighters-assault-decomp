#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void debugPrintf(const char *, ...);
s32 eepromReadBlocks(void *, u8, void *, s32);
extern char sUvFileReadNoEepromMsg[];
extern char sUvFileReadOffsNotMultipleOf8Msg[];
extern char sUvFileReadNbytesNotMultipleOf8Msg[];
extern char sUvFileReadOffsPlusNbytesOverflowFmt[];
extern char sUvFileReadErrorMsg[];
extern char gSiMesgQueue[];
extern s32 gEepromPresent;

/* Reads nbytes from the EEPROM at byte offset offs into buf; both must be multiples of 8 and offs+nbytes must fit in 0x208 bytes. Returns nbytes, or 0 on failure. */ s32 func_80230C78(void *buf, s32 offs, s32 nbytes) {
    if (gEepromPresent == 0) {
        debugPrintf(sUvFileReadNoEepromMsg);
        return 0;
    }
    if (offs & 7) {
        debugPrintf(sUvFileReadOffsNotMultipleOf8Msg);
        return 0;
    }
    if (nbytes & 7) {
        debugPrintf(sUvFileReadNbytesNotMultipleOf8Msg);
        return 0;
    }
    if ((offs + nbytes) >= 0x209) {
        debugPrintf(sUvFileReadOffsPlusNbytesOverflowFmt, offs, nbytes, 0x208);
        return 0;
    }
    offs /= 8;
    if (eepromReadBlocks(gSiMesgQueue, offs, buf, nbytes) != 0) {
        debugPrintf(sUvFileReadErrorMsg);
        return 0;
    }
    return nbytes;
}


