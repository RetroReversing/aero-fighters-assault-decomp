#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxTranslateBy(s32 *, f32, f32, f32);
void getActorWorldMatrix(s32, void *);
f32 getPlanarAngleBetween(void *, void *);
f32 getVertAngleBetween(void *, void *);
f32 approxPosDistance(void *, void *);
f32 updateTargetLink(void *);
/* Computes the yaw and pitch an actor must aim at to hit a target, leading the target by its travel time over speed. */ void func_802C47CC(s32 actor, u8 *target, f32 *yawOut, f32 *pitchOut, f32 speed)
{
  s32 actorMtx[16];
  s32 targetMtx[16];
  f32 temp;
  f32 dist;
  f64 pad;
  void *ctrl;
  getActorWorldMatrix(actor, actorMtx);
  ctrl = *((void **) (target + 0x1A0));
  ((void (*)(void *, void *)) (*((s32 *) (((s8 *) ctrl) + 0x64))))(target + (*((s16 *) (((s8 *) ctrl) + 0x60))), targetMtx);
  dist = approxPosDistance(actorMtx, targetMtx) / speed;
  mtxTranslateBy(targetMtx, 0.0f, updateTargetLink(target) * dist, 0.0f);
  ;
  *((f32 *) (&targetMtx[14])) += 4.0f * dist;
  *yawOut = getPlanarAngleBetween(actorMtx, targetMtx);
  *pitchOut = -getVertAngleBetween(actorMtx, targetMtx);
}


