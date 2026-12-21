#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 scaleByLevelGap(void *, s32, f32, f32);
extern f32 gMaxStepRatio;
/* Reduces the value at +0x4C by a step from scaleByLevelGap, capped at gMaxStepRatio of its current value, and keeps it at least 5. Always returns 0. */ s32 func_802CE244(void *obj, f32 dt, f32 scale, s32 arg3)
{
  f32 value;
  f32 maxStep;
  f32 step;
  f32 delta;
  step = scaleByLevelGap(obj, *((s32 *) (((char *) obj) + 0x44)), scale, dt);
  value = *((f32 *) (((char *) obj) + 0x4C));
  maxStep = value * gMaxStepRatio;
 if (1) { } if (1) { } if (1) { }
  delta = step;
  if (maxStep < step)
  {
    delta = maxStep;
  }
  *((f32 *) (((char *) obj) + 0x4C)) = (f32) ((*((f32 *) (((char *) obj) + 0x4C))) - delta);
  if ((*((f32 *) (((char *) obj) + 0x4C))) < 5.0f)
  {
    *((f32 *) (((char *) obj) + 0x4C)) = 5.0f;
  }
  return 0;
}

