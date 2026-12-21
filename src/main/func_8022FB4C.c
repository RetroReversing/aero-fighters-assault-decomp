#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 debugPrintf();
extern void *chanState;
extern char sSobjContourNotInDatasetFmt[];
extern char sSobjBadIdNotInContourFmt[];
/* Converts a packed sobj id (contour in the high 12 bits, index in the low 12) to its sobj address; logs and returns 0 if the contour or index is missing. */ s32 func_8022FB4C(u32 id)
{
  u32 contour;
  void *contourData;
  u32 index;
  s32 sobj;
  contour = (id & 0xFFF000) >> 12;
  contourData = *(void **)((*(s32 *)((s8 *)chanState + 0x24)) + contour * 4);
  if (contourData == NULL)
  {
    debugPrintf(sSobjContourNotInDatasetFmt, contour);
    return 0;
  }
  index = id & 0xFFF;
  sobj = (index << 5) + *(s32 *)((s8 *)contourData + 0x10);
  if (sobj == 0)
  {
    debugPrintf(sSobjBadIdNotInContourFmt, index, contour);
    return 0;
  }
  return sobj;
}
