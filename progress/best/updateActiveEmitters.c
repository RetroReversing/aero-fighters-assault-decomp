s32 alSndpGetState();
s32 debugPrint();
s32 startEmitterVoice();
s32 applyEmitterVoice();
s32 dumpEmitterDebug();
s32 faultAssert();
s32 setSfxPlayerIndex();
extern void *gSfxPlayer;
extern char sFmtUvPlayVoicesBusy[];
extern char sFmtPlayingObject[];
extern char sFmtObjectGettingNewVoice[];
extern char sFmtCheckingObjectPlaying[];
extern char sFmtObjectIsPlaying[];
extern u8 gActiveEmitterIds;
extern u8 gVoiceSlotEmitterMap;
extern s32 gActiveEmitterCount;
extern s32 gEmitterPool;
extern s32 gSfxSndHandles;
extern u8 D_802513E0[];
extern char sFileNameAobjC[];
extern char sAssertSndpTargetExpr[];
void updateActiveEmitters(void)
{
  char *var_s0;
  s32 var_v0;
  u8 *temp_s0;
  s32 var_s1;
  s32 var_fp;
  char *var_s3;
  s32 temp_s2;
  u8 temp_s2_2;
  u8 temp_t2;
  void *temp_a0;
  u8 *__base_D_80256DD0;
  __base_D_80256DD0 = &gVoiceSlotEmitterMap;
  debugPrint(sFmtUvPlayVoicesBusy, gActiveEmitterCount);
  var_s3 = &gActiveEmitterIds;
  var_fp = 0;
  if (gActiveEmitterCount > 0)
  {
    do
    {
      debugPrint(sFmtPlayingObject, (s32) (*((u8 *) var_s3)));
      dumpEmitterDebug(*((u8 *) var_s3));
      temp_s2 = *((u8 *) var_s3);
      var_v0 = *((s32 *) (((char *) (((unsigned) gEmitterPool) + (temp_s2 * 0xB4))) + 0xA0));
      if (var_v0 == 0)
      {
        var_s1 = 0;
        if ((*__base_D_80256DD0) != 0xFF)
        {
          var_s0 = __base_D_80256DD0;
          loop_5:
          temp_t2 = *((u8 *) (((char *) var_s0) + 1));

          var_s0 += 1;
          do
          {
            do
            {
              do
              {
                var_s1 += 1;
              }
              while (0);
            }
            while (0);
          }
          while (0);
          if (temp_t2 != 0xFF)
          {
            if (var_s1 != 0xF)
            {
              goto loop_5;
            }
          }
        }
        temp_s0 = &__base_D_80256DD0[var_s1];
        debugPrint(sFmtObjectGettingNewVoice, (s32) temp_s2, *temp_s0, var_s1);
        var_v0 = (u8) (*((u8 *) var_s3));
        *temp_s0 = (int) var_v0;
        *((s8 *) (((char *) (gEmitterPool + (var_v0 * 0xB4))) + 0xAD)) = var_s1;
        startEmitterVoice(*((u8 *) var_s3));
        var_v0 = *((s32 *) (((char *) (gEmitterPool + (((((((((((*((u8 *) var_s3)) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) * 0xB4))) + 0xA0));
      }
      if (var_v0 == 1)
      {
        startEmitterVoice((*((u8 *) var_s3)) & 0xFF);
        var_v0 = *((s32 *) (((char *) (gEmitterPool + ((*((u8 *) var_s3)) * 0xB4))) + 0xA0));
      }
      if (var_v0 == 2)
      {
        debugPrint(sFmtCheckingObjectPlaying, (s32) ((*((u8 *) var_s3)) & 0xFFFFFFFFFFFFFFFFu));
        setSfxPlayerIndex(gSfxPlayer, *((s32 *) (gSfxSndHandles + ((*((u8 *) (((char *) (gEmitterPool + ((*((u8 *) var_s3)) * 0xB4))) + ((0, 0xAD))))) * 2))));
        temp_a0 = gSfxPlayer;
        if ((*((s32 *) (((char *) temp_a0) + 0x3C))) == (-1))
        {
          faultAssert(sFileNameAobjC, (D_802513E0 + 0x1000), 0x411);
        }
        if (alSndpGetState(gSfxPlayer) == 1)
        {
          debugPrint(sFmtObjectIsPlaying, (s32) (*((u8 *) var_s3)));
          *((s32 *) (((char *) (gEmitterPool + ((*((u8 *) var_s3)) * 0xB4))) + 0xA0)) = 8;
          *((s8 *) (((char *) (gEmitterPool + ((*((u8 *) var_s3)) * 0xB4))) + 0xB0)) = 0;
        }
      }
      if ((*((s32 *) (((char *) (((int) gEmitterPool) + ((*((u8 *) var_s3)) * 0xB4))) + 0xA0))) == 8)
      {
        applyEmitterVoice((*((u8 *) var_s3)) & 0xFF);
      }
      var_fp += 1;
      var_s3 += 1;
    }
    while (var_fp < gActiveEmitterCount);
  }
}

