void *SystemHeap_Malloc(s32);
s32 initBeamObjBlock(void *);
extern s32 gBeamObjVtableAlt;
/* Returns obj, or a newly allocated 312-byte beam object when obj is null; initialises it and sets its vtable at +0x7C. */
void *initPoolSlotObj(void *obj)
{
    s32 *vtable;

    do {
        if ((obj != 0) || (obj = SystemHeap_Malloc(312))) {
            obj = obj;
            initBeamObjBlock(obj);
            obj = obj;
            vtable = &gBeamObjVtableAlt;
            *((s32 **)((char *)obj + 124)) = vtable;
        }
        return obj;
    } while (0);
}
