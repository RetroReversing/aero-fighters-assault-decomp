s32 alLink();
s32 alUnlink();
s32 fault_assert();
s32 osPiStartDma();
s32 osVirtualToPhysical();
extern s32 gAudioMsgPending;
extern char gAudioListHead[];
extern s32 gAudioFrameCounter;
extern s32 gAudioDmaIoMesgPool;
extern char gAudioTaskMesgQueue[];
s32 audioDmaRequest(u32 arg0_in_in, s32 arg1, s32 arg2)
{
  u32 arg0_in;
  u32 arg0;
  register s32 temp_s1;
  register s32 sp30;
  void *temp_s0;
  register s32 temp_v0_3;
  s32 __repair_temp_v0_3_1;
  s32 temp_t3;
  long temp_a3;
  void *temp_v0_2;
  long temp_v0;
  void *temp;
  arg0_in = arg0_in_in;
  arg0_in_in = 0;
  arg0 = arg0_in;
  arg0_in = 0;
  temp = *((void **) (((char *) gAudioListHead) + 4));
  temp_s0 = temp;
  temp_v0_2 = NULL;
  if (temp_s0 != NULL)
  {
    loop_1:
    temp_v0 = *((u32 *) (((char *) temp_s0) + 8));

    if (temp_v0 <= arg0)
    {
 if (1) { }
      temp_v0_2 = temp_s0;
      if ((temp_v0 + 0x800) >= (((int) arg0) + arg1))
      {
        *((s32 *) (((char *) temp_s0) + 0xC)) = (s32) (*(&gAudioFrameCounter));
        return osVirtualToPhysical(arg0, ((*((s32 *) (((char *) temp_s0) + 0x10))) + arg0) - temp_v0);
      }
      temp_s0 = *((void **) (((char *) temp_s0) + 0));
      if (temp_s0 == NULL)
      {
        goto block_5;
      }
      goto loop_1;
    }
    goto block_5;
  }
  block_5:
  temp_s0 = *((void **) (((char *) gAudioListHead) + 8));

  if (temp_s0 == NULL)
  {
    fault_assert("dmaPtr", "_audiomgr.c", 0x21A);
  }
  *((void **) (((char *) gAudioListHead) + 8)) = (void *) (*((void **) (((char *) temp_s0) + 0)));
  alUnlink(temp_s0);
  if (temp_v0_2 != NULL)
  {
    alLink(temp_s0, temp_v0_2, arg2);
      temp_v0_3 = arg0 & 1;
      temp_s1 = *((s32 *) (((char *) temp_s0) + 0x10));
  }
  else
  {
    void *temp_v0_2_a1;
    temp_v0_2_a1 = *((void **) (((char *) gAudioListHead) + 4));
    if (temp_v0_2_a1 != NULL)
    {
      *((void **) (((char *) gAudioListHead) + 4)) = temp_s0;
      *((void **) (((char *) temp_s0) + 0)) = temp_v0_2_a1;
      *((s32 *) (((char *) temp_s0) + 4)) = 0;
      *((void **) (((char *) temp_v0_2_a1) + 4)) = temp_s0;
    }
    else
    {
      *((void **) (((char *) gAudioListHead) + 4)) = temp_s0;
      *((void **) (((char *) temp_s0) + 0)) = NULL;
      *((s32 *) (((char *) temp_s0) + 4)) = 0;
    }
      temp_v0_3 = arg0 & 1;
      temp_s1 = *((s32 *) (((char *) temp_s0) + 0x10));
  }
  sp30 = temp_v0_3;
  temp_a3 = arg0 - ((unsigned) temp_v0_3);
  *((s32 *) (((char *) temp_s0) + 8)) = temp_a3;
  *((s32 *) (((char *) temp_s0) + 0xC)) = (s32) (*(&gAudioFrameCounter));
  __repair_temp_v0_3_1 = (gAudioMsgPending) * 0x18;
  gAudioMsgPending += 1;
  osPiStartDma(__repair_temp_v0_3_1 + gAudioDmaIoMesgPool, 1, 0, temp_a3, temp_s1, 0x800, gAudioTaskMesgQueue);
  return osVirtualToPhysical(temp_s1) + sp30;
}
