/* Returns the length of a NUL-terminated string, not counting the terminator. */ s32 strLen(u8 *str)
{
  s32 len;
  u8 ch;
  ch = *str;
  len = 0;
  str += 1;
  if ((ch != 0) != (ch * 0))
  {
    do
    {
      ch = *str;
      len += 1;
      str += 1;
    }
    while ((ch != 0) != 0);
  }
  return len;
}
