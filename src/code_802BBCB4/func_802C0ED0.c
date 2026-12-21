#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
void allocSubObjectBlock(void *);
void allocSubObjectWithPool(void *);
void initAuxSubObject(void *);
void func_8031FA08(void *);

/* Initializes an aux object (0x97C bytes), allocating it from the system heap
 * when no existing object is passed in. Sets up its sub-objects and returns it. */
void *func_802C0ED0(void *obj)
{
  if ((obj != NULL) || ((obj = (void *) SystemHeap_Malloc(0x97C)) != NULL))
  {
    allocSubObjectWithPool(obj);
    allocSubObjectWithPool((s8 *) obj + 0x21C);
    initAuxSubObject((s8 *) obj + 0x43C);
    func_8031FA08((s8 *) obj + 0x52C);
    allocSubObjectBlock((s8 *) obj + 0x760);
    initAuxSubObject((s8 *) obj + 0x850);
  }
  return obj;
}
