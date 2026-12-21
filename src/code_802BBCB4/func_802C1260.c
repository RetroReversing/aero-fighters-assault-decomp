#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initBeamObjBlock(void *);
extern s32 gBeamObjVtableAlt;
/* Returns obj, or a newly allocated 312-byte beam object when obj is null; initialises it and sets its vtable at +0x7C. */
void *func_802C1260(void *obj)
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
