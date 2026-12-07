#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
void func_8031C530(void *);
void func_8031CEA0(void *);
void func_8031DC5C(void *);
void func_8031FA08(void *);
void *func_802C0ED0(void *arg0)
{
  if ((arg0 != NULL) || ((arg0 = (void *) SystemHeap_Malloc(0x97C)) != NULL))
  {
    func_8031CEA0(arg0);
    func_8031CEA0((s8 *) arg0 + 0x21C);
    func_8031DC5C((s8 *) arg0 + 0x43C);
    func_8031FA08((s8 *) arg0 + 0x52C);
    func_8031C530((s8 *) arg0 + 0x760);
    func_8031DC5C((s8 *) arg0 + 0x850);
  }
  return arg0;
}
