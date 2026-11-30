/* Partial candidate from function #996432414711 in project #232; rechecked locally. */
s32 func_802496B8(void *arg0_in)
{
  void *arg0;
  u8 *temp_a1;
  u8 *temp_t6;
  u8 *temp_t7;
  u8 *temp_t9;
  u8 *temp;
  arg0 = arg0_in;
  arg0_in = 0;
  temp_a1 = *((s32 **) (((char *) arg0) + 8));
  {
    temp = temp_a1 + 1;
  }
  temp_t7 = temp;
  *((s32 **) (((char *) arg0) + 8)) = temp_t7;
  {
    u8 *__fence_temp_t7;
    do
    {
      __fence_temp_t7 = temp_t7;
    }
    while (0);
    temp_t6 = __fence_temp_t7 + 1;
  }
  *((s32 **) (((char *) arg0) + 8)) = temp_t6;
  {
    u8 *__fence_temp_t6;
    {
      __fence_temp_t6 = temp_t6;
    }
    temp_t9 = __fence_temp_t6 + 1;
  }
  *((s32 **) (((char *) arg0) + 8)) = temp_t9;
  *((s32 **) (((char *) arg0) + 8)) = (void *) (temp_t9 + 1);
  return (((0, ((*((u8 *) (((char *) temp_a1) + 0))) << 0x18) | (((*((u8 *) (((char *) temp_a1) + 1))) << 3) << 13))) | ((*((u8 *) (((char *) temp_t7) + 1))) << 8)) | ((((((((((*((u8 *) (((char *) temp_t6) + 1))) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF);
}

