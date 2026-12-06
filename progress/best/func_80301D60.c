s32 func_80201448(u8);
s32 func_80201FB8(u8);
s32 func_8020372C(u8);
s32 func_80301C20(void *, u8);
extern f32 D_80345804;
void func_80301D60(u8 *arg0, u8 arg1)
{
  u8 i;
  s32 v;
  if (func_8020372C(arg1) != 0)
  {
    func_80201FB8(arg1);
    func_80201448(arg1);
  }
  func_80301C20(arg0, arg1);
  if (arg0[0x2020] != 0xFF)
  {
    for (i = 0; i < 0xFF; i++)
    {
      v = *(s32 *)(arg0 + (i << 5) + 0x18);
      if (v >= 0 && (f32) v < D_80345804)
      {
        arg0[0x2020] = i;
        return;
      }
    }
    arg0[0x2020] = 0xFF;
  }
}
