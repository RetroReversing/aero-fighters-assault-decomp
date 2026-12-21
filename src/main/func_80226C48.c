#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 readStreamBytes(u16 *, s32 *, s32);
s32 copyStreamData(s32, s32, u16);
s32 uvMemAlloc(u16, s32);
s32 debugPrintf(s32 *, u16);
extern s32 sUvExpandTextureImgTooBigMsg;
/* Reads a texture image from the stream at streamPos: a u16 size (capped at 0x1000), skipped header fields, then the image bytes into a new heap block, which is returned. */ s32 func_80226C48(s32 streamPos)
{
  s32 sizeFieldBytes;
  unsigned short reserved16;
  u16 imgSize;
  char reserved0[0x4];
  char reserved1[0x4];
  s32 imgBuf;
  sizeFieldBytes = 2;
  readStreamBytes(&imgSize, &streamPos, sizeFieldBytes);
  if (((s32) imgSize) >= 0x1001)
  {
    debugPrintf(&sUvExpandTextureImgTooBigMsg, imgSize);
    imgSize = 0x1000;
  }
  readStreamBytes(&reserved16, &streamPos, 2);
  readStreamBytes(reserved0, &streamPos, 4);
  readStreamBytes(reserved1, &streamPos, 4);
  readStreamBytes(reserved0, &streamPos, 4);
  readStreamBytes(reserved1, &streamPos, 4);
  imgBuf = uvMemAlloc(imgSize, 8);
  copyStreamData(imgBuf, streamPos, imgSize);
  return imgBuf;
}


