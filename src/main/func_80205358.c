#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void freeStreamCursor(s32);
void *alBnkfNew(void *, s32);
void *alHeapDBAlloc(s32, s32, void *, s32, s32);
s16 alSndpAllocate(void *, s32);
s32 allocStreamCursor(s32, s32, u16);
s32 readStreamSegments(s32, s32 *, s32 *, s32, s32, s32);
s32 copyStreamData(void *, s32, s32);
s32 debugPrintf(void *, s32, u16);
extern void *gSfxPlayer;
extern u8 sFmtUvBankLoadSfxIdxRange[];
extern s32 gAudioHeap;
extern void *gSfxAlBank;
extern void *gSfxBankSubTable;
extern void *gSfxSndHandles;
extern s32 gSfxBankStreamPtrTable;
extern u16 gSfxBankCount;

/* Loads SFX bank bankIdx from its stream: reads the .CTL and .TBL chunks, builds the AL bank and sub-table, then allocates one sound handle per voice in gSfxPlayer. */ /* Loads SFX bank bankIdx from its stream: reads the LTC. and LBT. chunks, builds the AL bank and sub-table, then allocates one sound handle per voice in gSfxPlayer. */ void func_80205358(s32 bankIdx) {
    s32 bankData;
    s32 bankOffset;
    s32 bankSize;
    s32 streamPtr;
    s32 streamHandle;
    void *bankBuf;
    s32 voiceIdx;
    s32 handleOffset;
    s32 defaultSndp;

    if ((bankIdx >= (s32) gSfxBankCount) || (streamPtr = ((s32 *)gSfxBankStreamPtrTable)[bankIdx], (streamPtr == 0))) {
        debugPrintf(sFmtUvBankLoadSfxIdxRange, bankIdx, gSfxBankCount);
        return;
    }
    streamHandle = allocStreamCursor(streamPtr, bankIdx, gSfxBankCount);
    readStreamSegments(streamHandle, &bankSize, &bankData, 0x2E43544C, 0, 2);
    readStreamSegments(streamHandle, NULL, &bankOffset, 0x2E54424C, 0, 2);
    freeStreamCursor(streamHandle);
    bankBuf = alHeapDBAlloc(0, 0, &gAudioHeap, 1, bankSize);
    copyStreamData(bankBuf, bankData, bankSize);
    do { alBnkfNew(bankBuf, bankOffset); } while (0);
    do { gSfxAlBank = *(void **)((s8 *)bankBuf + 4); } while (0);
    gSfxBankSubTable = *(void **)((s8 *)gSfxAlBank + 0xC);
    gSfxSndHandles = alHeapDBAlloc(0, 0, &gAudioHeap, 1, *(s32 *)((s8 *)gSfxPlayer + 0x44) * 2);
    voiceIdx = 0;
    defaultSndp = *(s32 *)((s8 *)gSfxBankSubTable + 0x10);
    if (*(s32 *)((s8 *)gSfxPlayer + 0x44) > 0) {
        handleOffset = 0;
        do {
            *(s16 *)((s8 *)gSfxSndHandles + handleOffset) = alSndpAllocate(gSfxPlayer, defaultSndp);
            voiceIdx += 1;
            handleOffset += 2;
        } while (voiceIdx < *(s32 *)((s8 *)gSfxPlayer + 0x44));
    }
}

