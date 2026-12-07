#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 func_802D18E0(void *);
extern s32 D_80343380;
extern f32 D_80343450;
void *func_802D68D0(void *arg0)
{
  if ((arg0 != NULL) || ((arg0 = (void *) SystemHeap_Malloc(0x108)) != NULL))
  {
    func_802D18E0(arg0);
    *((s32 **) ((s8 *) arg0 + 0xD8)) = &D_80343380;
    *((s8 *) ((s8 *) arg0 + 0xE0)) = 0;
    *((f32 *) ((s8 *) arg0 + 8)) = D_80343450;
  }
  return arg0;
}
