/* Partial candidate from function #111669150568 in project #26; rechecked locally. */
int func_802380B0(s32 arg0, s32 arg1)
{
    s32 cmp_const0 = 0xFE;
    u8 __repair_narrow_0;
  s32 arg1_late;
  u8 ret;
  u8 ret_entry;
  u8 *temp_a3;
  u8 *temp_a3_3;
  s32 temp_a0;
  void *temp_a2;
  void *__fence_temp_a2;
  u8 *temp_a3_2;
  u8 *temp_t7;
  u8 *temp_t8;
  u8 *temp_t9;
  void *temp_v0;
  s32 temp;
  s32 temp2;
  ret_entry = 0;
  arg1_late = arg1;
  if (1)
  {
    temp = arg0 + arg1;
  }
  temp_v0 = temp;
  temp_a2 = arg0 + (4 * arg1);
  if ((*((u8 *) (((char *) temp_v0) + 0x98))) != 0)
  {
    u8 *temp3;
    u8 *temp4;
    arg1_late = arg1_late * 4;
    temp_a0 = (u32) (arg0 + arg1_late);
    temp4 = *((u8 **) (((char *) ((void *) temp_a0)) + 0x58));
    temp3 = (u8 *) ((*((u8 **) (((char *) ((void *) temp_a0)) + 0x58))) + 1);
    temp_a3 = temp4;
    *((u8 **) (((char *) ((void *) temp_a0)) + 0x58)) = temp3;
    __repair_narrow_0 = (u8) ((*((u8 *) (((char *) temp_v0) + 0x98))) - 1);
    *((u8 *) (((char *) temp_v0) + 0x98)) = __repair_narrow_0;
    do
    {
      ret = *temp_a3;
    }
    while (0);
  }
  else
  {
    temp_a3_2 = *((s32 **) (((char *) temp_a2) + 0x18));
    ret = *((u8 *) (((char *) temp_a3_2) + 0));
    { u8 *__fence_temp_a3_2; do { __fence_temp_a3_2 = temp_a3_2; } while (0); temp_t8 = __fence_temp_a3_2 + 1; }
    *((s32 **) (((char *) temp_a2) + 0x18)) = temp_t8;
    if (ret == 0xFE)
    {
      temp_a0 = *((u8 *) (((char *) temp_a3_2) + 1));
      temp_t9 = temp_t8 + 1;
      *((s32 **) (((char *) temp_a2) + 0x18)) = temp_t9;
      if (cmp_const0 != temp_a0)
      {
        u8 __rise;
        __rise = (u8) (*((u8 *) (((char *) temp_t9) + 1)));
        *((s32 **) (((char *) temp_a2) + 0x18)) = temp_t9 + 1;
        temp_t7 = *((s32 **) (((char *) temp_a2) + 0x18)) + 1;
        *((u8 **) (((char *) temp_a2) + 0x58)) = (u8 *) ((temp_t7 - ((temp_a0 << 8) + ((*((u8 *) (((char *) temp_t8) + 1))) & 0xFFFFFFFFFFFFFFFF))) - 4);
        *((u8 *) (((char *) temp_v0) + 0x98)) = __rise;
        temp_a3_3 = *((u8 **) (((char *) temp_a2) + 0x58));
        ret = *temp_a3_3;
        *((u8 **) (((char *) temp_a2) + 0x58)) = (u8 *) (temp_a3_3 + 1);
        *((u8 *) (((char *) temp_v0) + 0x98)) = (u8) ((*((u8 *) (((char *) temp_v0) + 0x98))) - 1);
      }
    }
    ret = ret;
  }
  return ret;
}

