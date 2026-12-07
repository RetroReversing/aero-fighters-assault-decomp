#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_802D18E0(void *);
extern s32 D_80342D50;
void *func_802D36F0(void *arg0)
{
    s32 *__base_D_80342D50;
 do {
  if ((arg0 != 0) || (arg0 = SystemHeap_Malloc(0x110))) { arg0 = arg0; func_802D18E0(arg0); arg0 = arg0; __base_D_80342D50 = &D_80342D50;
 *((s32 **) (((char *) arg0) + 0xD8)) = __base_D_80342D50; } return arg0; } while (0);
}

