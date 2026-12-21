#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 osContStartReadData();
s32 osContGetReadData();
s32 osRecvMesg();
extern s32 gRspTaskBusy;
extern char gSiMesgQueue[];
extern char gContReadData[];
/* Reads controller port into input: stick X/Y are clamped with a 7-unit deadzone and scaled to about -1..1, and the previous button state is kept. Returns 0 when the pad is busy or the read fails. */ s32 func_80231848(void *input, s32 port)
{
  s32 recvMesg;
  s32 startResult;
  f32 stickY;
  f32 stickX;
  s8 rawX;
  s8 rawY;
  void *padData;
  if (gRspTaskBusy != 0)
  {
    return 0;
  }
  startResult = osContStartReadData(gSiMesgQueue);
  if (startResult & (~4))
  {
    *((f32 *) (((char *) input) + 4)) = 0.0f;
    *((f32 *) (((char *) input) + 8)) = 0.0f;
    *((s32 *) (((char *) input) + 0x14)) = *((s32 *) (((char *) input) + 0x10));
    *((s32 *) (((char *) input) + 0x10)) = 0;
    return 0;
  }
  osRecvMesg(gSiMesgQueue, &recvMesg, 1);
  osContGetReadData(gContReadData);
  padData = (port * 6) + gContReadData;
  if (0)
  {
  }
  rawX = *((s8 *) (((char *) padData) + 2));
  rawY = *((s8 *) (((char *) padData) + 3));
  if (rawX < 0)
  {
    if (rawX < (-0x44))
    {
      rawX = -0x44;
    }
    else
      if (rawX >= (-6))
    {
      rawX = -7;
    }
    stickX = ((f32) (rawX + 7)) / 61.0f;
  }
  else
  {
    if (rawX >= 0x45)
    {
      rawX = 0x44;
    }
    else
      if (rawX < 7)
    {
      rawX = 7;
    }
    stickX = ((f32) (rawX - 7)) / 61.0f;
  }
  if (rawY < 0)
  {
    if (rawY < (-0x46))
    {
      rawY = -0x46;
    }
    else
      if (rawY >= (-6))
    {
      rawY = -7;
    }
    stickY = ((f32) (rawY + 7)) / 63.0f;
  }
  else
  {
    if (rawY >= 0x47)
    {
      rawY = 0x46;
    }
    else
      if (rawY < 7)
    {
      rawY = 7;
    }
    stickY = ((f32) (rawY - 7)) / 63.0f;
  }
  *((f32 *) (((char *) input) + 4)) = stickX;
  *((f32 *) (((char *) input) + 8)) = stickY;
  *((s32 *) (((char *) input) + 0x14)) = (s32) (*((s32 *) (((char *) input) + 0x10)));
  *((s32 *) (((char *) input) + 0x10)) = (s32) (*((u16 *) (((char *) padData) + 0)));
  return 1;
}

