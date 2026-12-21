void *SystemHeap_Malloc(s32);
s32 initSubObjBlock(void *);
extern s32 gExtObjVtable;

/* Initialises a 0xCC-byte object: uses obj if given, otherwise allocates one from the system heap. Returns NULL if allocation fails. */
void *allocInitSmallObj(void *obj)
{
    if (obj != NULL || (obj = SystemHeap_Malloc(0xCC)) != NULL) {
        initSubObjBlock(obj);
        *((s32 **)(((char *)obj) + 0x7C)) = &gExtObjVtable;
        *((s32 *)(((char *)obj) + 4)) = 0xFFFF;
    }
    return obj;
}
