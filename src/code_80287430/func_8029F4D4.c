#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80311B04 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to func_8028BA48 (matched), with its names changed by decompdecomp */
s32 func_8029F6B0();
s32 SystemHeap_Free();
s32 func_8032003C();
s32 func_80320C08();
extern char D_80340700[];

void func_8029F4D4(void *arg0, s32 arg1)
{
  if (arg0 != NULL)
  {
    *((s32 **) (((char *) arg0) + 124)) = D_80340700;
    func_8029F6B0(arg0);
    func_8032003C(((char *) arg0) + 128, 2);
    func_80320C08(arg0, 0);
    if (arg1 & 1)
    {
      SystemHeap_Free(arg0);
    }
  }
}

