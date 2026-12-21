#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802003C0(s32);
s32 func_8021E400(s32);
s32 func_802279FC(s32);
s32 func_80227ABC(s32);
s32 func_80227B38(s32);
s32 func_80227BB4(s32);
s32 func_80227C30(s32);
s32 func_80227CAC(s32);
s32 func_80227D6C(s32);
s32 func_80227DE8(s32);
s32 func_80227E9C(s32);
s32 func_80227F50(s32);
s32 func_80228004(s32);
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
        __repair_phase_sp24 = func_80228004(resIndex);
        block_30:
      result = __repair_phase_sp24;

        break;

      case 0x5556454E:
        __repair_phase_sp24 = func_80227ABC(resIndex);
        goto block_30;

      case 0x55565452:
        __repair_phase_sp24 = func_80227D6C(resIndex);
        goto block_30;

      case 0x55564354:
        __repair_phase_sp24 = func_802279FC(resIndex);
        goto block_30;

      case 0x55564C56:
        __repair_phase_sp24 = func_80227B38(resIndex);
        goto block_30;

      case 0x55564D44:
        __repair_phase_sp24 = func_80227CAC(resIndex);
        goto block_30;

      case 0x55565458:
        __repair_phase_sp24 = func_80227DE8(resIndex);
        goto block_30;

      case 0x55565449:
        __repair_phase_sp24 = func_80227E9C(resIndex);
        goto block_30;

      case 0x55564C54:
        __repair_phase_sp24 = func_80227C30(resIndex);
        goto block_30;

      case 0x5556414E:
        __repair_phase_sp24 = func_802003C0(resIndex);
        goto block_30;

      case 0x55564654:
        __repair_phase_sp24 = func_8021E400(resIndex);
        goto block_30;

      case 0x55564254:
        __repair_phase_sp24 = func_80227F50(resIndex);
        goto block_30;

      case 0x55565450:
        __repair_phase_sp24 = func_80227BB4(resIndex);
        goto block_30;

    }

    prevResult = result;
  }
  while (uvJumpHeapPtr(__base_D_80275F7C) == 0);
  return result;
}


