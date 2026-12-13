s32 alSndpSetFXMix();
s32 alSndpSetPan();
s32 alSndpSetPitch();
s32 alSndpSetVol();
s32 func_802011D0();
s32 fault_assert();
s32 func_80234E90();
extern void *gSfxPlayer;
extern char sFmtUpdatingVoiceOnObject[];
extern s32 gEmitterPool;
extern s32 gSfxSndHandles;
typedef struct 
{
  unsigned char pad_0[60];
  int field_3C;
  unsigned char pad_40[109];
  unsigned char field_AD;
  unsigned char field_AE;
} __repair_record_temp_a0;
void func_80203464(s32 arg0)
{
  s32 *__base_D_8025B988;
  s32 *__base_D_80256DE4;
  s16 var_a1;
  s32 temp_a2;
  s32 temp_s0;
  u8 var_v1;
  void *temp_a0;
  temp_a2 = 0xFF & arg0;
  arg0 = temp_a2 * 0xB4;
  __base_D_80256DE4 = &gEmitterPool;
  func_802011D0(sFmtUpdatingVoiceOnObject, *((u8 *) (((char *) ((*__base_D_80256DE4) + arg0)) + 0xAD)));
  temp_a0 = (*__base_D_80256DE4) + arg0;
  var_v1 = ((__repair_record_temp_a0 *) temp_a0)->field_AD;
  if (((s32) var_v1) >= 0x10)
  {
    fault_assert("_aemits[ object ]. playVoice < AUD_NSFX_VOICES", "_aobj.c", 0x453);
    temp_a0 = (*__base_D_80256DE4) + arg0;
    var_v1 = ((__repair_record_temp_a0 *) temp_a0)->field_AD;
  }
  __base_D_8025B988 = &gSfxSndHandles;
  if ((*((s16 *) ((*__base_D_8025B988) + (var_v1 * 2)))) < (temp_a2 * 0))
  {
    fault_assert("sfxId[ _aemits[ object ]. playVoice] >= 0", "_aobj.c", 0x454);
    temp_a0 = (*__base_D_80256DE4) + arg0;
  }
  if (((s32) ((__repair_record_temp_a0 *) temp_a0)->field_AE) < 0x80)
  {
    var_a1 = *((s16 *) ((*__base_D_8025B988) + (((__repair_record_temp_a0 *) temp_a0)->field_AD * 2)));
  }
  else
  {
    fault_assert("( ALPan ) _aemits[ object ]. playPan <= 127", "_aobj.c", 0x456);
    var_a1 = *((s16 *) (((*((u8 *) (((char *) ((*__base_D_80256DE4) + arg0)) + 0xAD))) * 2) + (*__base_D_8025B988)));
  }
  func_80234E90(gSfxPlayer, var_a1);
  temp_a0 = gSfxPlayer;
  if (((__repair_record_temp_a0 *) temp_a0)->field_3C == (-1))
  {
    fault_assert("sndp -> target != -1", 0x45A);
  }
  alSndpSetVol(temp_a0, *((s16 *) (((char *) ((*__base_D_80256DE4) + arg0)) + 0xA6)));
  alSndpSetPitch(gSfxPlayer, *((s32 *) (((char *) ((*__base_D_80256DE4) + arg0)) + 0x9C)));
  alSndpSetFXMix(gSfxPlayer, *((u8 *) (((char *) ((*__base_D_80256DE4) + arg0)) + 0xAF)));
  alSndpSetPan(gSfxPlayer, *((u8 *) (((char *) ((*__base_D_80256DE4) + arg0)) + 0xAE)));
}

