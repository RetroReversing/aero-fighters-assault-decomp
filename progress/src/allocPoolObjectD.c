void *allocAligned8(s32);
s32 faultAssert(s32 *, s32 *, s32);
s32 allocIfNull568(void *);
void *systemHeapMalloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_803252E0;
extern s32 D_803252E8;
extern s32 poolObjectVtableD;
extern s32 gPoolBytesUsed;
/* Allocates a 0x2A8-byte object into *slot (from the pool, else the system heap), sets its vtable poolObjectVtableD and initialises its sub-object at +0x70, and counts the bytes in gPoolBytesUsed. */ void allocPoolObjectD(void **slot)
{
  u8 *obj;
  void *heapObj;
  void *pooled;
  *slot = NULL;
  pooled = allocAligned8(0x2A8);
  *slot = pooled;
  if (pooled == NULL)
  {
    faultAssert(&D_803252E0, &D_803252E8, 0x2E);
  }
  obj = *slot;
  if ((obj != NULL) && ((obj != NULL) || ((heapObj = systemHeapMalloc(0x2A8), obj = heapObj, heapObj != NULL))))
  {
    allocInitSubObjectHdr(obj);
    *((s32 **) (((char *) obj) + 0x6C)) = &poolObjectVtableD;
    allocIfNull568(obj + 0x70);
  }
  gPoolBytesUsed += 0x2A8;
}

