#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_803085E8(void *);
extern s32 D_8033FB30;
void *func_80294680(void *arg0)
{
  if (arg0 != NULL || (arg0 = SystemHeap_Malloc(0x7C)) != NULL) {
      func_803085E8(arg0);
      *((s32 **) (((char *) arg0) + 0x6C)) = &D_8033FB30;
      *((s32 *) (((char *) arg0) + 0x70)) = 1;
    }
    return arg0;
}

