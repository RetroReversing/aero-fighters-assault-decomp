s32 func_8031278C(u8 *arg0, s32 arg1)
{
  int temp_t2;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp;
  temp_v0 = (*((s32 *) (((s8 *) arg0) + 0x54C))) + 1;
  *((s32 *) (((s8 *) arg0) + 0x54C)) = temp_v0;
  temp = (temp_v0 * 2) & 0xFFFFFFFFFFFFFFFFu;
  if ((*((s16 *) (((s8 *) (arg0 + temp)) + 0x402))) < arg1)
  {
    do
    {
      *((s32 *) (((s8 *) arg0) + 0x54C)) = (s32) (temp_v0 - 1);
    }
    while (0);
    return 0;
  }
  temp_t2 = (*((s32 *) (((s8 *) arg0) + 0x54C))) - 1;
  temp_v0_2 = temp_t2 + 1;
  *((s32 *) (((s8 *) arg0) + 0x54C)) = temp_t2;
 if (0) { }
  *((s32 *) (((s8 *) arg0) + 0x54C)) = temp_v0_2;
  if (arg1 < (*((s16 *) (((s8 *) (arg0 + (temp_v0_2 * 2))) + 0x402))))
  {
    *((s32 *) (((s8 *) arg0) + 0x54C)) = (s32) (temp_v0_2 - 1);
    return 1;
  }
  temp_v0_3 = ((*((s32 *) (((s8 *) arg0) + 0x54C))) - 1) + 1;
  *((s32 *) (((s8 *) arg0) + 0x54C)) = (*((s32 *) (((s8 *) arg0) + 0x54C))) - 1;
  *((s32 *) (((s8 *) arg0) + 0x54C)) = temp_v0_3;
  if (arg1 == (*((s16 *) (((s8 *) (arg0 + (temp_v0_3 * 2))) + 0x402))))
  {
    return 1;
  }
  return 0;
}
