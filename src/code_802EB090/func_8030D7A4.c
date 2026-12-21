#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 gBaseDerivedObjVtable;
/* Initializes a 0xD8-byte pool object: allocates it if obj is NULL, runs the base sub-object init on it, then installs gBaseDerivedObjVtable at +0x6C. Returns the object. */
void *func_8030D7A4(void *obj)
{
    s32 *vtable;

 do {
  if ((obj != 0) || (obj = SystemHeap_Malloc(216))) {
   obj = obj;
   allocInitSubObjectHdr(obj);
   obj = obj;
   vtable = &gBaseDerivedObjVtable;
   *((s32 **) (((char *) obj) + 108)) = vtable;
  }
  return obj;
 } while (0);
}

