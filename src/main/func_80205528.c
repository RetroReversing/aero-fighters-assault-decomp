#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void alBnkfNew();
void *alHeapDBAlloc();
s32 allocIffFileSlot();
void freeStreamCursor();
void readStreamSegments();
void copyStreamData();
void debugPrintf();
void alSeqpSetBank();
extern u32 gMusicSeqPlayer;
extern char sStrBankLoadMidiIdxRange[];
extern char gAudioHeap[];
extern s32 gMusicAlBank;
extern s32 *gMusicBankStreamPtrTable;
extern u16 gMusicBankCount;
/* Loads music bank bankIdx: reads its .CTL and .TBL chunks from the bank stream, builds an AL bank in the audio heap from them, and sets it on the music sequencer. */ void func_80205528(s32 bankIdx)
{
  s32 ctlOffset;
  s32 tblSize;
  s32 ctlSize;
  void *bankFile;
  s32 stream;
  if ((bankIdx >= gMusicBankCount) || (gMusicBankStreamPtrTable[bankIdx] == 0))
  {
    debugPrintf(sStrBankLoadMidiIdxRange, bankIdx, gMusicBankCount);
    return;
  }
  stream = allocIffFileSlot(gMusicBankStreamPtrTable[bankIdx]);
  readStreamSegments(stream, &ctlSize, &ctlOffset, 0x2E43544C, 0, 2);
  readStreamSegments(stream, NULL, &tblSize, 0x2E54424C, 0, 2);
  freeStreamCursor(stream);
  bankFile = alHeapDBAlloc(0, 0, gAudioHeap, 1, ctlSize);
  copyStreamData(bankFile, ctlOffset, ctlSize);
  alBnkfNew(bankFile, tblSize);
  gMusicAlBank = *((s32 *) ((char *) bankFile + 4));
  alSeqpSetBank(gMusicSeqPlayer, gMusicAlBank);
}

