#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 allocInitSubBlock(s32, void *);
extern s32 gDobjObjectVtable;

/* Allocates a 0x1E4-byte object if obj is NULL, initialises the sub-block at obj+0x180, and clears the fields at +0xBC, +0x114 and +0xA0. Returns the object. */ void *func_802F70F4(void *obj)
{
    if (obj != NULL || (obj = SystemHeap_Malloc(0x1E4)) != NULL) {
        allocInitSubBlock((s32)obj + 0x180, obj);
        *((s8 *)((char *)obj + 0xBC)) = 0;
        *((s32 *)((char *)obj + 0x114)) = -1;
        *((s32 *)((char *)obj + 0xA0)) = 0;
    }
    return obj;
}
