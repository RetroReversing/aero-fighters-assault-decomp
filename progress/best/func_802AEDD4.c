s32 func_802AEDD4(s32 arg0, s32 arg1)
{
  unsigned int temp;
  if (arg1 != 1)
  {
    if (arg1 != 2)
    {
      return 0;
    }
    goto repair_exit;
  }
  return arg0 + 0x365C;
repair_exit:
    temp = ((arg0 + 0x4E3C) & 0xFFu) & 0xFFu;
    return temp;
}

