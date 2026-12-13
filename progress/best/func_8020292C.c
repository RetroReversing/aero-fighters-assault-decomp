s32 alSndpGetState();
s32 func_802011D0();
s32 func_802012BC();
s32 func_80202E78();
s32 func_80203654();
s32 fault_assert();
s32 func_80234E90();
extern void *gSfxPlayer;
extern char sFmtInsertingObjectInPlaylist[];
extern char sFmtCheckDeleteOneshot[];
extern char sFmtObjectExpunged[];
extern char sFmtObjectFirstInList[];
extern char sFmtObjectAlreadyHasVoice[];
extern char sFmtUvUpdatePlayListDone[];
extern char sFmtPriorityForObject[];
extern char sFmtLoopIndex[];
extern char sFmtNewPriority[];
extern char sFmtInsertingInPlaylist[];
extern char sFmtFlushingLastItem[];
extern char sFmtObjectHadVoice[];
extern char sFmtObjectHadVoiceAfterInsert[];
extern char sFmtObjectFlushed[];
extern char sFmtObjectLastInList[];
extern char sFmtObjectLastInListHasVoice[];
extern char sFmtUvUpdatePlayListDoneTail[];
extern char sFmtUsedVoices[];
extern char sFmtUvUpdatePlayListExit[];
extern u8 data_80256DC0;
extern u8 gActiveEmitterIds[];
extern char gVoiceSlotEmitterMap[];
extern s32 gActiveEmitterCount;
extern s32 gEmitterPool;
extern s32 gSfxSndHandles;
extern char sAssertUsedEmitters[];
extern char sFileNameAobj[];
extern char sFileNameAobjCopy[];
extern char sAssertSndpTarget[];
typedef struct 
{
  unsigned char pad_0[136];
  int field_88;
  unsigned char pad_8C[12];
  int field_98;
  unsigned char pad_9C[4];
  int field_A0;
  int field_A4;
  unsigned char pad_A8[5];
  unsigned char field_AD;
} __repair_record_temp_s0;
typedef struct 
{
  unsigned char pad_0[136];
  int field_88;
  unsigned char pad_8C[24];
  int field_A4;
} __repair_record_temp_v0;
void func_8020292C(u8 arg0)
{
  int __repair_literal;
  void *temp_v0;
  char temp_a1;
  register s32 sp50;
  s32 temp_a2;
  register s32 temp_t7;
  void *temp_a0;
  char *var_s2;
  char *var_v0;
  s32 temp_s1;
  register u8 temp_t9;
  u8 temp_v0_2;
  register u8 temp_v0_3;
  s32 var_a2;
  u8 var_a0;
  s32 var_s0;
  u8 temp_v0_4;
  void *temp_s0;
  s32 sp44;
  temp_t7 = arg0 * 0xB4;
  sp44 = temp_t7;
  sp50 = 0;
  temp_s0 = temp_t7 + gEmitterPool;
  if (gActiveEmitterCount >= 0x11)
  {
    fault_assert(sAssertUsedEmitters, sFileNameAobj, 0x353);
  }
  func_802011D0(sFmtInsertingObjectInPlaylist, arg0);
  if ((((__repair_record_temp_s0 *) temp_s0)->field_98 & 0x10) && (((__repair_record_temp_s0 *) temp_s0)->field_A0 == 8))
  {
    func_802011D0(sFmtCheckDeleteOneshot, arg0);
    __repair_literal = 2;
    func_80234E90(gSfxPlayer, *((s32 *) (gSfxSndHandles + ((*((u8 *) (((char *) (gEmitterPool + sp44)) + 0xAD))) * __repair_literal))));
    temp_a0 = gSfxPlayer;
    if ((*((s32 *) (((char *) temp_a0) + 0x3C))) == (-1))
    {
      fault_assert(sAssertSndpTarget, 0x361);
    }
    if (alSndpGetState(temp_a0) == 0)
    {
      func_80203654(((__repair_record_temp_s0 *) temp_s0)->field_AD);
      ((__repair_record_temp_s0 *) temp_s0)->field_AD = 0x11U;
      ((__repair_record_temp_s0 *) temp_s0)->field_A0 = 0;
      if (((__repair_record_temp_s0 *) temp_s0)->field_98 & 0x20)
      {
        func_802011D0(sFmtObjectExpunged, arg0);
        func_802012BC(temp_s0);
      }
    }
    else
    {
      goto block_9;
    }
  }
  else
  {
    block_9:
    if (gActiveEmitterCount == 0)
    {
      {
        func_802011D0(sFmtObjectFirstInList, arg0);
      }
      gActiveEmitterIds[0] = arg0;
      gActiveEmitterCount += 1;
      if ((*((u8 *) (((char *) (gEmitterPool + sp44)) + 0xAD))) != 0x11)
      {
        func_802011D0(sFmtObjectAlreadyHasVoice, arg0);
        *(gVoiceSlotEmitterMap + (*((u8 *) (((char *) (gEmitterPool + sp44)) + 0xAD)))) = arg0;
      }
      func_802011D0(sFmtUvUpdatePlayListDone, arg0);
      return;
    }

    temp_a1 = ((__repair_record_temp_s0 *) temp_s0)->field_A4 + ((__repair_record_temp_s0 *) temp_s0)->field_88;
    __repair_literal = temp_a1;
    func_802011D0(sFmtPriorityForObject, (u8) temp_a1, arg0);
    var_a2 = gActiveEmitterCount;
    var_s0 = 0;
    if (var_a2 > 0)
    {
      var_s2 = &data_80256DC0;
      loop_15:
      func_802011D0(sFmtLoopIndex, var_s0);

      temp_v0 = gEmitterPool + ((*((u8 *) var_s2)) * 0xB4);
      temp_s1 = ((__repair_record_temp_v0 *) temp_v0)->field_88 + ((__repair_record_temp_v0 *) temp_v0)->field_A4;
      func_802011D0(sFmtNewPriority, temp_s1);
      if (__repair_literal >= ((s32) temp_s1))
      {
        sp50 = 1;
        func_802011D0(sFmtInsertingInPlaylist);
        temp_a2 = gActiveEmitterCount;
        if (temp_a2 == 0x10)
        {
          func_802011D0(sFmtFlushingLastItem, *((u8 *) (((char *) (&gActiveEmitterIds[temp_a2])) + (-1))), (u8) temp_a2);
          var_a0 = *((u8 *) (((char *) (&gActiveEmitterIds[gActiveEmitterCount])) + (-1)));
          temp_v0_2 = *((u8 *) (((char *) (((s32) gEmitterPool) + (var_a0 * 0xB4))) + 0xAD));
          if (temp_v0_2 != 0x11)
          {
            *(gVoiceSlotEmitterMap + temp_v0_2) = 0xFF;
            func_802011D0(sFmtObjectHadVoice, arg0);
            var_a0 = *((u8 *) (((char *) (&gActiveEmitterIds[gActiveEmitterCount])) + (-1)));
          }
          func_80202E78(var_a0);
        }
        var_v0 = &gActiveEmitterIds[temp_a2];
        if (((s32) var_s0) < temp_a2)
        {
          do
          {
            var_a2 = (u8) (*((u8 *) (((char *) var_v0) + (-1))));
            var_v0 -= 1;
            *((u8 *) (((char *) var_v0) + 1)) = var_a2;
          }
          while (((u32) (&gActiveEmitterIds[var_s0])) < ((u32) var_v0));
        }
        {
          u8 __repair_narrow;
          __repair_narrow = arg0;
          *((u8 *) var_s2) = __repair_narrow;
        }
        temp_v0_3 = *((u8 *) (((char *) (gEmitterPool + ((int) sp44))) + 0xAD));
        if (temp_v0_3 != 0x11)
        {
          *(u16 *)(((long long) temp_v0_3) + (s32) gVoiceSlotEmitterMap) = arg0;
          do
          {
            func_802011D0(sFmtObjectHadVoiceAfterInsert, arg0, (u8) temp_a2);
          }
          while (0);
        }
      }
      var_a2 = gActiveEmitterCount;
      var_s2 += 1;
      ++var_s0;
      if ((((s32) var_s0) < var_a2) && (sp50 == 0))
      {
        goto loop_15;
      }
    }
    if ((sp50 == 0) && (var_s0 == 0x10))
    {
      func_802011D0(sFmtObjectFlushed, arg0, (u8) var_a2);
      temp_v0_4 = *((u8 *) (((char *) (gEmitterPool + sp44)) + 0xAD));
      if (temp_v0_4 != 0x11)
      {
        *(gVoiceSlotEmitterMap + temp_v0_4) = 0xFF;
      }
      func_80202E78(arg0);
      return;
    }
    if ((sp50 == 0) && (var_s0 == var_a2))
    {
      func_802011D0(sFmtObjectLastInList, arg0, (u8) var_a2);
      gActiveEmitterCount += 1;
      gActiveEmitterIds[var_s0] = arg0;
      if ((*((u8 *) (((char *) (gEmitterPool + ((s32) sp44))) + 0xAD))) != 0x11)
      {
        func_802011D0(sFmtObjectLastInListHasVoice, arg0);
        *(gVoiceSlotEmitterMap + (*((u8 *) (((char *) (gEmitterPool + sp44)) + 0xAD)))) = arg0;
      }
      func_802011D0(sFmtUvUpdatePlayListDoneTail, arg0);
      return;
    }
    if (var_a2 < 0x10)
    {
      unsigned temp_t7_2;
      do { temp_t7_2 = var_a2 + 1; } while (0);
      gActiveEmitterCount = temp_t7_2;
      var_a2 = temp_t7_2;
    }
    func_802011D0(sFmtUsedVoices, (u8) var_a2, (u8) var_a2);
    func_802011D0(sFmtUvUpdatePlayListExit);
  }
}

