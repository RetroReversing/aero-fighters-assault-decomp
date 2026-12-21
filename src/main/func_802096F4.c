#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 sSaturationEpsilon;

/* Converts HSV (hue in [0,1), saturation, value) to RGB components. */
void func_802096F4(f32 hue, f32 saturation, f32 value, f32 *outR, f32 *outG, f32 *outB)
{
  s32 sector;
  f32 frac;

  do
  {
    if (saturation <= sSaturationEpsilon)
    {
      *outR = value;
      *outG = value;
      *outB = value;
      return;
    }
    if (hue < 0.0f)
    {
      hue += 1.0f;
    }
    if (hue == 1.0f)
    {
      hue = 0;
    }
    hue = hue * 6.0f;
  }
  while (0);

  sector = (s32) hue;
  frac = hue - ((f32) sector);

  switch (sector)
  {
    case 0:
      *outR = value;
      *outG = (1.0f - ((1.0f - frac) * saturation)) * value;
      *outB = (1.0f - saturation) * value;
      return;

    case 1:
      *outR = (1.0f - (saturation * frac)) * value;
      *outG = value;
      *outB = (1.0f - saturation) * value;
      return;

    case 2:
      *outR = (1.0f - saturation) * value;
      *outG = value;
      *outB = (1.0f - ((1.0f - frac) * saturation)) * value;
      return;

    case 3:
      *outR = (1.0f - saturation) * value;
      *outG = (1.0f - ((saturation * 1.0f) * frac)) * value;
      *outB = value;
      return;

    case 4:
      *outR = (1.0f - ((1.0f - frac) * saturation)) * value;
      *outG = (1.0f - saturation) * value;
      *outB = value;
      return;

    case 5:
      *outR = value;
      *outG = (1.0f - saturation) * value;
      *outB = (1.0f - (saturation * frac)) * value;
      return;
  }
}
