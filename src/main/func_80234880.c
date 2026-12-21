#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 flushSubmittedFrame();
s32 allocStreamCursor();
s32 freeStreamCursor();
s32 getStreamSize();
s32 getStreamTag();
s32 readStreamSegments();
s32 copyStreamData();
s32 uvMemAlloc();
s32 debugPrintf();
extern char sStrTooManyUserFiles[];
extern s32 gResStreamPtrTableK;
extern u16 gUserFileMaxCount;

/* Loads user file fileIndex from the stream table into a stream slot. Mode 2 returns the source address; mode 0 copies into a fresh aligned heap block; other modes copy to the fixed buffer at 0x803DA800. */ s32 func_80234880(s32 fileIndex, s32 mode) {
    s32 result;
    s32 srcAddr;
    s32 dstAddr;
    s32 slot;
    s32 size;
    unsigned slotIndex;

    srcAddr = *(s32 *)(gResStreamPtrTableK + ((u32)fileIndex * 4));
    flushSubmittedFrame();
    if (fileIndex >= (s32) gUserFileMaxCount) {
        debugPrintf(sStrTooManyUserFiles);
        return 0;
    }
    slotIndex = allocStreamCursor(srcAddr);
    slot = slotIndex;
    size = getStreamSize(slotIndex);
    if (getStreamTag(slot) == 0x55565257) {
        readStreamSegments(slot, &size, &srcAddr, 0x434F4D4D, 0, 0);
    }
    do { freeStreamCursor(slot); } while (0);
    if (mode == 2) {
        return srcAddr;
    }
    if (mode == 0) {
        dstAddr = uvMemAlloc(size, 8);
    } else {
        dstAddr = 0x803DA800;
    }
    result = dstAddr;
    copyStreamData(dstAddr, srcAddr, size);
    return result;
}

