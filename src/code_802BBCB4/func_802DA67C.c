#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
extern s32 func_802DA03C;
void *func_802DA67C(void *arg0)
{
  if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x884)) != NULL))
  {
    SystemHeap_RunBlockFunc8((s8 *) arg0 + 0x14, 0xF, 0x90, &func_802DA03C);
    *((s8 *) ((s8 *) arg0 + 0)) = 0;
    *((f32 *) ((s8 *) arg0 + 8)) = 0.0f;
    *((f32 *) ((s8 *) arg0 + 0xC)) = 0.0f;
    *((f32 *) ((s8 *) arg0 + 4)) = 10.0f;
  }
  return arg0;
}
