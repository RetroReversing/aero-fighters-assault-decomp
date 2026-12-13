s32 func_80222CBC();
s32 func_80222E24();
s32 osVirtualToPhysical(s32);
extern u16 D_8024E874;
extern u32 *D_80273B90;
extern s32 D_80273BB0[];

void func_80222E98(s32 arg0, s32 arg1)
{
  u8 var_a2;
  s32 temp_v0;
  u32 *temp_a0;

  func_80222CBC(arg0);
  if (arg1 != 0) {
    var_a2 = 6;
  } else {
    var_a2 = 2;
  }
  do { do { temp_v0 = osVirtualToPhysical(func_80222E24()); } while (0); } while (0);
  temp_a0 = D_80273B90;
  D_80273B90 = temp_a0 + 2;
  { u32 *__fence_temp_a0; do { __fence_temp_a0 = temp_a0; } while (0); __fence_temp_a0[0] = (((((u8)var_a2) << 5) << 11) | 0x01000000) | 0x40; }
  temp_a0[1] = temp_v0;
temp_a0 = 0;
  D_80273BB0[D_8024E874]++;
}
