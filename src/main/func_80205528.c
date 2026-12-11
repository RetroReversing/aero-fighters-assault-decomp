#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void alBnkfNew();
void *alHeapDBAlloc();
s32 func_80223840();
void func_802238F0();
void func_80223B30();
void func_8022B460();
void func_80231A24();
void alSeqpSetBank();
extern u32 gMusicSeqPlayer;
extern char sStrBankLoadMidiIdxRange[];
extern char gAudioHeap[];
extern s32 gMusicAlBank;
extern s32 *gMusicBankStreamPtrTable;
extern u16 gMusicBankCount;
void func_80205528(s32 arg0)
{
  s32 sp3C;
  s32 sp38;
  s32 sp34;
  void *sp30;
  s32 temp;
  if ((arg0 >= gMusicBankCount) || (gMusicBankStreamPtrTable[arg0] == 0))
  {
    func_80231A24(sStrBankLoadMidiIdxRange, arg0, gMusicBankCount);
    return;
  }
  temp = func_80223840(gMusicBankStreamPtrTable[arg0]);
  func_80223B30(temp, &sp34, &sp3C, 0x2E43544C, 0, 2);
  func_80223B30(temp, NULL, &sp38, 0x2E54424C, 0, 2);
  func_802238F0(temp);
  sp30 = alHeapDBAlloc(0, 0, gAudioHeap, 1, sp34);
  func_8022B460(sp30, sp3C, sp34);
  alBnkfNew(sp30, sp38);
  gMusicAlBank = *((s32 *) ((char *) sp30 + 4));
  alSeqpSetBank(gMusicSeqPlayer, gMusicAlBank);
}

