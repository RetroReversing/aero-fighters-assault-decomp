void *allocAligned8(s32);
s32 faultAssert(s32 *, s32 *, s32);
s32 allocIfNull568(void *);
void *systemHeapMalloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80325290;
extern s32 D_80325298;
extern s32 poolObjectVtableE;
extern s32 gPoolBytesUsed;
/* Allocates a 0x2AC-byte pool object (falling back to the system heap if the aligned pool allocation fails), initialises its sub-object header and sets the pool vtable, then adds the size to gPoolBytesUsed. */ void allocPoolObjectWithHeapFallback(void **outObj)
{
  u8 *obj;
  void *allocated;
  void *heapBlock;
  *outObj = NULL;
  allocated = allocAligned8(0x2AC);
  *outObj = allocated;
  if (allocated == NULL)
  {
    faultAssert(&D_80325290, &D_80325298, 0x2E);
  }
  obj = *outObj;
  if ((obj != NULL) && ((obj != NULL) || ((heapBlock = systemHeapMalloc(0x2AC), obj = heapBlock, heapBlock != NULL))))
  {
    allocInitSubObjectHdr(obj);
    *((s32 **) (((char *) obj) + 0x6C)) = &poolObjectVtableE;
    allocIfNull568(obj + 0x70);
  }
  gPoolBytesUsed += 0x2AC;
}

