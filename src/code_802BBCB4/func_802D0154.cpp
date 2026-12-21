#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif
s32 mtxCopy(void *, f32 *);
f32 fastSin(f32);
/* Rotates the 4x4 matrix mtx by angle radians about the x, y or z axis (axis is the char 'x', 'y' or 'z') and writes it back; a zero angle leaves mtx alone. */ void func_802D0154(void *mtx, f32 angle, u8 axis)
{
  f32 sinAngle;
  f32 cosAngle;
  f32 rotated[18];
  if (angle != 0.0f)
  {
    sinAngle = fastSin(angle); cosAngle = fastSin(angle + 1.57079637f);
    switch (axis)
    {
      case 0x78:
        rotated[0] = *((f32 *) (((char *) mtx) + 0));
        rotated[1] = *((f32 *) (((char *) mtx) + 4));
        rotated[2] = *((f32 *) (((char *) mtx) + 8));
        rotated[3] = *((f32 *) (((char *) mtx) + 0xC));
        rotated[4] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x10)))) + (sinAngle * (*((f32 *) (((char *) mtx) + 0x20))));
        rotated[5] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x14)))) + (sinAngle * (*((f32 *) (((char *) mtx) + 0x24))));
        rotated[6] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x18)))) + (sinAngle * (*((f32 *) (((char *) mtx) + 0x28))));
        rotated[7] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x1C)))) + (sinAngle * (*((f32 *) (((char *) mtx) + 0x2C))));
        rotated[8] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x20)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0x10))));
        rotated[9] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x24)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0x14))));
        rotated[10] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x28)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0x18))));
        rotated[11] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x2C)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0x1C))));
        rotated[12] = *((f32 *) (((char *) mtx) + 0x30));
        rotated[13] = *((f32 *) (((char *) mtx) + 0x34));
        rotated[14] = *((f32 *) (((char *) mtx) + 0x38));
        rotated[15] = *((f32 *) (((char *) mtx) + 0x3C));
        break;

      case 0x79:
        rotated[0] = (cosAngle * (*((f32 *) (((char *) mtx) + 0)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0x20))));
        rotated[1] = (cosAngle * (*((f32 *) (((char *) mtx) + 4)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0x24))));
        rotated[2] = (cosAngle * (*((f32 *) (((char *) mtx) + 8)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0x28))));
        rotated[3] = (cosAngle * (*((f32 *) (((char *) mtx) + 0xC)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0x2C))));
        rotated[4] = *((f32 *) (((char *) mtx) + 0x10));
        rotated[5] = *((f32 *) (((char *) mtx) + 0x14));
        rotated[6] = *((f32 *) (((char *) mtx) + 0x18));
        rotated[7] = *((f32 *) (((char *) mtx) + 0x1C));
        rotated[8] = (sinAngle * (*((f32 *) (((char *) mtx) + 0)))) + (cosAngle * (*((f32 *) (((char *) mtx) + 0x20))));
        rotated[9] = (sinAngle * (*((f32 *) (((char *) mtx) + 4)))) + (cosAngle * (*((f32 *) (((char *) mtx) + 0x24))));
        rotated[10] = (sinAngle * (*((f32 *) (((char *) mtx) + 8)))) + (cosAngle * (*((f32 *) (((char *) mtx) + 0x28))));
        rotated[11] = (sinAngle * (*((f32 *) (((char *) mtx) + 0xC)))) + (cosAngle * (*((f32 *) (((char *) mtx) + 0x2C))));
        rotated[12] = *((f32 *) (((char *) mtx) + 0x30));
        rotated[13] = *((f32 *) (((char *) mtx) + 0x34));
        rotated[14] = *((f32 *) (((char *) mtx) + 0x38));
        rotated[15] = *((f32 *) (((char *) mtx) + 0x3C));
        break;

      case 0x7A:
        rotated[0] = (cosAngle * (*((f32 *) (((char *) mtx) + 0)))) + (sinAngle * (*((f32 *) (((char *) mtx) + 0x10))));
        rotated[1] = (cosAngle * (*((f32 *) (((char *) mtx) + 4)))) + (sinAngle * (*((f32 *) (((char *) mtx) + 0x14))));
        rotated[2] = (cosAngle * (*((f32 *) (((char *) mtx) + 8)))) + (sinAngle * (*((f32 *) (((char *) mtx) + 0x18))));
        rotated[3] = (cosAngle * (*((f32 *) (((char *) mtx) + 0xC)))) + (sinAngle * (*((f32 *) (((char *) mtx) + 0x1C))));
        rotated[4] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x10)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0))));
        rotated[5] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x14)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 4))));
        rotated[6] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x18)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 8))));
        rotated[7] = (cosAngle * (*((f32 *) (((char *) mtx) + 0x1C)))) - (sinAngle * (*((f32 *) (((char *) mtx) + 0xC))));
        rotated[8] = *((f32 *) (((char *) mtx) + 0x20));
        rotated[9] = *((f32 *) (((char *) mtx) + 0x24));
        rotated[10] = *((f32 *) (((char *) mtx) + 0x28));
        rotated[11] = *((f32 *) (((char *) mtx) + 0x2C));
        rotated[12] = *((f32 *) (((char *) mtx) + 0x30));
        rotated[13] = *((f32 *) (((char *) mtx) + 0x34));
        rotated[14] = *((f32 *) (((char *) mtx) + 0x38));
        rotated[15] = *((f32 *) (((char *) mtx) + 0x3C));
        break;
    }

    mtxCopy(mtx, rotated);
  }
}
#ifdef __cplusplus
}
#endif

