void *SystemHeap_Malloc(s32);
s32 initActorBase(void *);
extern s32 gDebrisVtable;

/* Initializes a 0x130-byte debris object: uses obj if given, otherwise allocates one. Runs the base actor init, then installs gDebrisVtable at +0xD8. Returns the object, or NULL if the allocation failed. */
void *initDebrisObj(void *obj)
{
    if ((obj != NULL) || (obj = SystemHeap_Malloc(0x130))) {
        initActorBase(obj);
        *((s32 **)((char *)obj + 0xD8)) = &gDebrisVtable;
    }
    return obj;
}
