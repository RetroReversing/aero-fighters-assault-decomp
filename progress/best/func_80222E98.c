s32 func_80222CBC();
s32 func_80222E24();
s32 osVirtualToPhysical(s32);
extern u16 D_8024E874;
extern u32 *D_80273B90;
extern s32 D_80273BB0[];

void * func_80222E98(s32 arg0, s32 arg1)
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
  temp_v0 = osVirtualToPhysical(func_80222E24());
  temp_a0 = D_80273B90;
  temp_a0 = temp_a0;
  do {
        D_80273B90 = temp_a0 + 2;
    } while (0);
  temp_a0[0] = ((u32)var_a2 << 16) | 0x1000040;
  temp_a0[1] = temp_v0;
  D_80273BB0[D_8024E874]++;
    return temp_v0;
}
