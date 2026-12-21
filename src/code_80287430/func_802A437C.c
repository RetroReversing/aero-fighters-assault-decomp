#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in allocPoolObjectD (matched), with its names changed by decompdecomp */
void *allocAligned8(s32);
s32 fault_assert(s32 *, s32 *, s32);
s32 func_8028D20C(void *);
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80325230;
extern s32 D_80325238;
extern s32 D_80341230;
extern s32 gPoolBytesUsed;
/* Allocates a 0x2AC-byte object into *slot from the pool (else the system heap), sets its vtable and sub-object, and adds the size to gPoolBytesUsed. */ void func_802A437C(void **slot)
{
  u8 *obj;
  void *heapObj;
  void *pooled;
  *slot = NULL;
  pooled = allocAligned8(0x2AC);
  *slot = pooled;
  if (pooled == NULL)
  {
    fault_assert(&D_80325230, &D_80325238, 0x2E);
  }
  obj = *slot;
  if ((obj != NULL) && ((obj != NULL) || ((heapObj = SystemHeap_Malloc(0x2AC), obj = heapObj, heapObj != NULL))))
  {
    allocInitSubObjectHdr(obj);
    *((s32 **) (((char *) obj) + 0x6C)) = &D_80341230;
    func_8028D20C(obj + 0x70);
  }
  gPoolBytesUsed += 0x2AC;
}


