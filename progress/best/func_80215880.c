s32 func_80215880(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14)
{
  f32 sp14;
  f32 spC;
  f32 sp0;
  f32 fz;
  f32 pa;
  f32 pb;
  f32 pc;
  fz = 0.0f;
  sp14 = arg11 - arg8;
  sp0 = arg9 - arg6;
  spC = arg10 - arg7;
  if (0.0f < ((((((arg1 - arg7) * sp14) - ((arg2 - arg8) * spC)) * arg3) - ((((arg0 - arg6) * sp14) - ((arg2 - arg8) * sp0)) * arg4)) + ((((arg0 - arg6) * spC) - (sp0 * (arg1 - arg7))) * arg5)))
  {
    return 0;
  }
  if (((((((arg1 - arg10) * (arg14 - arg11)) - ((arg2 - arg11) * (arg13 - arg10))) * arg3) - ((((arg0 - arg9) * (arg14 - arg11)) - ((arg2 - arg11) * (arg12 - arg9))) * arg4)) + ((((arg0 - arg9) * (arg13 - arg10)) - ((arg1 - arg10) * (arg12 - arg9))) * arg5)) > 0.0f)
  {
    return 0;
  }
  if (((((((arg1 - arg13) * (arg8 - arg14)) - ((arg2 - arg14) * (arg7 - arg13))) * arg3) - (arg4 * (((arg0 - arg12) * (arg8 - arg14)) - ((arg2 - arg14) * (arg6 - arg12))))) + (arg5 * (((arg0 - arg12) * (arg7 - arg13)) - ((arg1 - arg13) * (arg6 - arg12))))) > 0.0f)
  {
    return 0;
  }
  return 1;
}
