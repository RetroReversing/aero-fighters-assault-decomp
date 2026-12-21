#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 readStreamBytes(u16 *, s32 *, s32);
s32 copyStreamData(s32, s32, u16);
s32 uvMemAlloc(u16, s32);
s32 debugPrintf(s32 *, u16);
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
  readStreamBytes(&sp30, &arg0, k_2);
  if (((s32) sp30) >= 0x1001)
  {
    debugPrintf(&sUvExpandTextureImgTooBigMsg, sp30);
    sp30 = 0x1000;
  }
  readStreamBytes(&sp32, &arg0, 2);
  readStreamBytes(sp2C, &arg0, 4);
  readStreamBytes(sp28, &arg0, 4);
  readStreamBytes(sp2C, &arg0, 4);
  readStreamBytes(sp28, &arg0, 4);
  temp_v0 = uvMemAlloc(sp30, 8);
  copyStreamData(temp_v0, arg0, sp30);
  return temp_v0;
}


