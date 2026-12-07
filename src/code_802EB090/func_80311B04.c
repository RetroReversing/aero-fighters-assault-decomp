#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* identical to func_8028BA48 (matched), with its names changed by decompdecomp */
s32 func_80311DD8();
s32 SystemHeap_Free();
s32 func_802D3CF8();
s32 func_8031731C();
extern char D_80346EA0[];

void func_80311B04(void *arg0, s32 arg1)
{
  if (arg0 != NULL)
  {
    *((s32 **) (((char *) arg0) + 0x1A0)) = D_80346EA0;
    func_80311DD8(arg0);
    func_802D3CF8(((char *) arg0) + 0x1A4, 2);
    func_8031731C(arg0, 0);
    if (arg1 & 1)
    {
      SystemHeap_Free(arg0);
    }
  }
}

