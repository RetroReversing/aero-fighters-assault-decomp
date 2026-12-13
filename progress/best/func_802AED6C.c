s32 func_802AED6C(s32 arg0, f32 unused_parameter, s32 arg1)
{
    s32 ret = 0;
  do { if (arg1 != 1)
  {
    if (arg1 != 2)
    {
      ret = 0; goto done;
    }
    ret = (arg0 + 0x6368) & 0xFF; goto done;
  } } while (0);
  ret = arg0 + 0x4B88; goto done;
done:
    return ret;
}

