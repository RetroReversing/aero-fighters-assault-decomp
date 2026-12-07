#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* identical to func_80299788 (matched), with its names changed by decompdecomp */
extern s32 D_803435E0;

void func_8028D238(void *arg0, s32 arg1, s32 arg2);
void func_80308654(void *arg0, s32 arg1);
void SystemHeap_Free(s32 arg0);

void func_802D9600(s32 arg0, s32 arg1)
{
  if (arg0 != 0)
  {
    *(s32 *)((s8 *)arg0 + 0x6C) = (s32)&D_803435E0;
    func_8028D238((void *)((s8 *)arg0 + 0x70), 2, arg0);
    func_80308654((void *)arg0, 0);
    if (arg1 & 1)
    {
      SystemHeap_Free(arg0);
    }
  }
}
