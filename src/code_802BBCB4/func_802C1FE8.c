#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(s32 *, void *);
s32 func_802AB390(s32, void *, s32, s32);
void func_802C1FE8(void *arg0, f32 arg1, s32 arg2)
{
  char sp20[0x40];
  int *__repair_home2 = &arg2;
  math_mtx4Identity(sp20, arg0);
  func_802AB390(*((s32 *) (((s8 *) arg0) + 0)), arg0, *((s32 *) (((s8 *) arg0) + 0x8C)), 4);
  *((f32 *) (((s8 *) arg0) + 0xF4)) = arg1;
  *((s32 *) (((s8 *) arg0) + 0x18C)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x18C))) - 1);
}


