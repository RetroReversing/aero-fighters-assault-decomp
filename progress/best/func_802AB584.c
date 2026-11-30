s32 func_802E9BFC(f32, s32, s32);
void func_802AB584(s32 arg0, s32 arg1, f32 arg2)
{
  s32 temp;
  temp = arg0 + 0x365C;
  if (arg1 == temp)
  {
 func_802E9BFC(arg2, arg0 + 0x362C, (arg1 == (arg0 + 0x4E3C)) * 0); return;
  }
  if (arg1 == (arg0 + 0x4E3C))
  {
    func_802E9BFC(arg2, arg0 + 0x362C, 1);
  }
}
