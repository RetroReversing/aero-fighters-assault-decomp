void *SystemHeap_Malloc(s32);
s32 initSubObjBlock(void *);
extern s32 gPoolSlotVtable;
/* Initializes a pool slot, allocating a 0xE0-byte object when none is given; sets the vtable at +0x7C and marks the id at +4 as unassigned (0xFFFF). */ void *initPoolSlot(void *obj)
{
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xE0)) != NULL)) {
        initSubObjBlock(obj);
        *((s32 **)(((char *)obj) + 0x7C)) = &gPoolSlotVtable;
        *((s32 *)(((char *)obj) + 4)) = 0xFFFF;
    }
    return obj;
}
