#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void mtxTranslateBy(s32 *, f32, f32, f32);
void getActorWorldMatrix(s32, void *);
f32 func_802CF768(void *, void *);
f32 getVertAngleBetween(void *, void *);
f32 approxPosDistance(void *, void *);
f32 updateTargetLink(void *);
void func_802C47CC(s32 arg0, u8 *arg1, f32 *arg2, f32 *arg3, f32 arg4)
{
  s32 sp70[16];
  s32 sp30[16];
  f32 temp;
  f32 sp28;
  f64 pad;
  void *temp_v0;
  getActorWorldMatrix(arg0, sp70);
  temp_v0 = *((void **) (arg1 + 0x1A0));
  ((void (*)(void *, void *)) (*((s32 *) (((s8 *) temp_v0) + 0x64))))(arg1 + (*((s16 *) (((s8 *) temp_v0) + 0x60))), sp30);
  sp28 = approxPosDistance(sp70, sp30) / arg4;
  mtxTranslateBy(sp30, 0.0f, updateTargetLink(arg1) * sp28, 0.0f);
  ;
  *((f32 *) (&sp30[14])) += 4.0f * sp28;
  *arg2 = func_802CF768(sp70, sp30);
  *arg3 = -getVertAngleBetween(sp70, sp30);
}


