void *allocAligned8(s32);
s32 faultAssert(s32 *, s32 *, s32);
s32 allocIfNull568(void *);
void *systemHeapMalloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80325190;
extern s32 D_80325198;
extern s32 D_80346B30;
extern s32 gPoolBytesUsed;

/* Allocates a 0x2AC-byte pool sub-object into *slot (asserting on failure), initialises its header and vtable, and counts its bytes in gPoolBytesUsed. */
void allocPoolSubObject(void **slot)
{
  u8 *obj;
  void *temp_v0_2;
  void *temp_v0;
  *slot = NULL;
  temp_v0 = allocAligned8(0x2AC);
  *slot = temp_v0;
  if (temp_v0 == NULL)
  {
    faultAssert(&D_80325190, &D_80325198, 0x2E);
  }
  obj = *slot;
  if ((obj != NULL) && ((obj != NULL) || ((temp_v0_2 = systemHeapMalloc(0x2AC), obj = temp_v0_2, temp_v0_2 != NULL))))
  {
    allocInitSubObjectHdr(obj);
    *((s32 **) (((char *) obj) + 0x6C)) = &D_80346B30;
    allocIfNull568(obj + 0x70);
  }
  gPoolBytesUsed += 0x2AC;
}
