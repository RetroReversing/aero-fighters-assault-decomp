s32 func_802AFD20(void *arg0)
{
  s32 ret = 1;
  if (*(u8 *)((s8 *)arg0 + 0x4E38) == 0)
  {
    if (*(u8 *)((s8 *)arg0 + 0x3627) == 0)
    {
      ret = 0;
    }
  }
  return ret & 0xFF;
}
