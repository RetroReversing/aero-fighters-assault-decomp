#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_8033F3B0;

/* Initializes a 0xB8-byte pool object, allocating one from the system heap when obj is NULL. Returns the object, or NULL if allocation fails. */
void *func_80293134(void *obj)
{
    if ((obj != NULL) || (obj = SystemHeap_Malloc(0xB8))) {
        allocInitSubObjectHdr(obj);
        *((s32 **)((s8 *)obj + 0x6C)) = &D_8033F3B0;
    }
    return obj;
}
