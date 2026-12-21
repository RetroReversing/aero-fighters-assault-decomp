#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 mtxTranslateBy(s32 *, f32, s32, s32);
s32 spawnPoolObj(s32, s32 *, f32, s32, f32, f32, s32);
s32 getActorWorldMatrix(f32, s32 *);
s32 orientMtxFromForward(s32 *);
extern f32 D_80341B10;
/* Drops a bomb from 350 units above the actor: records the time at +0xF4, uses up one count at +0x18C, and spawns the pool object at the actor's orientation. */ s32 func_802C2EB8(void *actor, f32 now, s32 unused)
{
  char mtx[0x44];
  f32 dropY;
  dropY = (*((f32 *) (((char *) actor) + 0xE0))) + 350.0f;
  *((f32 *) (((char *) actor) + 0xF4)) = now;
  *((s32 *) (((char *) actor) + 0x18C)) = (s32) ((*((s32 *) (((char *) actor) + 0x18C))) - 1);
  getActorWorldMatrix(now, mtx);
  orientMtxFromForward(mtx);
  mtxTranslateBy(mtx, 0.0f, 0x41700000, 0xBF800000);
  spawnPoolObj(*((s32 *) (((0, (char *) actor)) + 0)), mtx, dropY, 0x40000000, D_80341B10, 2.5f, *((s32 *) (((char *) actor) + 0x8C)));
  return 1;
}


