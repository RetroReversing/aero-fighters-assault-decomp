extern char D_8032AB23[];
u8 func_8030CEA8(u8 arg0)
{
  s32 temp_t6;
    u8 ret;
  if (1)
  {
  }
  do { temp_t6 = (unsigned long long) (arg0 & 0xFF);
  if (((temp_t6 - 1) > (0 - 1)) && (temp_t6 < 7))
  {
    ret = *(D_8032AB23 + temp_t6); goto done;
  } } while (0);
  ret = 0x63 & 0xFF; goto done;
done:
    return ret;
}

