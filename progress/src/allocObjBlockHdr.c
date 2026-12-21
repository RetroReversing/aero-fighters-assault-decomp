void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 gObjBlockVtable;
/* Returns obj, or a newly allocated 120-byte object header when obj is null; initialises it and sets gObjBlockVtable at +0x6C. */
void *allocObjBlockHdr(void *obj)
{
    s32 *vtable;

    do {
        if ((obj != 0) || (obj = SystemHeap_Malloc(120))) {
            obj = obj;
            allocInitSubObjectHdr(obj);
            obj = obj;
            vtable = &gObjBlockVtable;
            *((s32 **)((char *)obj + 108)) = vtable;
        }
        return obj;
    } while (0);
}
