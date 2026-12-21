void *systemHeapMalloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 gDerivedSubObjVtable;
/* Allocates a 0xB8-byte sub-object if obj is NULL, runs the base header init, sets the derived vtable and clears its flag bytes. Returns the sub-object. */ void *allocDerivedSubObject(void *obj)
{
    if ((obj != NULL) || ((obj = systemHeapMalloc(0xB8)) != NULL)) {
        allocInitSubObjectHdr(obj);
        *((s32 **)((char *)obj + 0x6C)) = &gDerivedSubObjVtable;
        *((s8 *)((char *)obj + 0x70)) = 0;
        *((s8 *)((char *)obj + 0xB4)) = 0;
        *((s8 *)((char *)obj + 0xB7)) = 0;
    }
    return obj;
}
