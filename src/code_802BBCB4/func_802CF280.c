#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 fastSin(f32);
extern f32 D_80342A18;
extern f32 D_80342A1C;
extern f32 D_80342A20;
/* Builds a 4x4 rotation matrix into mtx from yaw, pitch and roll (radians): each angle's sin and cos are taken, then the three rotations are multiplied out, with the translation column zeroed and mtx[15] set to 1. */ void func_802CF280(f32 yaw, f32 pitch, f32 roll, void *mtx)
{
  f32 pitchSin;
  f32 rollCos;
  f32 pitchCos;
  f32 yawSin;
  f32 yawCos;
  f32 rollSin;
  if (yaw == 0.0f) {
    yawCos = 1.0f;
    yawSin = 0.0f;
  } else {
    yawSin = fastSin(yaw);
    yawCos = fastSin(yaw + D_80342A18);
  }
  if (pitch == 0.0f) {
    pitchSin = 0.0f;
    pitchCos = 1.0f;
  } else {
    pitchSin = fastSin(pitch);
    do { pitchCos = pitch; pitchCos += D_80342A1C; pitchCos = fastSin(pitchCos); } while (0);
  }
  {
    f32 rollSinPitchSin;
    f32 rollCosPitchSin;
    if (roll == 0.0f) {
      rollSin = 0.0f;
      rollCos = 1.0f;
      rollSinPitchSin = 0.0f;
      rollCosPitchSin = pitchSin;
    } else {
      rollSin = fastSin(roll);
      rollCos = fastSin(roll + D_80342A20);
      rollSinPitchSin = rollSin * pitchSin;
      rollCosPitchSin = rollCos * pitchSin;
    }
    *((f32 *) (((char *) mtx) + 0x30)) = 0.0f;
    *((f32 *) (((char *) mtx) + 0x34)) = 0.0f;
    *((f32 *) (((char *) mtx) + 0x18)) = pitchSin;
    *((f32 *) (((char *) mtx) + 0x38)) = 0.0f;
    *((f32 *) (((char *) mtx) + 0xC)) = 0.0f;
    *((f32 *) (((char *) mtx) + 0x1C)) = 0.0f;
    *((f32 *) (((char *) mtx) + 0x2C)) = 0.0f;
    *((f32 *) (((char *) mtx) + 0)) = (rollCos * yawCos) - (rollSinPitchSin * yawSin);
    *((f32 *) (((char *) mtx) + 0x10)) = (-pitchCos) * yawSin;
    *((f32 *) (((char *) mtx) + 0x20)) = (rollSin * yawCos) + (rollCosPitchSin * yawSin);
    *((f32 *) (((char *) mtx) + 4)) = (rollCos * yawSin) + (rollSinPitchSin * yawCos);
    *((f32 *) (((char *) mtx) + 0x14)) = pitchCos * yawCos;
    *((f32 *) (((char *) mtx) + 0x24)) = (rollSin * yawSin) - (rollCosPitchSin * yawCos);
    *((f32 *) (((char *) mtx) + 8)) = (-rollSin) * pitchCos;
    *((f32 *) (((char *) mtx) + 0x28)) = rollCos * pitchCos;
    *((f32 *) (((char *) mtx) + 0x3C)) = 1.0f;
  }
}

