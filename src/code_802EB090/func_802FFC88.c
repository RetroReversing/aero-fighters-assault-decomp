#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 func_802D4780(void *, void *);
s32 func_803172C4();
extern s32 D_80344D10;
void *func_802FFC88(void *arg0)
{
  if ((arg0 != NULL) || ((arg0 = (void *) SystemHeap_Malloc(0x3A4)) != NULL))
  {
    func_803172C4(arg0);
    *((s32 **) ((s8 *) arg0 + 0x1A0)) = &D_80344D10;
    func_802D4780((s8 *) arg0 + 0x1A4, arg0);
  }
  return arg0;
}
