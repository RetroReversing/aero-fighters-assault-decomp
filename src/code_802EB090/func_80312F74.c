#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80311B04 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to func_8028BA48 (matched), with its names changed by decompdecomp */
s32 func_803135FC();
s32 SystemHeap_Free();
s32 func_80311B04();
s32 func_80308654();
extern char D_80346FD0[];

void func_80312F74(void *arg0, s32 arg1)
{
  if (arg0 != NULL)
  {
    *((s32 **) (((char *) arg0) + 108)) = D_80346FD0;
    func_803135FC(arg0);
    func_80311B04(((char *) arg0) + 112, 2);
    func_80308654(arg0, 0);
    if (arg1 & 1)
    {
      SystemHeap_Free(arg0);
    }
  }
}

