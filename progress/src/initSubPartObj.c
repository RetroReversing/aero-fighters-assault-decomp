void *SystemHeap_Malloc(s32);
s32 initActorBase(void *);
extern s32 gSubPartVtable;

/* Initializes a 0xDC-byte sub-part object: uses obj if given, otherwise allocates one. Runs the base actor init, then installs gSubPartVtable at +0xD8. Returns the object, or NULL if the allocation failed. */
void *initSubPartObj(void *obj)
{
    if ((obj != NULL) || (obj = SystemHeap_Malloc(0xDC))) {
        initActorBase(obj);
        *((s32 **)((char *)obj + 0xD8)) = &gSubPartVtable;
    }
    return obj;
}
