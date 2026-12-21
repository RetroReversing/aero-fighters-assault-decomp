#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef f32 Mtx[4][4];

typedef struct {
    s32 ownerId;
    unsigned char pad_04[0x88];
    s32 flashParam;
    unsigned char pad_90[0x64];
    f32 flashTime;
    unsigned char pad_F8[0x5C];
    f32 searchRange;
    unsigned char pad_158[4];
    f32 searchYawHalf;
    f32 searchPitchMax;
    f32 searchPitchMin;
    unsigned char pad_168[4];
    f32 yawDeg;
    f32 pitchDeg;
} ActorRecord;

void *spawnPooledEffect(s32, s32, s32, s32, f32, f32, s32, s32);
void setColorChannels(void *, f32, f32, f32, f32, f32, f32);
void setEffectAlpha(void *, f32);
void math_mtx4Identity(float *);
s32 findAimTargets(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, f32, f32);
s32 getActorWorldMatrix(void *, f32 *);
s32 mtxRotateAxis(f32 *, f32, s32);
extern f32 D_80341B24;
extern f32 D_80341B28;

/* Spawns a yellow muzzle flash at the actor when a target is in range: aims it from the actor's yaw and pitch (degrees), then stores the flash time at +0xF4. */
void func_802C4624(void *mount, f32 now)
{
  s32 hitIds[2];
  s32 hitYaws[2];
  s32 hitPitches[2];
  s32 count;
  Mtx mtx;
  void *flash;
  f32 translation[3];

  count = findAimTargets(((ActorRecord *)mount)->ownerId, mount, hitIds, hitYaws, hitPitches, 2,
                        ((ActorRecord *)mount)->searchRange, ((ActorRecord *)mount)->searchYawHalf,
                        ((ActorRecord *)mount)->searchPitchMax, ((ActorRecord *)mount)->searchPitchMin);
  if (count > 0)
  {
    getActorWorldMatrix(mount, &mtx);
    translation[2] = mtx[3][0];
    translation[1] = mtx[3][1];
    translation[0] = mtx[3][2];
    math_mtx4Identity(&mtx);
    mtx[3][0] = translation[2];
    mtx[3][1] = translation[1];
    mtx[3][2] = translation[0];
    mtxRotateAxis(&mtx, (((ActorRecord *)mount)->yawDeg) * (&D_80341B24)[0], 0x7A);
    mtxRotateAxis(&mtx, (((ActorRecord *)mount)->pitchDeg) * (&D_80341B28)[0], 0x78);
    flash = spawnPooledEffect(((ActorRecord *)mount)->ownerId, (s32) (&mtx), 0x44160000, 0x40000000, 200.0f, 1.0f, ((ActorRecord *)mount)->flashParam, (s32) mount);
    if (flash != NULL)
    {
      setColorChannels(flash, 1.0f, 1.0f, 0.0f, 1.0f, 1.0f, 0.0f);
      setEffectAlpha(flash, 1.0f);
    }
    ((ActorRecord *)mount)->flashTime = now;
  }
}

