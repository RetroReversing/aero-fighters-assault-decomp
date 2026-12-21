#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *allocAligned8(s32);
s32 fault_assert(s32 *, s32 *, s32);
s32 func_8028D20C(void *);
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_803252E0;
extern s32 D_803252E8;
extern s32 poolObjectVtableD;
extern s32 gPoolBytesUsed;
/* Allocates a 0x2A8-byte object into *slot (from the pool, else the system heap), sets its vtable poolObjectVtableD and initialises its sub-object at +0x70, and counts the bytes in gPoolBytesUsed. */ void func_802A4988(void **slot)
{
  u8 *obj;
  void *heapObj;
  void *pooled;
  *slot = NULL;
  pooled = allocAligned8(0x2A8);
  *slot = pooled;
  if (pooled == NULL)
  {
    fault_assert(&D_803252E0, &D_803252E8, 0x2E);
  }
  obj = *slot;
  if ((obj != NULL) && ((obj != NULL) || ((heapObj = SystemHeap_Malloc(0x2A8), obj = heapObj, heapObj != NULL))))
  {
    allocInitSubObjectHdr(obj);
    *((s32 **) (((char *) obj) + 0x6C)) = &poolObjectVtableD;
    func_8028D20C(obj + 0x70);
  }
  gPoolBytesUsed += 0x2A8;
}


