s32 func_80201448(u8);
s32 func_80201FB8(u8);
s32 func_8020372C(u8);
s32 func_80301C20(void *, u8);
extern f32 D_80345804;
void func_80301D60(u8 *arg0, u8 arg1)
{
  float limit;
  u8 i;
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
  int temp;
      do
      {
        do
        {
          limit = 99999.0f;
        }
        while (0);
      }
      while (0);
      temp = i << 5;
      if (((*(s32 *)(arg0 + temp + 0x18))) >= 0 && (f32) ((*(s32 *)(arg0 + (i << 5) + 0x18))) < limit)
      {
        arg0[0x2020] = i;
        return;
      }
    }
    arg0[0x2020] = 0xFF;
  }
}
