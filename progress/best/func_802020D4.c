s32 func_80201FB8();
s32 func_80231A24();
extern char sFmtEmittersStatus[];
extern char sFmtEmittersOnPlaylist[];
extern s32 gActiveEmitterCount;
extern s32 gEmitterPool;
extern u16 gNumEmitters;
extern char sStrReleased[];
extern char sStrStillInUse[];
volatile int func_802020D4(s32 arg0)
{
  int *__repair_home0 = &arg0;
  s32 *var_a2;
  s32 temp_s5;
  s32 temp_t2;
  s32 var_s0;
  unsigned short var_s1;
  void *temp_v0;
  temp_s5 = (*__repair_home0) & 0xFF;
  var_s0 = 0;
  var_s1 = 0;
  if (((s32) gNumEmitters) > 0)
  {
    do
    {
      if ((*((u8 *) (((char *) (gEmitterPool + (var_s0 * 0xB4))) + ((0, 0x8C))))) != 0xFF)
      {
        if (temp_s5 != 0)
        {
          *((s32 *) (((char *) (gEmitterPool + (var_s0 * 0xB4))) + 0x98)) = (*((s32 *) (((char *) (gEmitterPool + (var_s0 * 0xB4))) + 0x98))) | 0x20;
          func_80201FB8(var_s0 & 0xFF);
        }
        var_s1 = (unsigned char)(var_s1 + 1);
      }
      temp_t2 = (var_s0 + 1) & 0xFF;
      goto dummy_label_28047;
      dummy_label_28047:
      ;

      ;
      ;
      var_s0 = temp_t2;
    }
    while (temp_t2 < ((s32) gNumEmitters));
  }
  if (var_s1 > 0)
  {
    if (temp_s5 != 0)
    {
      var_a2 = sStrReleased;
    }
    else
    {
      var_a2 = sStrStillInUse;
    }
    func_80231A24(sFmtEmittersStatus, var_s1, var_a2);
  }
  if (gActiveEmitterCount > 0)
  {
    func_80231A24(sFmtEmittersOnPlaylist, gActiveEmitterCount);
  }
}

