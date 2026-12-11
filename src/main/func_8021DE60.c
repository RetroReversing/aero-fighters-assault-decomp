#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022B460(void *, void *, s32);
void func_80231A24(s32 *, s32);
extern void *gChanState;
extern s32 sSeqModelNotInDatasetMsg;
extern s32 gRecordPool24;
void func_8021DE60(s32 arg0, s32 arg1)
{
  u8 *temp_v0;
  void *temp_a1;
  temp_v0 = (u8 *) ((arg0 * 0x18) + gRecordPool24);
  if (arg1 == 0xFFFF)
  {
    *temp_v0 = 0;
    return;
  }
  temp_a1 = ((void **) (*((s32 *) (((u8 *) gChanState) + 0x34))))[arg1];
  if (temp_a1 == NULL)
  {
    func_80231A24(&sSeqModelNotInDatasetMsg, arg1);
    return;
  }
  *temp_v0 = 1;
  if (((u8 *) temp_a1)[9] == 1)
  {
    temp_v0[2] = (u8) (((u8 *) temp_a1)[0] - 1);
  }
  else
  {
    temp_v0[2] = 0;
  }
  if (((u8 *) temp_a1)[0] != 0)
  {
    *((f32 *) (temp_v0 + 4)) = *((f32 *) (((temp_v0[2] * 8) + (*((s8 **) (((u8 *) temp_a1) + 4)))) + 4));
  }
  func_8022B460(temp_v0 + 8, temp_a1, 0x10);
}


