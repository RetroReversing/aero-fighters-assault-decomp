s32 func_8023D604(s32);
s32 func_8023D6E4(s32 *, s32 *);
s32 __osSiRawStartDma(s32, s32 *);
s32 osRecvMesg(s32, s32 *, s32);
extern s32 D_80283970;
s32 func_80238E34(s32 arg0, s32 arg1)
{
  s32 sp24[16];
  s32 sp3C;
  s32 sp38;
  char sp37;
  s32 *temp_v1;
  s32 temp_a0;
  s32 temp_v0;
  int temp;
  s32 temp2;
  func_8023D604(0);
  __osSiRawStartDma(1, &D_80283970);
  osRecvMesg(arg0, &sp38, 1);
  sp3C = __osSiRawStartDma(0, &D_80283970);
  osRecvMesg(arg0, &sp38, 1);
  func_8023D6E4(&sp37, (s32 *) (&sp24[0]));
  do
  {
    temp_v1 = &(&sp24[0])[arg1];
    do { temp_v0 = *((u8 *) (((s8 *) temp_v1) + 2)); } while (0);
    temp = temp_v0 & 1;
    temp_a0 = temp;
  }
  while (0);
  if ((temp_a0 != 0) && (temp_v0 & 2))
  {
    return 2;
  }
  do { temp2 = *((u8 *) (((s8 *) temp_v1) + 3)); } while (0);
  if ((((u8) temp2) != 0) || (temp_a0 == 0))
  {
    return 1;
  }
  if (temp_v0 & 4)
  {
    return 4;
  }
  return sp3C;
}

