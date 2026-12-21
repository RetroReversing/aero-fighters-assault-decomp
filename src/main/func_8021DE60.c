#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 copyStreamData(void *, void *, s32);
void debugPrintf(s32 *, s32);
extern void *chanState;
extern s32 sSeqModelNotInDatasetMsg;
extern s32 uvTSeqRecords;
/* Assigns sequence model modelIndex to a 0x18-byte sequence record, filling its loop count, first-entry value and 16-byte header copy; modelIndex 0xFFFF clears the record. */ void func_8021DE60(s32 recordIndex, s32 modelIndex)
{
  u8 *record;
  void *model;
  record = (u8 *) ((recordIndex * 0x18) + uvTSeqRecords);
  if (modelIndex == 0xFFFF)
  {
    *record = 0;
    return;
  }
  model = ((void **) (*((s32 *) (((u8 *) chanState) + 0x34))))[modelIndex];
  if (model == NULL)
  {
    debugPrintf(&sSeqModelNotInDatasetMsg, modelIndex);
    return;
  }
  *record = 1;
  if (((u8 *) model)[9] == 1)
  {
    record[2] = (u8) (((u8 *) model)[0] - 1);
  }
  else
  {
    record[2] = 0;
  }
  if (((u8 *) model)[0] != 0)
  {
    *((f32 *) (record + 4)) = *((f32 *) (((record[2] * 8) + (*((s8 **) (((u8 *) model) + 4)))) + 4));
  }
  copyStreamData(record + 8, model, 0x10);
}


