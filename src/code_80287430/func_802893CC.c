#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 sGameState;
void getEntityPartMatrix(s32, s32, void *);
void uvDobjGetPosm(s32, s32, void *);
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void scaleMatrix(void *, f32, f32, f32);
s32 lockOnTarget(s32, void *, void *, s32, f32, s32, s32);
s32 checkObjectContact(s32, void *, s32, s32, f32, s32, s32);
void getActorWorldMatrix(s32, void *);
void updateObjSoundEmitter(void *, s32);
void updateActorShadow(void *, s32, void *);
/* Advances an actor's phased motion (ramp in, hold, ramp out by elapsed time), updates its matrix and shadow, and returns 0 once the motion has finished or the target locks on. */ s32 func_802893CC(void *actor, s32 arg1, f32 dt) {
  s32 keepAlive;
  char tmpMtx[0x44];
  f64 mtx[8];
  f32 duration;
  s32 phase;
  f32 ratio;
  f32 ratioScaled;
  f32 scale;
  s32 shadowId;
  void *actorMtx;
  keepAlive = 1;
  *(f32 *)((s8 *)actor + 0x5C) = *(f32 *)((s8 *)actor + 0x5C) + dt;
  uvDobjGetPosm(*(s32 *)((s8 *)actor + 4), 1, tmpMtx);
  phase = *(u8 *)((s8 *)actor + 0x80);
  if (phase == 1) {
    duration = *(f32 *)((s8 *)actor + 0x58);
    if (duration < *(f32 *)((s8 *)actor + 0x5C)) {
      *(u8 *)((s8 *)actor + 0x80) = 2;
      *(f32 *)((s8 *)actor + 0x58) = (f32)*(u8 *)((s8 *)actor + 0xCD);
      *(f32 *)((s8 *)actor + 0x5C) = 0.0f;
    } else {
      ratio = *(f32 *)((s8 *)actor + 0x5C) / duration;
      ratioScaled = ratio;
      ratioScaled *= *(f32 *)((s8 *)actor + 0xD0);
      scale = 1.0f;
      scale += *(f32 *)((s8 *)actor + 0xD4) * dt;
      *(f32 *)((s8 *)actor + 0xD8) = 200.0f * ratioScaled;
      getActorWorldMatrix(*(s32 *)((s8 *)actor + 0x84), (s8 *)actor + 0x88);
      if (*(u8 *)((s8 *)actor + 0x81) == 4) {
        scaleMatrix((s8 *)actor + 0x88, ratio * 3.0f, ratioScaled, ratio * 3.0f);
      } else {
        scaleMatrix((s8 *)actor + 0x88, 1.0f, ratioScaled, 1.0f);
      }
      getEntityPartMatrix(*(s32 *)((s8 *)actor + 4), 0, (s8 *)actor + 0x88);
      scaleMatrix(tmpMtx, scale, scale, scale);
      getEntityPartMatrix(*(s32 *)((s8 *)actor + 4), 1, tmpMtx);
    }
  } else if (phase == 2) {
    if (*(f32 *)((s8 *)actor + 0x58) < *(f32 *)((s8 *)actor + 0x5C)) {
      updateObjSoundEmitter(actor, 0);
      updateActorShadow(actor, 0, (s8 *)actor + 0x88);
      keepAlive = 0;
    } else {
      mtxTranslateBy((s8 *)actor + 0x88, 0.0f, *(f32 *)((s8 *)actor + 0xC8) * dt, 0);
      getEntityPartMatrix(*(s32 *)((s8 *)actor + 4), 0, (s8 *)actor + 0x88);
    }
  }
  actorMtx = (s8 *)actor + 0x88;
  copy_matrix(mtx, actorMtx);
  mtxTranslateBy(mtx, 0, *(f32 *)((s8 *)actor + 0xD8), 0.0f);
  shadowId = checkObjectContact(sGameState, mtx, *(s32 *)((s8 *)actor + 0xDC), *(s32 *)((s8 *)actor + 0x50), *(f32 *)((s8 *)actor + 0x54), *(s32 *)((s8 *)actor + 0x4C), 1);
  if (shadowId != 0) {
    updateActorShadow(actor, shadowId, actorMtx);
  }
  if (lockOnTarget(sGameState, actorMtx, mtx, *(s32 *)((s8 *)actor + 0x50), *(f32 *)((s8 *)actor + 0x54), *(s32 *)((s8 *)actor + 0x4C), 1) == 5) {
    keepAlive = 0;
  }
  return keepAlive;
}

