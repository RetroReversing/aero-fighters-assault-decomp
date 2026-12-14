#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern char D_803403F0[];
void func_802C490C(void);
void func_80314230(void);
void func_8028B9E0(void *p);
void *SystemHeap_Malloc(s32 size);
void *SystemHeap_RunBlockFunc8(void *p, s32 a, s32 b, void *f);
void *func_8029C0AC(void *arg0)
{
  if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x152C)) != NULL))
  {
    {
 func_8028B9E0(arg0); *((s32 **) (((u8 *) arg0) + 0x1A0)) = (s32 *) D_803403F0; SystemHeap_RunBlockFunc8(((u8 *) arg0) + 0x300, 6, 0x194, func_802C490C); SystemHeap_RunBlockFunc8(((u8 *) arg0) + 0xC78, 2, 0x194, func_802C490C);
      SystemHeap_RunBlockFunc8(((u8 *) arg0) + 0xFA0, 3, 0x1A0, func_80314230);
      *((s8 *) (((u8 *) arg0) + 0x14B9)) = 0;
      *((u8 *) (((u8 *) arg0) + 0x14E8)) = 0xFF;
    }
    *((u8 *) (((u8 *) arg0) + 0x14FC)) = 0xFF;
    *((s8 *) (((u8 *) arg0) + 0x14E9)) = 0x37;
    *((s8 *) (((u8 *) arg0) + 0x14FD)) = 0x37;
    *((s32 *) (((u8 *) arg0) + 0x1518)) = 0xFFFF;
    *((s8 *) (((u8 *) arg0) + 0x14BA)) = 0;
  }
  return arg0;
}

