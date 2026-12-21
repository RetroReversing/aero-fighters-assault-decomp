/* adapted from similar verified C in allocPoolObjectD (matched), with its names changed by decompdecomp */
void *allocAligned8(s32);
s32 faultAssert(s32 *, s32 *, s32);
s32 allocIfNull568(void *);
void *systemHeapMalloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80325230;
extern s32 D_80325238;
extern s32 D_80341230;
extern s32 gPoolBytesUsed;
/* Allocates a 0x2AC-byte object into *slot from the pool (else the system heap), sets its vtable and sub-object, and adds the size to gPoolBytesUsed. */ void allocPoolObject5(void **slot)
{
  u8 *obj;
  void *heapObj;
  void *pooled;
  *slot = NULL;
  pooled = allocAligned8(0x2AC);
  *slot = pooled;
  if (pooled == NULL)
  {
    faultAssert(&D_80325230, &D_80325238, 0x2E);
  }
  obj = *slot;
  if ((obj != NULL) && ((obj != NULL) || ((heapObj = systemHeapMalloc(0x2AC), obj = heapObj, heapObj != NULL))))
  {
    allocInitSubObjectHdr(obj);
    *((s32 **) (((char *) obj) + 0x6C)) = &D_80341230;
    allocIfNull568(obj + 0x70);
  }
  gPoolBytesUsed += 0x2AC;
}

