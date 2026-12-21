s32 debugPrintf();
s32 allocSubObjectHost();
extern char D_80324C88[];
extern char D_80324CA8[];
s32 func_802A2750(s32 arg0_in, u8 *arg1, u8 arg2, u8 *arg3, s32 arg4)
{
  s32 arg0;
  s32 sp30;
s32 __repair_phase_sp30;
  u8 sp2F;
  s32 *temp_a0;
  s32 temp_t6;
  unsigned long var_t2;
  
  u8 var_t0;
  void *temp_v1;
  s32 temp;
  arg0 = arg0_in;
  do
  {
    __repair_phase_sp30 = *arg1;
  }
  while (__repair_phase_sp30 * 0);
  temp = (s32) (*arg1);
  temp_t6 = arg2;
  var_t0 = 0;
  var_t2 = 0;
  if (temp > 0)
  {
    loop_1:
    temp_v1 = *((s32 *) (arg0 + (((unsigned) var_t0) * 4)));

    if ((temp_v1 != NULL) && ((*((u8 *) (((char *) temp_v1) + 0x30D))) == 0))
    {
      sp2F = var_t0;
      var_t2 = 1;
    }
    else
    {
      sp30 = (var_t0 + 1) & 0xFF;
      var_t0 = (u8) sp30;
      if (sp30 < ((s32) (*arg1)))
      {
        goto loop_1;
      }
    }
  }
  if (var_t2 != 0)
  {
    var_t2 = *((s32 *) (arg0 + (sp2F * 4)));
  }
  else
    if (((s32) var_t0) >= temp_t6)
  {
    __repair_rows:
    {
      debugPrintf((sp30 = 0, D_80324C88), arg4, __repair_phase_sp30 + 1, arg3);
    }

    if (0)
    {
      goto __repair_rows;
    }
    var_t2 = 0;
    *arg3 += 1;
  }
  else
  {
    temp_a0 = arg0 + (var_t0 * 4);
    allocSubObjectHost(temp_a0);
    var_t2 = temp_t6;
    temp_t6 = *temp_a0;
    if (!temp_t6)
    {
      __repair_phase_sp30 = temp_t6; temp_t6 = 0;
      debugPrintf(D_80324CA8, arg1, 4);
      var_t2 = __repair_phase_sp30;
    }
    else
    {
      {
          u8 rmw_v;
          rmw_v = *arg1 + 1;
          do { } while (0);
          *arg1 = rmw_v;
      }
    }
  }
  return var_t2;
}

