#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 randomUnitFloat();
/* Marks an effect active and sets its speed field (+0x14) to a random value scaled from 0 up to 2 * maxSpeed. */ /* Marks an effect active and gives its speed field (+0x14) a random value in the range [-maxSpeed, maxSpeed). */ void func_80287D7C(void *effect, f32 maxSpeed)
{
  *((s8 *) (((char *) effect) + 8)) = 1;
  *((f32 *) (((char *) effect) + 0x14)) = (f32) (randomUnitFloat() * (maxSpeed * 2));
}


