void *SystemHeap_Malloc(s32);
s32 initObjectState(void);
extern s32 gObjBaseVtable;

/* Allocates a 0x1A4-byte object when none is passed, sets its default handler table and resets its fields and state. */ void *initObjectBase(void *obj)
{
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x1A4)) != NULL)) {
        *((s32 **)((s8 *)obj + 0x1A0)) = &gObjBaseVtable;
        *((s32 *)((s8 *)obj + 0xC)) = 0;
        *((s32 *)((s8 *)obj + 4)) = 0xFFFF;
        *((s32 *)((s8 *)obj + 0)) = 0;
        initObjectState();
    }
    return obj;
}
