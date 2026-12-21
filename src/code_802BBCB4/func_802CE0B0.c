#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 mtxTranslateBy(s32 *, f32, f32, f32);
s32 func_802C5364(void *, s32, s32, s32 *, f32);
s32 actorDispatchMode(void *, s32, s32);
s32 mtxRotateAxis(s32 *, f32, s32);
f32 func_80318340(s32);
s32 math_mtx4Identity(s32 *);
void func_802CE0B0(void *arg0, s32 arg1, s32 arg2)
{
  char sp30[0x40];
  if ((*((s16 *) (((char *) arg0) + 0x284))) == 4)
  {
    void *sp28;
    do
    {
      math_mtx4Identity(sp30);
    }
    while (0);
    mtxTranslateBy(sp30, -3249.5f, 342.2f, 0.0f);
    mtxRotateAxis(sp30, 4.712391f, 0x7A);
    mtxRotateAxis(sp30, -0.06544987f, 0x78);
    mtxTranslateBy(sp30, -50.0f, 300.0f, 160.0f);
    sp28 = (((unsigned char *) arg0) + 0x294);
    func_802C5364((((unsigned char *) arg0) + 0x294), arg1, arg2, sp30, 0.0f);
    actorDispatchMode(sp28, arg1, arg2);
    math_mtx4Identity(sp30);
    mtxTranslateBy(sp30, -3249.5f, 342.2f, 0.0f);
    mtxRotateAxis(sp30, 4.712391f, 0x7A);
    mtxRotateAxis(sp30, -0.06544987f, 0x78);
    mtxTranslateBy(sp30, 50.0f, 300.0f, 160.0f);
    sp28 = (((unsigned char *) arg0) + 0x428);
    func_802C5364((((unsigned char *) arg0) + 0x428), arg1, arg2, sp30, 0.0f);
    actorDispatchMode(sp28, arg1, arg2);
    if (func_80318340(*((s32 *) (((char *) arg0) + 0x280))) <= 5.0f)
    {
      *((s16 *) (((char *) arg0) + 0x284)) = 5;
    }
  }
}


