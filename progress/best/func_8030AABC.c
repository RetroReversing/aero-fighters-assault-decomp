void func_8030AABC(u8 * arg0_in, s32 * arg1_in, s32 * arg2_in, s32 arg3_in)
{
    u8 * arg0;
    s32 * arg1;
    s32 * arg2;
  s32 i;
  s32 pos;
  s32 temp;
    arg0 = arg0_in;
    arg1 = arg1_in;
    arg2 = arg2_in;
    i = 0;
    do {} while (0);
  *arg2 = 0;
  for (i = 0; i < arg3_in; i++) {
    pos = *arg1;
    temp = arg0[pos / 32];
    *arg2 |= ((s32)(((u8) temp) & (1 << (pos % 32))) >> (pos % 32)) << i;
    *arg1 += 1;
  }
}
