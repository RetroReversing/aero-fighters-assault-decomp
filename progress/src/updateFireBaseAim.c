f32 angleDelta(f32, f32);
f32 getTargetBearing(void *, s32);
f32 getVehicleElevation(void *, s32);
f32 getApproxActorDistance(void *, s32);
extern f32 gFireBaseChanceMode2;
extern f32 gFireBaseChanceMode1;
extern f32 D_80343DB4;
extern f32 D_80343DB8;
extern f32 D_80343DBC;
extern f32 D_80343DC0;
typedef struct {
  unsigned char pad_0[20];
  int field_14;
  unsigned char pad_18[28];
  int field_34;
  float field_38;
  float field_3C;
  unsigned char pad_40[92];
  float field_9C;
  float field_A0;
  unsigned char pad_A4[12];
  float field_B0;
} Rec;
/* Updates a fire base's aim while its target is within 300 units: closes on the target, nudges yaw and pitch toward it, and recomputes the fire chance; clears lastDist when out of range. */ void updateFireBaseAim(Rec *base, s32 arg1, f32 speed, s32 targetIdx, f32 *lastDist)
{
  f32 targetDist;
  f32 minDist;
  f32 adjDist;
  f32 timeToClose;
  f32 padE;
  f32 aimStep;
  f32 closingRate;
  targetDist = getApproxActorDistance(base, targetIdx);
  if (targetDist < 300.0f)
  {
    if (*lastDist != 0.0f)
    {
      closingRate = (*lastDist - targetDist) / speed;
      minDist = D_80343DB4;
      adjDist = targetDist - 40.0f;
      if (adjDist < minDist)
      {
        adjDist = minDist;
      }
      timeToClose = adjDist / closingRate;
      if (closingRate < 0.0f)
      {
        timeToClose = D_80343DB8;
      }
      if (timeToClose < 2.0f)
      {
        if (angleDelta(base->field_B0, getTargetBearing(base, targetIdx)) >= 0.0f)
        {
          aimStep = 0.25f / timeToClose;
          base->field_9C = base->field_9C + aimStep;
        }
        else
        {
          aimStep = 0.25f / timeToClose;
          base->field_9C = base->field_9C - aimStep;
        }
        if (getVehicleElevation(base, targetIdx) >= 0.0f)
        {
          base->field_A0 = base->field_A0 + aimStep;
        }
        else
        {
          base->field_A0 = base->field_A0 - aimStep;
        }
        if (base->field_14 == 2)
        {
          base->field_38 = (gFireBaseChanceMode2 * 0.5f) + (base->field_34 * 0.25f);
        }
        else if (base->field_14 == 1)
        {
          base->field_38 = (gFireBaseChanceMode1 * 0.5f) + (base->field_34 * 0.25f);
        }
        base->field_3C = (base->field_38 * D_80343DBC) + D_80343DC0;
      }
    }
    *lastDist = targetDist;
    return;
  }
  *lastDist = 0;
}
