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
s32 debugPrintf();
s32 osInvalDCache();
s32 osPiStartDma();
s32 osWritebackDCache(s32, u32);
extern u32 gOsMemSize;
extern char sUvDmaRamNotAlignedFmt[];
extern char sUvDmaRomNotAlignedFmt[];
extern char sUvDmaNbytesInvalidFmt[];
extern s32 gRspTaskBusy;
extern char gPiDmaIoMesg[];
extern char gPiDmaMesgQueue[];
/* Copies nbytes from ROM romAddr to RAM ramAddr with a PI DMA after checking alignment and size; skipped while the RSP task is busy. */ void func_80231A40(s32 ramAddr, s32 romAddr, u32 nbytes)
{
  if (gRspTaskBusy == 0)
  {
    if (ramAddr % 8)
    {
      debugPrintf(sUvDmaRamNotAlignedFmt, ramAddr);
      return;
    }
    if (romAddr % 2)
    {
      debugPrintf(sUvDmaRomNotAlignedFmt, romAddr);
      return;
    }
    if (((u32) gOsMemSize) < nbytes)
    {
      debugPrintf(sUvDmaNbytesInvalidFmt, (s32) nbytes);
      return;
    }
    if (nbytes & 1)
    {
      nbytes = (nbytes + 1) & (~1);
    }
    osWritebackDCache(ramAddr, nbytes);
    osPiStartDma(gPiDmaIoMesg, 0, 0, romAddr, ramAddr, nbytes, gPiDmaMesgQueue);
    osInvalDCache(ramAddr, nbytes);
    {
      func_80230F68(0);
    }
  }
}

