void setObjFloat32AC(void *, f32);
void accumulateFadeTimer(f32);
void vehicleGetPosition(void *, s32, s32, s32);
void applyUvEnvPropList(s32, s32, f64, s32);
void updateEffectState(void *, f32, s32);
void updateCutsceneStep(void *, f32, s32);
extern f32 D_80344FAC;
extern f32 D_80344FB0;
extern f32 D_80344FB4;
extern f32 D_80344FB8;
/* Per-frame update that fades the object by its distance from the object at +0x4170: the fade ramps up to 200, down to 400, then clears; it then hands off to the effect, cutscene or start-of-run state. */ /* Per-frame update that fades the object by its distance from the camera target: the fade ramps up to 200, down to 400, then clears; it then hands off to the effect, cutscene or start-of-run state. */ s32 updateDistanceFade(void *self, f32 dt, s32 mode)
{
  s32 posX;
  s32 posY;
  f32 distance;
  f32 fade;
  s8 *subObj;
  s8 *subPart;
  s32 pad[2];
  vehicleGetPosition(*((void **) (((s8 *) self) + 0x4170)), (s32) (&posX), (s32) (&posY), (s32) (&distance));
  if (distance < 200.0f)
  {
    fade = distance * 0.0025f;
    if (fade < 0.0f)
    {
      fade = 0.0f;
    }
  }
  else
    if (distance < 400.0f)
  {
    fade = (400.0f - distance) * 0.005f;
    if (fade > 0.5f)
    {
      fade = 0.5f;
    }
  }
  else
  {
    fade = 0.0f;
  }
  fade = (fade * fade) * fade;
  applyUvEnvPropList(4, 3, (f64) (0.9959f - fade), 0);
  if ((*((u8 *) (((s8 *) self) + 0x70))) != 0)
  {
    updateEffectState(self, dt, mode);
  }
  else
    if ((*((u8 *) (((s8 *) self) + 0x71))) != 0)
  {
    updateCutsceneStep(self, dt, mode);
  }
  else
    if ((*((u8 *) (((s8 *) self) + 0xE0A))) != 0)
  {
    accumulateFadeTimer(dt);
    subObj = *((s8 **) (((s8 *) self) + 0x14));
    fade = *((f32 *) (subObj + 0x32AC));
    subPart = ((s8 *) (*((s8 **) (((s8 *) self) + 0x14)))) + 0x6D0;
    *((f32 *) (subPart + 0x170)) = fade - dt;
    fade = *((f32 *) ((*((s8 **) (((s8 *) self) + 0x14))) + 0x32AC));
    setObjFloat32AC(*((void **) (((s8 *) self) + 0x14)), fade + 240.0f);
    *((u8 *) (((s8 *) self) + 0x70)) = 1;
    *((s16 *) (((s8 *) self) + 0x78)) = 10;
  }
  else
    if (599.0f < dt)
  {
    *((u8 *) (((s8 *) self) + 0x71)) = 1;
    *((s16 *) (((s8 *) self) + 0x78)) = 1;
  }
  return 1;
}
