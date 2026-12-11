#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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
s32 func_80230F68();
s32 func_80231A24();
s32 osInvalDCache();
s32 osPiStartDma();
s32 osWritebackDCache(s32, u32);
extern u32 D_80000318;
extern char sUvDmaRamNotAlignedFmt[];
extern char sUvDmaRomNotAlignedFmt[];
extern char sUvDmaNbytesInvalidFmt[];
extern s32 gRspTaskBusy;
extern char gPiDmaIoMesg[];
extern char gPiDmaMesgQueue[];
void func_80231A40(s32 arg0, s32 arg1, u32 arg2)
{
  if (gRspTaskBusy == 0)
  {
    if (arg0 % 8)
    {
      func_80231A24(sUvDmaRamNotAlignedFmt, arg0);
      return;
    }
    if (arg1 % 2)
    {
      func_80231A24(sUvDmaRomNotAlignedFmt, arg1);
      return;
    }
    if (((u32) D_80000318) < arg2)
    {
      func_80231A24(sUvDmaNbytesInvalidFmt, (s32) arg2);
      return;
    }
    if (arg2 & 1)
    {
      arg2 = (arg2 + 1) & (~1);
    }
    osWritebackDCache(arg0, arg2);
    osPiStartDma(gPiDmaIoMesg, 0, 0, arg1, arg0, arg2, gPiDmaMesgQueue);
    osInvalDCache(arg0, arg2);
    {
      func_80230F68(0);
    }
  }
}

