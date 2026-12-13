/* Partial candidate from function #1288490192485 in project #300; rechecked locally. */
s16 func_80243D04(s32);
s32 osVirtualToPhysical();
extern s16 gAlEnvmixerCosineTable;
extern s16 D_80251A0E;
void *func_80243ED4(void)
{
  volatile s32 scratch;
  unsigned char saved_reg_s3;
  unsigned short saved_reg_s5;
  s32 unset_t0;
  s32 saved_reg_s6;
  
  volatile char temp_s7;
  void *temp_a0;
  u8 *temp_s4;
  u8 *temp_s4_2;
  u8 *temp_s4_3;
  u8 *temp_s4_4;
  u8 *temp_s4_5;
  u8 *temp_s4_6;
  u8 *temp_v0;
  int pad;
  void *var_s0;
  void *var_s4;
  s32 temp;
  temp_a0 = *((s32 **) (((s8 *) saved_reg_s3) + 0));
  if (((*((s32 *) (((s8 *) saved_reg_s3) + 0x48))) != 1) || (saved_reg_s5 == 0))
  {
    return unset_t0 & 0xFFFFFFFFFFFFFFFF;
  }
  temp_v0 = (*((void *(**)(void *, s16 *, s32, s32)) (((s8 *) temp_a0) + 4)))(temp_a0, saved_reg_s6, saved_reg_s5, unset_t0);
  temp = (s32) (((*((s32 *) saved_reg_s6)) & 0xFFFF) | 0x08000000);
  temp_s7 = saved_reg_s5 * 2;
  *((s32 *) (((s8 *) temp_v0) - (-0))) = temp;
  do
  {
    temp_s4 = temp_v0 + 0x10;
  }
  while (0);
  do
  {
    s32 temp2;
    s32 temp3;
    temp3 = (*((s32 *) temp)) + 0x440;
    scratch = temp_s7;
    temp2 = (s32) ((temp3 << 0x10) | (scratch & 0xFFFF));
    *((s32 *) (((s8 *) temp_v0) + 4)) = temp2;
  }
  while (0);
  *((s32 *) (((s8 *) temp_v0) + 8)) = (s32) ((((*((s32 *) temp)) + 0x580) & 0xFFFF) | 0x08080000);
  do
  {
    var_s0 = temp_s4;
  }
  while (0);
  *((s32 *) (((s8 *) temp_v0) + 0xC)) = (s32) (((((*((s16 *) temp)) + 0x800) & 0xFFFF) & 0xFFFF) | ((((*((s16 *) temp)) + 0x6C0) << 11) << 5));
  if ((*((s32 *) (((s8 *) saved_reg_s3) + 0x38))) != 0)
  {
    *((s32 *) (((s8 *) saved_reg_s3) + 0x38)) = 0;
    *((s16 *) (((s8 *) saved_reg_s3) + 0x28)) = (s16) (((s32) ((*((&gAlEnvmixerCosineTable) + ((*((s16 *) (((s8 *) saved_reg_s3) + 0x18))) * 2))) * (*((s16 *) (((s8 *) saved_reg_s3) + 0x1A))))) >> 0xF);
    *((s16 *) (((s8 *) saved_reg_s3) + 0x26)) = func_80243D04(*((s32 *) (((s8 *) saved_reg_s3) + 0x34)));
    *((s16 *) (((s8 *) saved_reg_s3) + 0x2E)) = (s16) (((s32) ((*((&D_80251A0E) + (-((*((s16 *) (((s8 *) saved_reg_s3) + 0x18))) * 2)))) * (*((s16 *) (((s8 *) saved_reg_s3) + 0x1A))))) >> 0xF);
    *((s16 *) (((s8 *) saved_reg_s3) + 0x2C)) = func_80243D04(*((s32 *) (((s8 *) saved_reg_s3) + 0x34)));
    *((s32 *) (((s8 *) temp_v0) + 0x10)) = (s32) (((*((s16 *) (((s8 *) saved_reg_s3) + 0x1C))) & 0xFFFF) | 0x09060000);
    *((s32 *) (((s8 *) temp_s4) + 4)) = 0;
    do
    {
      temp_s4_2 = temp_s4 + 8;
    }
    while (0);
    *((s32 *) (((s8 *) temp_s4) + 8)) = (s32) (((*((s16 *) (((s8 *) saved_reg_s3) + 0x1E))) & 0xFFFF) | 0x09040000);
    *((s32 *) (((s8 *) temp_s4_2) + 4)) = 0;
    temp_s4_3 = temp_s4_2 + 8;
    *((s32 *) (((s8 *) temp_s4_2) + 8)) = (s32) (((*((s16 *) (((s8 *) saved_reg_s3) + 0x28))) & 0xFFFF) | 0x09020000);
    ;
    *((s32 *) (((s8 *) temp_s4_3) + 4)) = (s32) (((*((s16 *) (((s8 *) saved_reg_s3) + 0x26))) << 0x10) | (*((u16 *) (((s8 *) saved_reg_s3) + 0x24))));
    *((s32 *) (((s8 *) temp_s4_3) + 8)) = (s32) (((*((s16 *) (((s8 *) saved_reg_s3) + 0x2E))) & 0xFFFF) | 0x09000000);
    temp_s4_5 = temp_s4_4 + 8;
    *((s32 *) (((s8 *) (temp_s4_3 + 8)) + 4)) = (s32) (((*((s16 *) (((s8 *) saved_reg_s3) + 0x2C))) << 0x10) | (*((u16 *) (((s8 *) saved_reg_s3) + 0x2A))));
    *((s32 *) (((s8 *) (temp_s4_3 + 8)) + 8)) = (s32) (((*((s16 *) (((s8 *) saved_reg_s3) + 0x20))) & 0xFFFF) | 0x09080000);
    temp_s4_6 = temp_s4_5 + 8;
    var_s0 = temp_s4_6;
    do
    {
      *((s32 *) (((s8 *) temp_s4_5) + 4)) = (s32) ((*((s16 *) (((s8 *) saved_reg_s3) + 0x22))) & 0xFFFF);
    }
    while (0);
    *((s32 *) (((s8 *) temp_s4_5) + 8)) = 0x03090000;
    var_s4 = temp_s4_6 + 8;
    {
      do
      {
      }
      while (0);
      unset_t0 = osVirtualToPhysical(*((s32 *) (((s8 *) saved_reg_s3) + 0x14)));
    }
  }
  else
  {
    *((s32 *) (((s8 *) temp_v0) + 0x10)) = 0x03080000;
    var_s4 = temp_s4 + 8;
    unset_t0 = osVirtualToPhysical(*((s32 *) (((s8 *) saved_reg_s3) + 0x14)));
  }
  *((s32 *) (((s8 *) var_s0) + 4)) = unset_t0;
  *((s32 *) (saved_reg_s6 ^ 0)) += temp_s7;
  *((s32 *) (((s8 *) saved_reg_s3) + 0x30)) = (s32) ((*((s32 *) (((s8 *) saved_reg_s3) + 0x30))) + saved_reg_s5);
  return var_s4;
}

