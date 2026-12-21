void *SystemHeap_Malloc(s32);
s32 initActorBase(void *);
extern s32 gHudGaugeObjVtable;
/* Returns obj, or a newly allocated 284-byte HUD gauge object when obj is null; initialises it and sets gHudGaugeObjVtable at +0xD8. */
void *allocHudGaugeObjBlock(void *obj)
{
    s32 *vtable;

    do {
        if ((obj != 0) || (obj = SystemHeap_Malloc(284))) {
            obj = obj;
            initActorBase(obj);
            obj = obj;
            vtable = &gHudGaugeObjVtable;
            *((s32 **)((char *)obj + 216)) = vtable;
        }
        return obj;
    } while (0);
}
