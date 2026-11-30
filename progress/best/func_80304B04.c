s32 func_80231A24(s32, s32 *, s32);
s32 func_802CF1FC(f32, f32, s32, f32, f32, f32, s32);
s32 func_80304BCC(s32, void *, f32 *, s32, s32);
extern s32 D_8032A8F4;
extern f32 D_80345FC0;
extern u8 D_803482A0[];
void func_80304B04(volatile unsigned int arg0, s32 arg1, s32 arg2)
{
    u8 *__base_D_803482A0;
  f32 sp44[2];
  s32 sp4C;
  f32 sp50;
  f32 sp54;
  f32 sp58;
  if ((arg1 < 0) || (arg1 >= 2))
  {
    func_80231A24(arg2, &D_8032A8F4, arg1);
    return;
  }
  __base_D_803482A0 = D_803482A0;
  func_80304BCC(arg2, (arg1 * 0x354) + __base_D_803482A0, sp44, arg2, arg1);
  func_802CF1FC(sp44[0], sp44[1], sp4C, D_80345FC0 * sp50, D_80345FC0 * sp54, D_80345FC0 * sp58, arg0);
}

