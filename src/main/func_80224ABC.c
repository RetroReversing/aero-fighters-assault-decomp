#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_802003C0(s32);
s32 func_8021E400(s32);
s32 findAndLoadCommChunk(s32);
s32 loadCommResource(s32);
s32 readIffCommChunk(s32);
s32 loadIffCommTable(s32);
s32 loadCommWordResource(s32);
s32 loadModelFromStream(s32);
s32 loadCommChunkResource(s32);
s32 loadResourceComm(s32);
s32 loadResourceTextures(s32);
s32 loadResourceImages(s32);
s32 loadCommTableResource(s32);
s32 uvJumpHeapPtr(s32 *);
extern s32 gHeapCurPtr;
/* Loads one resource chunk by its 4-char tag, retrying the whole dispatch while uvJumpHeapPtr moves the heap pointer, and returns the loader's result. */ s32 func_80224ABC(u32 tag, s32 resIndex)
{
  s32 __repair_phase_sp24;
  s32 *__base_D_80275F7C;
  s32 prevResult;
  s32 result;
  __repair_phase_sp24 = 0;
  __base_D_80275F7C = &gHeapCurPtr;
  uvJumpHeapPtr(__base_D_80275F7C);
  result = __repair_phase_sp24;
  do
  {
    switch (tag)
    {
      case 0x55565351:
        __repair_phase_sp24 = loadCommTableResource(resIndex);
        block_30:
      result = __repair_phase_sp24;

        break;

      case 0x5556454E:
        __repair_phase_sp24 = loadCommResource(resIndex);
        goto block_30;

      case 0x55565452:
        __repair_phase_sp24 = loadCommChunkResource(resIndex);
        goto block_30;

      case 0x55564354:
        __repair_phase_sp24 = findAndLoadCommChunk(resIndex);
        goto block_30;

      case 0x55564C56:
        __repair_phase_sp24 = readIffCommChunk(resIndex);
        goto block_30;

      case 0x55564D44:
        __repair_phase_sp24 = loadModelFromStream(resIndex);
        goto block_30;

      case 0x55565458:
        __repair_phase_sp24 = loadResourceComm(resIndex);
        goto block_30;

      case 0x55565449:
        __repair_phase_sp24 = loadResourceTextures(resIndex);
        goto block_30;

      case 0x55564C54:
        __repair_phase_sp24 = loadCommWordResource(resIndex);
        goto block_30;

      case 0x5556414E:
        __repair_phase_sp24 = func_802003C0(resIndex);
        goto block_30;

      case 0x55564654:
        __repair_phase_sp24 = func_8021E400(resIndex);
        goto block_30;

      case 0x55564254:
        __repair_phase_sp24 = loadResourceImages(resIndex);
        goto block_30;

      case 0x55565450:
        __repair_phase_sp24 = loadIffCommTable(resIndex);
        goto block_30;

    }

    prevResult = result;
  }
  while (uvJumpHeapPtr(__base_D_80275F7C) == 0);
  return result;
}


