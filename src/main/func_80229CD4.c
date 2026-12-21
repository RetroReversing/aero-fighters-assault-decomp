#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 copy_matrix(void *, f32 *);
f32 func_8022AA60(f32);
f32 func_8022AC20(f32);
s32 debugPrintf(s32 *);
extern s32 sUvFMtxRotUnknownAxisMsg;
/* Rotates the 4x4 matrix mtx about axis ('x'=0x78, 'y'=0x79, 'z'=0x7A) by angle, then copies the result back into mtx. */ int func_80229CD4(void *mtx, f32 angle, u8 axis)
{
  f32 sinAngle;
  f32 cosAngle;
  s32 pad[2];
  f32 result[16];
  if (angle != 0.0f)
  {
    sinAngle = func_8022AA60(angle);
    cosAngle = func_8022AC20(angle);
    switch (axis)
    {
      case 0x78:
        result[0] = *((f32 *) (((char *) mtx) + 0));
        result[1] = *((f32 *) (((char *) mtx) + 4));
        result[2] = *((f32 *) (((char *) mtx) + 8));
        result[3] = *((f32 *) (((char *) mtx) + 0xC));
        result[4] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x10)))) + ((*((f32 *) (((char *) mtx) + 0x20))) * sinAngle);
        result[5] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x14)))) + ((*((f32 *) (((char *) mtx) + 0x24))) * sinAngle);
        result[6] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x18)))) + ((*((f32 *) (((char *) mtx) + 0x28))) * sinAngle);
        result[7] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x1C)))) + ((*((f32 *) (((char *) mtx) + 0x2C))) * sinAngle);
        result[8] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x20)))) - ((*((f32 *) (((char *) mtx) + 0x10))) * sinAngle);
        result[9] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x24)))) - ((*((f32 *) (((char *) mtx) + 0x14))) * sinAngle);
        result[10] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x28)))) - ((*((f32 *) (((char *) mtx) + 0x18))) * sinAngle);
        result[11] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x2C)))) - ((*((f32 *) (((char *) mtx) + 0x1C))) * sinAngle);
        result[12] = *((f32 *) (((char *) mtx) + 0x30));
        result[13] = *((f32 *) (((char *) mtx) + 0x34));
        result[14] = *((f32 *) (((char *) mtx) + 0x38));
        result[15] = *((f32 *) (((char *) mtx) + 0x3C));
        break;

      case 0x79:
        result[0] = (cosAngle * (*((f32 *) (((char *) mtx) + 0)))) - ((*((f32 *) (((char *) mtx) + 0x20))) * sinAngle);
        result[1] = (cosAngle * (*((f32 *) (((char *) mtx) + 4)))) - ((*((f32 *) (((char *) mtx) + 0x24))) * sinAngle);
        result[2] = (cosAngle * (*((f32 *) (((char *) mtx) + 8)))) - ((*((f32 *) (((char *) mtx) + 0x28))) * sinAngle);
        result[3] = (cosAngle * (*((f32 *) (((char *) mtx) + 0xC)))) - ((*((f32 *) (((char *) mtx) + 0x2C))) * sinAngle);
        result[4] = *((f32 *) (((char *) mtx) + 0x10));
        result[5] = *((f32 *) (((char *) mtx) + 0x14));
        result[6] = *((f32 *) (((char *) mtx) + 0x18));
        result[7] = *((f32 *) (((char *) mtx) + 0x1C));
        result[8] = (sinAngle * (*((f32 *) (((char *) mtx) + 0)))) + ((*((f32 *) (((char *) mtx) + 0x20))) * cosAngle);
        result[9] = (sinAngle * (*((f32 *) (((char *) mtx) + 4)))) + ((*((f32 *) (((char *) mtx) + 0x24))) * cosAngle);
        result[10] = (sinAngle * (*((f32 *) (((char *) mtx) + 8)))) + ((*((f32 *) (((char *) mtx) + 0x28))) * cosAngle);
        result[11] = (sinAngle * (*((f32 *) (((char *) mtx) + 0xC)))) + ((*((f32 *) (((char *) mtx) + 0x2C))) * cosAngle);
        result[12] = *((f32 *) (((char *) mtx) + 0x30));
        result[13] = *((f32 *) (((char *) mtx) + 0x34));
        result[14] = *((f32 *) (((char *) mtx) + 0x38));
        result[15] = *((f32 *) (((char *) mtx) + 0x3C));
        break;

      case 0x7A:
        result[0] = (cosAngle * (*((f32 *) (((char *) mtx) + 0)))) + ((*((f32 *) (((char *) mtx) + 0x10))) * sinAngle);
        result[1] = (cosAngle * (*((f32 *) (((char *) mtx) + 4)))) + ((*((f32 *) (((char *) mtx) + 0x14))) * sinAngle);
        result[2] = (cosAngle * (*((f32 *) (((char *) mtx) + 8)))) + ((*((f32 *) (((char *) mtx) + 0x18))) * sinAngle);
        result[3] = (cosAngle * (*((f32 *) (((char *) mtx) + 0xC)))) + ((*((f32 *) (((char *) mtx) + 0x1C))) * sinAngle);
        result[4] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x10)))) - ((*((f32 *) (((char *) mtx) + 0))) * sinAngle);
        result[5] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x14)))) - ((*((f32 *) (((char *) mtx) + 4))) * sinAngle);
        result[6] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x18)))) - ((*((f32 *) (((char *) mtx) + 8))) * sinAngle);
        result[7] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x1C)))) - ((*((f32 *) (((char *) mtx) + 0xC))) * sinAngle);
        result[8] = *((f32 *) (((char *) mtx) + 0x20));
        result[9] = *((f32 *) (((char *) mtx) + 0x24));
        result[10] = *((f32 *) (((char *) mtx) + 0x28));
        result[11] = *((f32 *) (((char *) mtx) + 0x2C));
        result[12] = *((f32 *) (((char *) mtx) + 0x30));
        result[13] = *((f32 *) (((char *) mtx) + 0x34));
        result[14] = *((f32 *) (((char *) mtx) + 0x38));
        result[15] = *((f32 *) (((char *) mtx) + 0x3C));
        break;

      default:
        debugPrintf(&sUvFMtxRotUnknownAxisMsg);
        return;

    }

    copy_matrix(mtx, result);
  }
}


