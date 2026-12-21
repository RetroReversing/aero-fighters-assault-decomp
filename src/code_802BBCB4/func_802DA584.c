#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_8022AA40(f32, f32);
f32 randomUnitFloat();
typedef struct 
{
  unsigned char pad_0[4];
  float field_4;
  float field_8;
  float field_C;
} __repair_record_arg0;
/* Picks a random point on a circle of radius spread->field_4 around (spread->field_8, spread->field_C) and writes its X and Y. */ void func_802DA584(void *spread, f32 *outX, f32 *outY)
{
  register f32 radius;
  f32 dx;
  register f32 sign;
  register f32 sp20;
  f32 sp24;
  f32 sp1C;
  radius = randomUnitFloat() * ((__repair_record_arg0 *) spread)->field_4;
  sp24 = radius;
  dx = ((randomUnitFloat() - 0.5f) * 2) * radius;
  *outX = ((0, dx)) + ((__repair_record_arg0 *) spread)->field_8;
  sp20 = dx;
  if (((randomUnitFloat() - 0.5f) * ((int) 2.0f)) >= 0.0f)
  {
    sign = 1.0f;
  }
  else
  {
    sign = -1.0f;
  }
  sp1C = sign;
  *outY = (func_8022AA40((sp24 * radius) - (dx * dx), dx) * sign) + ((__repair_record_arg0 *) spread)->field_C;
}


