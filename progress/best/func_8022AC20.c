extern f64 gSinTaylorCoeffs[5];
extern f64 gInvPi;
extern f64 gPiHi;
extern f64 gPiLo;
extern f32 sTrigNanFallbackF32;

f32 func_8022AC20(f32 arg0) {
  f32 var_fv0;
  f64 temp_fa1;
  f64 temp_fa1_2;
  f64 temp_ft4;
  f64 temp_fv0;
  f64 temp_fv1;
  s32 var_v0;
  s32 temp;
  s32 temp2;
  temp2 = *(s32 *)&arg0;
  temp = (temp2 >> 0x16) & 0x1FF;
  if (temp < 0x136)
  {
    if (arg0 > 0.0f)
    {
      var_fv0 = arg0;
    }
    else
    {
      var_fv0 = -arg0;
    }
    temp_fa1_2 = (((f64) var_fv0) * gInvPi) + 0.5;
    if (temp_fa1_2 >= 0.0)
    {
      var_v0 = (s32) (temp_fa1_2 + 0.5);
    }
    else
    {
      var_v0 = (s32) (temp_fa1_2 + -0.5);
    }
    temp_fv0 = (f64) var_v0 - 0.5;
    temp_fv1 = ((f64) var_fv0) - (temp_fv0 * gPiHi);
    temp_fv1 = temp_fv1 - (temp_fv0 * gPiLo);
    temp_fa1 = temp_fv1 * temp_fv1;
    temp_ft4 = gSinTaylorCoeffs[1] + ((((gSinTaylorCoeffs[4] * temp_fa1) + gSinTaylorCoeffs[3]) * temp_fa1 + gSinTaylorCoeffs[2]) * temp_fa1);
    if (!(var_v0 & 1))
    {
      return (f32) ((temp_fv1 * temp_fa1 * temp_ft4) + temp_fv1);
    }
    return -(f32) ((temp_fv1 * temp_fa1 * temp_ft4) + temp_fv1);
  }
  if (arg0 != arg0)
  {
    return sTrigNanFallbackF32;
  }
  return 0.0f;
}
