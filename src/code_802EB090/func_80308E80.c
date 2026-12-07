#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80311B04 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to func_8028BA48 (matched), with its names changed by decompdecomp */
s32 func_8028BBD8();
s32 SystemHeap_Free();
s32 func_802C4950();
s32 func_8028BA48();
extern char D_80346470[];

void func_80308E80(void *arg0, s32 arg1)
{
  if (arg0 != NULL)
  {
    *((s32 **) (((char *) arg0) + 0x1A0)) = D_80346470;
    func_8028BBD8(arg0);
    func_802C4950(((char *) arg0) + 752, 2);
    func_8028BA48(arg0, 0);
    if (arg1 & 1)
    {
      SystemHeap_Free(arg0);
    }
  }
}

