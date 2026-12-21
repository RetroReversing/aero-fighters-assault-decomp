#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 mtxTranslateBy(s32 *, f32, f32, f32);
s32 updateObjectBursts(void *, s32, s32, s32 *, f32);
s32 actorDispatchMode(void *, s32, s32);
s32 mtxRotateAxis(s32 *, f32, s32);
f32 getStatCurrent(s32);
s32 math_mtx4Identity(s32 *);
/* When the actor is in state 4, positions its two side sub-parts (left and right, offset by 50 units in x), dispatches each one, and moves the actor to state 5 once the value from getStatCurrent drops to 5.0 or below. */ void func_802CE0B0(void *actor, s32 arg1, s32 arg2)
{
  char mtx[0x40];
  if ((*((s16 *) (((char *) actor) + 0x284))) == 4)
  {
    void *subPart;
    do
    {
      math_mtx4Identity(mtx);
    }
    while (0);
    mtxTranslateBy(mtx, -3249.5f, 342.2f, 0.0f);
    mtxRotateAxis(mtx, 4.712391f, 0x7A);
    mtxRotateAxis(mtx, -0.06544987f, 0x78);
    mtxTranslateBy(mtx, -50.0f, 300.0f, 160.0f);
    subPart = (((unsigned char *) actor) + 0x294);
    updateObjectBursts((((unsigned char *) actor) + 0x294), arg1, arg2, mtx, 0.0f);
    actorDispatchMode(subPart, arg1, arg2);
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, -3249.5f, 342.2f, 0.0f);
    mtxRotateAxis(mtx, 4.712391f, 0x7A);
    mtxRotateAxis(mtx, -0.06544987f, 0x78);
    mtxTranslateBy(mtx, 50.0f, 300.0f, 160.0f);
    subPart = (((unsigned char *) actor) + 0x428);
    updateObjectBursts((((unsigned char *) actor) + 0x428), arg1, arg2, mtx, 0.0f);
    actorDispatchMode(subPart, arg1, arg2);
    if (getStatCurrent(*((s32 *) (((char *) actor) + 0x280))) <= 5.0f)
    {
      *((s16 *) (((char *) actor) + 0x284)) = 5;
    }
  }
}


