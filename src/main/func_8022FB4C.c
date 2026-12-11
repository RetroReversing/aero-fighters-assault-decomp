#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24();
extern void *gChanState;
extern char sSobjContourNotInDatasetFmt[];
extern char sSobjBadIdNotInContourFmt[];
s32 func_8022FB4C(u32 arg0)
{
  u32 t6;
  void *v0;
  u32 a1;
  s32 v1;
  t6 = (arg0 & 0xFFF000) >> 12;
  v0 = *(void **)((*(s32 *)((s8 *)gChanState + 0x24)) + t6 * 4);
  if (v0 == NULL)
  {
    func_80231A24(sSobjContourNotInDatasetFmt, t6);
    return 0;
  }
  a1 = arg0 & 0xFFF;
  v1 = (a1 << 5) + *(s32 *)((s8 *)v0 + 0x10);
  if (v1 == 0)
  {
    func_80231A24(sSobjBadIdNotInContourFmt, a1, t6);
    return 0;
  }
  return v1;
}
