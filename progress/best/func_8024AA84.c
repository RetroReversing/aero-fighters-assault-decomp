s32 func_8024A940();
s32 func_80246660();
s32 func_80245710(void *, s32, s32 *);
extern volatile char gContMotorStartDmaBuffers;
extern s32 gContPakStatusTable;
extern s32 data_80287410;
extern s32 gContPakSetupFlags;
s32 func_8024AA84(char arg0, void *arg1, s32 arg2, f32 unused_parameter)
{
  s32 *var_a0;
  s32 *var_a0_1;
  s32 *var_v1_3;
  s32 temp_v0;
  s32 var_v0_2;
  s32 var_v1;
  s32 sp60[2];
  u8 sp5F;
  s32 sp40[7];
  s32 sp3C;
  s32 var_v1_2;
    { long long phantom_wide = arg0; }
  *((s32 *) (((char *) arg1) + 4)) = arg0;
  *((s32 *) (((char *) arg1) + 8)) = arg2;
  *((s32 *) (((char *) arg1) + 0)) = 0;
  *((u8 *) (((char *) arg1) + 0x65)) = 0x80;
  var_a0_1 = sp40;
  do
  {
    (s8 *)var_a0_1 += 1;
    *((u8 *) (((char *) var_a0_1) + (-1))) = 0x80;
  }
  while (((u32) var_a0_1) < ((u32) (sp60)));
  var_v0_2 = func_80246660(arg2, arg1, 0x400, sp40, 0); var_v1_2 = var_v0_2;
  if (0)
  {
  }
  if (var_v0_2 == 2)
  {
    var_v0_2 = func_80246660(arg0, arg2, (s32 *) 0x400, sp40, 0);
    var_v1_2 = var_v0_2;
  }
  if (var_v0_2 != 0)
  {
    return var_v1_2;
  }
  temp_v0 = func_80245710(arg1, 0x400, sp40);
  var_v1 = temp_v0;
  if (temp_v0 == 2)
  {
    var_v1 = 4;
  }
  if (var_v1 != 0)
  {
    return var_v1;
  }
  if (sp5F != 0x80)
  {
    return 0xB;
  }
  var_a0 = &data_80287410; var_v1_3 = &gContPakStatusTable;
  __repair_rows:
  {
    var_v1_3 += 1;
    *((u8 *) (((char *) var_a0) + 1)) = 1;
    *((u8 *) (((char *) var_v1_3) + (-3))) = 0;
    *((u8 *) (((char *) var_a0) + 2)) = 1;
    *((u8 *) (((char *) var_v1_3) + (-2))) = 0;
    *((u8 *) (((char *) var_a0) + 3)) = 1;
    *((u8 *) (((char *) var_v1_3) + (-1))) = 0;
    var_a0 += 1;
    *((u8 *) (((char *) var_a0) + (-4))) = 1;
    *((u8 *) (((char *) var_v1_3) + (-4))) = 0;
  }

  if (var_v1_3 != (&gContPakSetupFlags))
  {
    goto __repair_rows;
  }
  arg2 <<= 6;
  sp3C = arg2;
  func_8024A940(var_a0, arg2 + (&gContMotorStartDmaBuffers));
  func_8024A940();
  return 0;
}

