#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
s32 mtxTranslateBy(s32 *, f32, s32, f32);
s32 spawnMissile(s32, s32 *, s32, f32, f32, f32, f32, f32, s32, s32, s32, s32);
s32 func_802AD9D0(s32, s32 *, s32 *, s32 *, s32 *, s32, f32, f32, s32);
s32 getActorWorldMatrix(void *, s32 *);
s32 setMarkerMode(void *, s32);
s32 setObjActiveValue(s32, s32);
s32 setMissileTarget(s32, s32);
extern f32 D_80341AF8;
extern f32 D_80341AFC;
s32 func_802C26D0(void *arg0, f32 arg1, s32 arg2)
{
  s32 sp120[4];
  s32 sp110[4];
  s32 sp100[4];
  u8 sp;
  f32 temp_fs3;
  f32 var_fs0;
  s32 spB4[16];
  f32 var_fs5;
  f32 var_fv1;
  s32 temp_s5;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 var_fp;
  s32 var_s0;
  s32 var_s1;
  if (((*((s32 *) (((s8 *) arg0) + 0x8C))) == 1) || ((*((s32 *) (((s8 *) arg0) + 0x8C))) == 5))
  {
    if (1)
    {
      var_fs5 = 200.0f;
    }
    var_fp = 0;
  }
  else
  {
    var_fs5 = 800.0f;
    var_fp = 1;
  }
  getActorWorldMatrix(arg0, spB4);
  temp_s5 = func_802AD9D0(*((s32 *) (((s8 *) arg0) + 0)), spB4, sp120, sp110, sp100, 4, *((f32 *) (((s8 *) arg0) + 0x154)), *((f32 *) (((s8 *) arg0) + 0x158)), *((s32 *) (((s8 *) arg0) + 0x8C)));
  var_fs0 = *((f32 *) (((s8 *) arg0) + 0xE0));
  mtxTranslateBy(spB4, 0.0f, 0, -2.0f);
  var_s1 = 0;
  if (temp_s5 == 0)
  {
    spawnMissile(*((s32 *) (((s8 *) arg0) + 0)), spB4, 0x58, var_fs0, D_80341AF8, 2.0f, var_fs5, 6.0f, *((s32 *) (((s8 *) arg0) + 0x8C)), 5, 1, var_fp);
  }
  else
  {
    setMarkerMode(arg0, 4);
    do
    {
      temp_fs3 = 650.0f;
    }
    while (0);
    var_s0 = 0;
    loop_0:
    {
      if ((var_s0 % 2) == 1)
      {
        var_fv1 = 2.0f * ((f32) var_s0);
        var_fs0 -= var_fv1;
      }
      else
      {
        var_fv1 = 2.0f * ((f32) (-var_s0));
        var_fs0 -= 2.0f * ((f32) var_s0);
      }
      mtxTranslateBy(spB4, var_fv1, 0, 0.0f);
      temp_v0_2 = spawnMissile(*((s32 *) (((s8 *) arg0) + 0)), spB4, 0x58, var_fs0, temp_fs3, 2.0f, var_fs5, 6.f, *((s32 *) (((s8 *) arg0) + 0x8C)), 5, 1, var_fp);
      if (temp_v0_2 != 0)
      {
        do
        {
          temp_v0_3 = var_s1 * 4;
        }
        while (0);
        var_fp = *((s32 *) (((s8 *) (&sp + temp_v0_3)) + 0x100));
        if (var_fp == (1 & 0xFFFFu))
        {
          setMissileTarget(temp_v0_2, *((s32 *) (((s8 *) (&sp + temp_v0_3)) + 0x120)));
        }
        else
          if (var_fp == 2)
        {
          setObjActiveValue(temp_v0_2, *((s32 *) (((s8 *) (&sp + temp_v0_3)) + 0x110)));
        }
        var_s1 += 1;
      }
      else
      {
        var_s1 += 1;
      }
      var_s0 += 1;
      if (var_s1 >= temp_s5)
      {
        var_s1 = 0;
      }
    }

    if (var_s0 != 4)
    {
      goto loop_0;
    }
  }
  *((f32 *) (((s8 *) arg0) + 0xF4)) = arg1;
  return 1;
}

