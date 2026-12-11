#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80225424(u16 *, s32 *, s32);
s32 func_8022B460(s32, s32, u16);
s32 func_8022B948(u16, s32);
s32 func_80231A24(s32 *, u16);
extern s32 sUvExpandTextureImgTooBigMsg;
s32 func_80226C48(s32 arg0)
{
  s32 k_2;
  unsigned short sp32;
  u16 sp30;
  char sp2C[0x4];
  char sp28[0x4];
  s32 temp_v0;
  k_2 = 2;
  func_80225424(&sp30, &arg0, k_2);
  if (((s32) sp30) >= 0x1001)
  {
    func_80231A24(&sUvExpandTextureImgTooBigMsg, sp30);
    sp30 = 0x1000;
  }
  func_80225424(&sp32, &arg0, 2);
  func_80225424(sp2C, &arg0, 4);
  func_80225424(sp28, &arg0, 4);
  func_80225424(sp2C, &arg0, 4);
  func_80225424(sp28, &arg0, 4);
  temp_v0 = func_8022B948(sp30, 8);
  func_8022B460(temp_v0, arg0, sp30);
  return temp_v0;
}


