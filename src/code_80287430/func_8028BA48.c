#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8028BBD8();
s32 SystemHeap_Free();
s32 func_802D2A58();
s32 func_8031731C();
extern char D_8033EB40[];

void func_8028BA48(void *arg0, s32 arg1)
{
  if (arg0 != NULL)
  {
    *((s32 **) (((char *) arg0) + 0x1A0)) = D_8033EB40;
    func_8028BBD8(arg0);
    func_802D2A58(((char *) arg0) + 0x1A4, 2);
    func_8031731C(arg0, 0);
    if (arg1 & 1)
    {
      SystemHeap_Free(arg0);
    }
  }
}

