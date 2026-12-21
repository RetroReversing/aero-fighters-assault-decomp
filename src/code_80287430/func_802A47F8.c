#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *allocAligned8(s32);
s32 fault_assert(s32 *, s32 *, s32);
s32 func_8028D20C(void *);
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_803252B0;
extern s32 D_803252B8;
extern s32 poolObjectVtableC;
extern s32 gPoolBytesUsed;
/* Allocates a 0x2AC-byte object into *slot (from the pool, else the system heap), sets its vtable poolObjectVtableC and initialises its sub-object at +0x70, and counts the bytes in gPoolBytesUsed. */ void func_802A47F8(void **slot)
{
  u8 *obj;
  void *pooled;
  void *heapObj;
  *slot = NULL;
  pooled = allocAligned8(0x2AC);
  *slot = pooled;
  if (pooled == NULL)
  {
    fault_assert(&D_803252B0, &D_803252B8, 0x2E);
  }
  obj = *slot;
  if ((obj != NULL) && ((obj != NULL) || ((heapObj = SystemHeap_Malloc(0x2AC), obj = heapObj, heapObj != NULL))))
  {
    allocInitSubObjectHdr(obj);
    *((s32 **) (((char *) obj) + 0x6C)) = &poolObjectVtableC;
    func_8028D20C(obj + 0x70);
  }
  gPoolBytesUsed += 0x2AC;
}


