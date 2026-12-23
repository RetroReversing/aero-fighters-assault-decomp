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
void func_802E2D28(Rec *arg0, s32 arg1, f32 arg2, s32 arg3, f32 *arg4)
{
  f32 dist;
  f32 padA;
  f32 padB;
  f32 t;
  f32 padE;
  f32 step;
  f32 rate;
  dist = getApproxActorDistance(arg0, arg3);
  if (dist < 300.0f)
  {
    if (*arg4 != 0.0f)
    {
      rate = (*arg4 - dist) / arg2;
      padA = D_80343DB4;
      padB = dist - 40.0f;
      if (padB < padA)
      {
        padB = padA;
      }
      t = padB / rate;
      if (rate < 0.0f)
      {
        t = D_80343DB8;
      }
      if (t < 2.0f)
      {
        if (angleDelta(arg0->field_B0, getTargetBearing(arg0, arg3)) >= 0.0f)
        {
          step = 0.25f / t;
          arg0->field_9C = arg0->field_9C + step;
        }
        else
        {
          step = 0.25f / t;
          arg0->field_9C = arg0->field_9C - step;
        }
        if (getVehicleElevation(arg0, arg3) >= 0.0f)
        {
          arg0->field_A0 = arg0->field_A0 + step;
        }
        else
        {
          arg0->field_A0 = arg0->field_A0 - step;
        }
        if (arg0->field_14 == 2)
        {
          arg0->field_38 = (gFireBaseChanceMode2 * 0.5f) + (arg0->field_34 * 0.25f);
        }
        else if (arg0->field_14 == 1)
        {
          arg0->field_38 = (gFireBaseChanceMode1 * 0.5f) + (arg0->field_34 * 0.25f);
        }
        arg0->field_3C = (arg0->field_38 * D_80343DBC) + D_80343DC0;
      }
    }
    *arg4 = dist;
    return;
  }
  *arg4 = 0;
}
