s32 func_8023A524();
s32 func_8023A324(void *arg0, s32 arg1, s32 arg2, s32 *arg3_in, u8 arg4, s32 *arg5, s32 *arg6)
{
  s32 *arg3;
  s32 sp78;
  s32 sp74;
  s32 sp54;
  s32 *var_v0_2;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 var_a1;
  s32 var_s1;
  s32 var_t0;
  s32 var_v0;
  s8 var_s1_2;
  char *var_s0;
  void *temp_v0_3;
  s32 temp;
  u16 temp2;
  arg3 = arg3_in;
  arg3_in = 0;
  var_t0 = 0;
  temp = (s32) arg4;
  if (temp > 0)
  {
    var_v0 = 1;
  }
  else
  {
    var_v0 = *((s32 *) (((char *) arg0) + 0x60));
  }
  var_s1 = var_v0;
  if (var_v0 < 0x80)
  {
    if (1)
    {
      var_s0 = arg1 + (var_v0 * 2);
      loop_5:
      temp2 = *((u16 *) var_s0);

    }
    if (temp2 != 3)
    {
      var_s1 += 1;
      var_s0 += 2;
      if (var_s1 != 0x80)
      {
        goto loop_5;
      }
    }
  }
  if (var_s1 == 0x80)
  {
    *arg3 = -1;
    return 0;
  }
  var_v0_2 = &sp54;
  loop_0:
  {
    var_v0_2 += 4;
    *((s8 *) (((char *) var_v0_2) + (-3))) = 0;
    *((s8 *) (((char *) var_v0_2) + (-2))) = 0;
    *((s8 *) (((char *) var_v0_2) + (-1))) = 0;
    *((s8 *) (((char *) var_v0_2) + (-4))) = 0;
  }

  if (var_v0_2 != (&sp74))
  {
    goto loop_0;
  }
  sp78 = (unsigned char) var_s1;
  var_a1 = var_s1;
  var_s1_2 = var_s1 + 1;
  *arg5 = 1;
  if ((arg2 >= 2) && (var_s1_2 < 0x80))
  {
    var_s0 = arg1 + (var_s1_2 * 2);
    loop_14:
    temp_v0_3 = arg1 + (var_a1 * 2);

    if ((*((u16 *) var_s0)) == 3)
    {
      *((u8 *) (((char *) temp_v0_3) + 0)) = arg4;
      *((s8 *) (((char *) temp_v0_3) + 1)) = var_s1_2;
      temp_v0_2 = func_8023A524(arg0, var_a1, &sp54, arg4 & 0xFF);
      var_t0 = temp_v0_2;
      if (temp_v0_2 != 0)
      {
        return temp_v0_2;
      }
      var_a1 = (s32) var_s1_2;
      *arg5 += 1;
      goto block_18;
    }
    block_18:
    var_s1_2 += 1;

    var_s0 += 2;
    if (((*arg5) >= arg2) || (var_s1_2 >= 0x80))
    {
      goto block_20;
    }
    goto loop_14;
  }
  block_20:
  *arg3 = sp78;

  if ((var_s1_2 == 0x80) && ((*arg5) < arg2))
  {
    *arg6 = var_a1;
    return var_t0;
  }
  *((s16 *) (arg1 + (var_a1 * 2))) = 1;
  temp_v0 = func_8023A524(arg0, var_a1, &sp54, arg4 & 0xFF);
  *arg6 = 0;
  return temp_v0;
}

