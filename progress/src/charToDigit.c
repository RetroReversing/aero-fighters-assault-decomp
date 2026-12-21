/* Converts an ASCII character '0'..'9' to its value; any other character gives 0. */ s32 charToDigit(u8 ch)
{
  s32 c;
  c = ((((((((((ch & 0xFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF;
  if ((c >= 0x30) && (c < 0x3A))
  {
    return c - 0x30;
  }
  return 0;
}

