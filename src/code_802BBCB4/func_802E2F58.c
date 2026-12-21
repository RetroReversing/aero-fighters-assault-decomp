#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 angleDelta(f32, f32);
f32 getTargetBearing();
f32 randomFloat();
f32 objDistanceToTarget();
extern f32 gFireBaseChanceMode2;
extern f32 gFireBaseChanceMode1;
extern f32 D_80343DC4;
extern f32 D_80343DC8;
extern f32 D_80343DCC;
extern f32 D_80343DD0;
extern f32 D_80343DD4;
extern f32 D_80343DD8;
extern f32 D_80343DDC;

typedef struct SwayObj {
    char pad0[0x14];
    s32 mode;
    char pad18[0x14];
    s32 swayLevel;
    char pad30[0x8];
    f32 swayAmp;
    f32 swayRange;
    s32 swayTicks;
    char pad44[0x48];
    f32 swayGain;
    char pad90[0x8];
    f32 swaySpeed;
    f32 swayDir;
    char padA0[0xC];
    f32 swayCenter;
    f32 heading;
    char padB4[0x30];
    s32 target;
    char padE8[0x12];
    u8 swayActive;
    char padFB[0x1];
    f32 swayGoal;
    f32 swayStopDist;
    char pad104[0x8];
    f32 headingOffset;
    char pad110[0x4B8];
    f32 swayMin;
    f32 swayTarget;
    f32 swayMax;
} SwayObj;

/* Updates an object's random sway toward its target: starts a new sway when it faces
   well away from the target and the target is far, and stops once it is close enough. */
void func_802E2F58(SwayObj *obj, s32 unused1, s32 unused2)
{
  f32 distToTarget;
  f32 swayError;
  f32 headingErr;
  f32 newSway;
  f32 minSway;
  f32 maxSway;
  f32 absSwayError;
  f32 absHeadingOffset;
  s32 mode;

  mode = obj->mode;
  if (0)
  {
  }
  if (mode == 2)
  {
    obj->swayAmp = (f32) ((gFireBaseChanceMode2 * 0.5f) + (((f32) obj->swayLevel) * 0.25f));
  }
  else
    if (mode == 1)
  {
    obj->swayAmp = (f32) ((gFireBaseChanceMode1 * 0.5f) + (((f32) obj->swayLevel) * 0.25f));
  }
  obj->swayRange = (f32) (((obj->swayAmp) * D_80343DC4) + D_80343DC8);
  obj->swayTicks = 0;
  distToTarget = objDistanceToTarget(obj, obj->target);
  obj->headingOffset = angleDelta(obj->heading, getTargetBearing(obj, obj->target));
  if ((obj->swayActive) != 0)
  {
    swayError = (obj->headingOffset) - (obj->swayGoal);
    if ((obj->swayDir) > 0.0f)
    {
      obj->swayDir = 1.0f;
    }
    else
    {
      obj->swayDir = -1.0f;
    }
    if (!(distToTarget < (obj->swayStopDist)))
    {
      if (swayError > 0.0f)
      {
        absSwayError = swayError;
      }
      else
      {
        absSwayError = -swayError;
      }
      if (1)
      {
      }
      if (1)
      {
      }
      if (D_80343DCC > absSwayError)
      {
        goto block_13;
      }
    }
    else
    {
      block_13:
      obj->swayDir = 0.0f;

      obj->swayActive = 0U;
    }
  }
  else
    if ((((randomFloat() - 0.5f) * 500.0f) + D_80343DD0) < distToTarget)
  {
    headingErr = obj->headingOffset;
    {
      if (headingErr > 0.0f)
      {
        absHeadingOffset = headingErr;
      }
      else
      {
        absHeadingOffset = -headingErr;
      }
    }
    if (absHeadingOffset > D_80343DD4)
    {
      obj->swayGoal = (f32) (randomFloat() - 0.5f);
      newSway = ((randomFloat() - 0.5f) * 1000.0f) + (obj->swayCenter);
      obj->swayTarget = newSway;
      minSway = obj->swayMin;
      if (minSway > newSway)
      {
        obj->swayTarget = minSway;
      }
      maxSway = obj->swayMax;
      if (maxSway < (obj->swayTarget))
      {
        obj->swayTarget = maxSway;
      }
      obj->swaySpeed = (f32) (((randomFloat() - 0.5f) * D_80343DD8 + D_80343DDC) * (obj->swayGain));
      obj->swayDir = 1.0f;
      if (randomFloat() > 0.5f)
      {
        obj->swayDir = (f32) ((obj->swayDir) * (-1.0f));
      }
      obj->swayActive = 1U;
    }
  }
}
