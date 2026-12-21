#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
extern s32 initSpinningPart;
/* Allocates a 0x884-byte spinning-part pool if none is given, initializes its 15 part blocks at +0x14, and sets the pool's flag and float fields. */ void *func_802DA67C(void *pool)
{
  if ((pool != NULL) || ((pool = SystemHeap_Malloc(0x884)) != NULL))
  {
    systemHeapForEachBlock((s8 *) pool + 0x14, 0xF, 0x90, &initSpinningPart);
    *((s8 *) ((s8 *) pool + 0)) = 0;
    *((f32 *) ((s8 *) pool + 8)) = 0.0f;
    *((f32 *) ((s8 *) pool + 0xC)) = 0.0f;
    *((f32 *) ((s8 *) pool + 4)) = 10.0f;
  }
  return pool;
}
