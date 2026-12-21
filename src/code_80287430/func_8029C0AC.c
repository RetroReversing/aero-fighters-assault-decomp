#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern char D_803403F0[];
void initSubObjectSlot(void);
void func_80314230(void);
void initDerivedObj(void *p);
void *SystemHeap_Malloc(s32 size);
void *systemHeapForEachBlock(void *p, s32 a, s32 b, void *f);
/* Returns the game state block, allocating and initializing it first when none exists yet. */ void *func_8029C0AC(void *state)
{
  if ((state != NULL) || ((state = SystemHeap_Malloc(0x152C)) != NULL))
  {
    {
 initDerivedObj(state); *((s32 **) (((u8 *) state) + 0x1A0)) = (s32 *) D_803403F0; systemHeapForEachBlock(((u8 *) state) + 0x300, 6, 0x194, initSubObjectSlot); systemHeapForEachBlock(((u8 *) state) + 0xC78, 2, 0x194, initSubObjectSlot);
      systemHeapForEachBlock(((u8 *) state) + 0xFA0, 3, 0x1A0, func_80314230);
      *((s8 *) (((u8 *) state) + 0x14B9)) = 0;
      *((u8 *) (((u8 *) state) + 0x14E8)) = 0xFF;
    }
    *((u8 *) (((u8 *) state) + 0x14FC)) = 0xFF;
    *((s8 *) (((u8 *) state) + 0x14E9)) = 0x37;
    *((s8 *) (((u8 *) state) + 0x14FD)) = 0x37;
    *((s32 *) (((u8 *) state) + 0x1518)) = 0xFFFF;
    *((s8 *) (((u8 *) state) + 0x14BA)) = 0;
  }
  return state;
}

