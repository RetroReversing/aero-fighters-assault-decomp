void func_8030AABC(u8 *arg0, s32 *arg1, s32 *arg2, s32 arg3)
{
  s32 i;
  s32 pos;
  *arg2 = 0;
  if (arg3 > 0) {
    for (i = 0; i < arg3; i++) {
      pos = *arg1;
      *arg2 |= ((s32)(arg0[pos / 32] & (1 << (pos % 32))) >> (pos % 32)) << i;
      *arg1 += 1;
    }
  }
}
