/* Partial candidate from function #1288490192486 in project #300; rechecked locally. */
f32 func_8024416C(unsigned short arg0, s32 arg1_in_in, s32 arg2)
{
  s32 arg1_in;
  s32 arg1;
  s32 arg3;
  f32 unset_f12;
  f32 var_fv0;
  f32 var_fv1;
  s32 temp_a2;
  s32 __repair_phase_temp_t9;
  s32 var_a0;
  s32 var_v0;
  s32 temp;
  arg1_in = arg1_in_in;
  arg1_in_in = 0;
  do {
  temp = arg0 >> 3;
  temp_a2 = arg2 & 0xFFFFFFFFFFFFFFFF;
  arg1 = arg1_in;
  arg1_in = 0;
  arg2 = arg1;
  arg3 = temp_a2;
  __repair_phase_temp_t9 = temp;
  var_a0 = __repair_phase_temp_t9;
  } while (0);
  if ((__repair_phase_temp_t9 == 0) & 0xFFFFFFFFFFFFFFFFu)
  {
    return unset_f12;
  }
  var_v0 = 0;
  var_fv0 = (((f32) (((s16) arg1) << 0x10)) + ((f32) ((temp_a2 & 0xFFFF) & 0xFFu))) / 65536.0f;
  var_fv1 = 1.0f;
  loop_3:
  arg1 = var_a0 >> 1;

  if (var_a0 & 1)
  {
    var_fv1 *= var_fv0;
  }
  var_a0 = arg1;
  if (arg1 != 0)
  {
    if (1)
    {
      var_v0 += 1;
      var_fv0 *= var_fv0;
    }
    if (var_v0 != 0x20)
    {
      goto loop_3;
    }
  }
  return unset_f12 * var_fv1;
}

