void *SystemHeap_Malloc(s32);
void *initSubObjBlock(void *);
extern s32 gTrackedObjVtable;

/* Initializes a 0x310-byte pool sub-block: uses obj if given, otherwise allocates one. Runs the base sub-object init, then installs gTrackedObjVtable at +0x7C. Returns the block, or NULL if the allocation failed. */
void *initPoolSubBlockObj(void *obj)
{
    if ((obj != NULL) || (obj = SystemHeap_Malloc(0x310))) {
        initSubObjBlock(obj);
        *((s32 **)((char *)obj + 0x7C)) = &gTrackedObjVtable;
    }
    return obj;
}
