/* Maps a value 0-9 to its ASCII digit; any other value becomes a space. */
s32 digitCharOrSpace(u16 value)
{
  s32 temp_t6;
  unsigned long long temp;
  temp = ((u16)value) & 0xFFFFFFFFFFFFFFFF;
  temp_t6 = temp;
  if (temp_t6 < 0xA)
  {
    return (temp_t6 + 0x30) & 0xFF;
  }
  return 0x20;
}
