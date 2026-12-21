#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Returns a 0-to-1 ramp weight for t: (t - 2.75) / 2, clamped to 1 (obj is unused). */
f32 func_803163B0(s32 obj, f32 t)
{
  f32 weight;
  f32 one = 1.0f;

  weight = (t - 2.75f) * 0.5f;
  if (one < weight) {
    weight = one;
  }
  return weight * one;
}

