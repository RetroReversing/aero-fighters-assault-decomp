#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 fastSin(f32);
extern f32 sWaveBaseAngle;
extern f32 sWaveStepAngle;
extern f32 sWaveTableA;
extern f32 sWaveTableB;
/* Fills two 9-entry tables with fastSin values: sWaveTableA gets sin(baseAngle + i*stepAngle), sWaveTableB gets sin(i*stepAngle). */ void func_802D71AC(void)
{
  f32 *outA;
  f32 *outB;
  f32 temp_fs0;
  f32 stepAngle;
  f32 baseAngle;
  register s32 i;
  do
  {
    baseAngle = sWaveBaseAngle;
 do { outA = &sWaveTableA; if (1) { outB = &sWaveTableB; } stepAngle = sWaveStepAngle; i = 0; } while (0);
    __repair_rows:
    {
      ;
      *outA = fastSin(((stepAngle * 1.0f) * ((f32) i)) + baseAngle);
      *outB = fastSin(stepAngle * ((f32) i)); i += 1; outA += 1; outB += 1;
    }

  }
  while (0);
  if (i != 9)
  {
    goto __repair_rows;
  }
}

