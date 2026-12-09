extern f64 D_80253F10[5];
extern f64 D_80253F38;
extern f64 D_80253F40;
extern f64 D_80253F48;
extern f32 D_80253F58;

f32 func_8022AC20(f32 arg0) {
  f32 var_fv0;
  f64 temp_fa1;
  f64 temp_fa1_2;
  f64 temp_ft4;
  f64 temp_fv0;
  f64 temp_fv1;
  s32 var_v0;
  if (((*(s32 *)&arg0 >> 0x16) & 0x1FF) < 0x136)
  {
    if (arg0 > 0.0f)
    {
      var_fv0 = arg0;
    }
    else
    {
      var_fv0 = -arg0;
    }
    temp_fa1_2 = (((f64) var_fv0) * D_80253F38) + 0.5;
    if (temp_fa1_2 >= 0.0)
    {
      var_v0 = (s32) (temp_fa1_2 + 0.5);
    }
    else
    {
      var_v0 = (s32) (temp_fa1_2 + -0.5);
    }
    temp_fv0 = (f64) var_v0 - 0.5;
    temp_fv1 = ((f64) var_fv0) - (temp_fv0 * D_80253F40);
    temp_fv1 = temp_fv1 - (temp_fv0 * D_80253F48);
    temp_fa1 = temp_fv1 * temp_fv1;
    temp_ft4 = D_80253F10[1] + ((((D_80253F10[4] * temp_fa1) + D_80253F10[3]) * temp_fa1 + D_80253F10[2]) * temp_fa1);
    if (!(var_v0 & 1))
    {
      return (f32) ((temp_fv1 * temp_fa1 * temp_ft4) + temp_fv1);
    }
    return -(f32) ((temp_fv1 * temp_fa1 * temp_ft4) + temp_fv1);
  }
  if (arg0 != arg0)
  {
    return D_80253F58;
  }
  return 0.0f;
}
