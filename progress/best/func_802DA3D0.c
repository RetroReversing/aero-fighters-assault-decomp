s32 func_802141C8(s32, f32, f32, f32, f32, f32, f32, s32 *, f32 **, s32 *);
f32 func_802DA3D0(s32 arg0, f32 arg1, f32 arg2)
{
  s32 sp44;
  f32 *sp40;
  s32 sp3C;
  s32 once_0;
  f32 var_fv1;
  var_fv1 = 0.0f;
  if (func_802141C8(4, arg1, arg2, 200.0f, arg1, arg2, 10.0f, &sp44, &sp40, &sp3C))
  {
    var_fv1 = (200.0f - (200.0f * (*sp40))) + 3.5f;
  }
  join_0:
  return var_fv1;

  do
  {
    once_0 = 0 * 0;
  }
  while (0);
  if (once_0)
  {
    goto join_0;
  }
}

