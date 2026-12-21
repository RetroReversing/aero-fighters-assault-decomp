#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Approximates the length of (x, y, z) as max + (mid + min) / 4 using absolute values, avoiding a sqrt. */ f32 func_802D054C(f32 x, f32 y, f32 z)
{
  f32 midAbs;
  f32 minAbs;
  f32 zAbs;
  f32 maxAbs;
  f32 swap;
  maxAbs = (0, (x > 0.0f) ? ((f32) x) : ((f32) (-x)));
  midAbs = ((y > (((0, (x > 0.0f) ? ((f32) x) : ((f32) (-x)))) * 0.0f)) ? ((f32) y) : ((f32) (-y))) * 1.0f;
  if (z > 0.0f)
  {
    f32 var_fv0_3_a1;
    var_fv0_3_a1 = z;
    zAbs = var_fv0_3_a1;
  }
  else
  {
    f32 var_fv0_3_a2;
    var_fv0_3_a2 = -z;
    zAbs = var_fv0_3_a2;
  }
  minAbs = ((0, zAbs)) * ((0, 1.0f));
  if (maxAbs < midAbs)
  {
    swap = maxAbs;
    maxAbs = midAbs;
    midAbs = swap;
  }
  if (maxAbs < zAbs)
  {
    minAbs = maxAbs;
    maxAbs = zAbs;
  }
  return (maxAbs * 1.0f) + ((midAbs + minAbs) * 0.25f);
}

