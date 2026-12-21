#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 math_mtx4Identity(s32 *, void *);
s32 spawnSabreObject(s32, void *, s32, s32);
/* Fires one sabre from the actor: spawns a Sabre object from its world, stores the launch speed at +0xF4, and uses up one shot at +0x18C. */ void func_802C1FE8(void *actor, f32 speed, s32 arg2)
{
  char mtx[0x40];
  int *__repair_home2 = &arg2;
  math_mtx4Identity(mtx, actor);
  spawnSabreObject(*((s32 *) (((s8 *) actor) + 0)), actor, *((s32 *) (((s8 *) actor) + 0x8C)), 4);
  *((f32 *) (((s8 *) actor) + 0xF4)) = speed;
  *((s32 *) (((s8 *) actor) + 0x18C)) = (s32) ((*((s32 *) (((s8 *) actor) + 0x18C))) - 1);
}


