#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802AFFF8(void *, f32);
void func_803096C0(f32);
void objGetPosition(void *, s32, s32, s32);
void func_8021CEF8(s32, s32, f64, s32);
void updateEffectState(void *, f32, s32);
void updateCutsceneStep(void *, f32, s32);
extern f32 D_80344FAC;
extern f32 D_80344FB0;
extern f32 D_80344FB4;
extern f32 D_80344FB8;
s32 func_803015A8(void *arg0_in, f32 arg1, s32 arg2)
{
  s32 sp44;
  s32 sp40;
  f32 sp3C;
  f32 var_fv0;
  s8 *p;
  s8 *temp2;
  s32 pad[2];
  objGetPosition(*((void **) (((s8 *) arg0_in) + 0x4170)), (s32) (&sp44), (s32) (&sp40), (s32) (&sp3C));
  if (sp3C < 200.0f)
  {
    var_fv0 = sp3C * 0.0025f;
    if (var_fv0 < 0.0f)
    {
      var_fv0 = 0.0f;
    }
  }
  else
    if (sp3C < 400.0f)
  {
    var_fv0 = (400.0f - sp3C) * 0.005f;
    if (var_fv0 > 0.5f)
    {
      var_fv0 = 0.5f;
    }
  }
  else
  {
    var_fv0 = 0.0f;
  }
  var_fv0 = (var_fv0 * var_fv0) * var_fv0;
  func_8021CEF8(4, 3, (f64) (0.9959f - var_fv0), 0);
  if ((*((u8 *) (((s8 *) arg0_in) + 0x70))) != 0)
  {
    updateEffectState(arg0_in, arg1, arg2);
  }
  else
    if ((*((u8 *) (((s8 *) arg0_in) + 0x71))) != 0)
  {
    updateCutsceneStep(arg0_in, arg1, arg2);
  }
  else
    if ((*((u8 *) (((s8 *) arg0_in) + 0xE0A))) != 0)
  {
    func_803096C0(arg1);
    p = *((s8 **) (((s8 *) arg0_in) + 0x14));
    var_fv0 = *((f32 *) (p + 0x32AC));
    temp2 = ((s8 *) (*((s8 **) (((s8 *) arg0_in) + 0x14)))) + 0x6D0;
    *((f32 *) (temp2 + 0x170)) = var_fv0 - arg1;
    var_fv0 = *((f32 *) ((*((s8 **) (((s8 *) arg0_in) + 0x14))) + 0x32AC));
    func_802AFFF8(*((void **) (((s8 *) arg0_in) + 0x14)), var_fv0 + 240.0f);
    *((u8 *) (((s8 *) arg0_in) + 0x70)) = 1;
    *((s16 *) (((s8 *) arg0_in) + 0x78)) = 10;
  }
  else
    if (599.0f < arg1)
  {
    *((u8 *) (((s8 *) arg0_in) + 0x71)) = 1;
    *((s16 *) (((s8 *) arg0_in) + 0x78)) = 1;
  }
  return 1;
}

