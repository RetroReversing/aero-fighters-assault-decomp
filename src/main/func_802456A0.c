#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Same-name source lead: __osPfsSelectBank in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
/* identical to __osPfsSelectBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 func_80246660(s32, s32, s32, void *, s32);
/* Selects the controller pak bank: fills a 32-byte buffer with the bank byte (pfs+0x65) and writes it to pak address 0x400 through the pfs message queue. */ /* Selects the controller pak bank: fills a 32-byte buffer with the bank byte (pfs+0x65) and writes it to pak address 0x400. */ s32 func_802456A0(u8 *pfs) {
    u8 bankBuf[32];
    s32 i;
    s32 *queueField;

    for (i = 0; i < 32; i++) {
        bankBuf[i] = pfs[0x65];
    }
    queueField = (s32 *)(pfs + 4);
    return func_80246660(*queueField, *(s32 *)(pfs + 8), 0x400, bankBuf, 0);
}
