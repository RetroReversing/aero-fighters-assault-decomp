#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 gSmallPoolVtable;

/* Uses the given 0x7C-byte pool object, or allocates one if none is given; sets its base header, vtable and type field. */
void *func_80294680(void *obj)
{
    if (obj != NULL || (obj = SystemHeap_Malloc(0x7C)) != NULL) {
        allocInitSubObjectHdr(obj);
        *((s32 **)((char *)obj + 0x6C)) = &gSmallPoolVtable;
        *((s32 *)((char *)obj + 0x70)) = 1;
    }
    return obj;
}
