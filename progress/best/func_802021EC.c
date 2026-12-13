s32 func_802011D0();
extern char sStrSoundBegin[];
extern char gActiveEmitterIds[];
extern char gVoiceSlotEmitterMap[];
extern u8 gActiveEmitterCount[];
void func_802021EC(void)
{
  int __repair_constant = 0xFF;
  s32 *var_a0;
  s32 *__base_D_80256DE0;
  s32 *var_v1;
  func_802011D0(sStrSoundBegin);
  var_a0 = gActiveEmitterIds;
  var_v1 = (int) gVoiceSlotEmitterMap;
  __repair_rows:
  {
    *((u8 *) (((char *) var_a0) + 1)) = 0xFF;
    *((s8 *) (((char *) var_v1) + (-3))) = __repair_constant;
    *((u8 *) (((char *) var_a0) + 2)) = __repair_constant;
    *((s8 *) (((char *) var_v1) + (-2))) = __repair_constant;
    *((u8 *) (((char *) var_a0) + 3)) = __repair_constant;
    *((s8 *) (((char *) var_v1) + (-1))) = __repair_constant;
 if (0) { }
    var_v1++;
    *((s8 *) (((char *) var_a0) + (-4))) = __repair_constant;
    var_a0 += 4;
    *((s8 *) (((char *) var_v1) + (-4))) = __repair_constant;
  }

  __base_D_80256DE0 = gActiveEmitterCount;
  if (var_v1 != __base_D_80256DE0)
  {
 do { } while (0 != 0U);
    goto __repair_rows;
  }
  *__base_D_80256DE0 = 0;
}
