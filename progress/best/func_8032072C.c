extern f32 D_8033E670;
f32 func_8032072C(s32 arg0, s32 arg1)
{
    f32 __repair_pin_0 = 0.5f;
  f32 var_fv1;
  arg1 &= 0xFFFF;
  var_fv1 = 1.0f;
  if (arg1 >= 0xC)
  {
    do
    {
      arg1 -= 0xC;
      var_fv1 *= 2.0f * 1.0f;
    }
    while (arg1 >= 0xC);
  }
  if (arg1 < (-0xB))
  {
    do
    {
      arg1 += 0xC;
      var_fv1 *= (__repair_pin_0 = 0.5f);
    }
    while (arg1 < (-0xB));
  }
  return var_fv1 * (*((&D_8033E670) + arg1));
}

