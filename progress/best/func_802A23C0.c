s32 debugPrintf();
unsigned int allocPoolBlockMemB();
extern char D_80324BB0[];
extern char D_80324BD0[];
s32 func_802A23C0(s32 arg0, u8 *arg1, u8 arg2, u8 *arg3, s32 arg4)
{
  int sp30;
  void *temp_v1;
  s32 *sp24;
  s32 *temp_a0;
  s32 temp_t6;
  s32 var_t2;
  u8 sp2F;
  u8 var_t0;
  u8 temp2;
  u8 temp_t1;
  temp_t6 = (arg2 & 0xFF) & 0xFF;
  temp2 = *arg1;
  temp_t1 = temp2;
  var_t2 = 0;
  var_t0 = temp_t6 * (temp_t6 * 0);
  if (((s32) temp_t1) > 0)
  {
    loop_1:
    temp_v1 = *((s32 *) (arg0 + (((unsigned) var_t0) * 4)));

    if ((temp_v1 != NULL) && ((0, (*((u8 *) (((char *) temp_v1) + 0x1391))) == 0)))
    {
      sp2F = var_t0;
      var_t2 = 1;
    }
    else
    {
      s32 temp;
      temp = (s32) (*arg1);
      sp30 = (var_t0 + 1) & 0xFF;
      var_t0 = (u8) sp30;
      if (sp30 < temp)
      {
        goto loop_1;
      }
    }
  }
  if (var_t2 != 0)
  {
    sp30 = sp2F * 4;
    var_t2 = *((s32 *) (arg0 + sp30));
  }
  else
    if (((s32) var_t0) >= temp_t6)
  {
    sp30 = 0;
    do
    {
      debugPrintf(D_80324BB0, arg4, temp_t1 + 1);
    }
    while (0);
    var_t2 = 0;
    *arg3 += 1;
  }
  else
  {
    temp_a0 = ((unsigned) arg0) + (var_t0 * 4);
    sp24 = temp_a0;
    allocPoolBlockMemB(temp_a0);
    temp_t6 = *temp_a0;
    var_t2 = temp_t6;
    if (temp_t6 == 0)
    {
      sp30 = temp_t6 & 0xFFFFFFFFFFFFFFFFu;
      temp_t6 = 0;
      var_t2 = sp30;
      debugPrintf(D_80324BD0, 4, arg4);
    }
    else
    {
      *arg1 += 1;
    }
  }
  return var_t2;
}

