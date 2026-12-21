#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initDebrisObj(void *, void *);
s32 initObjectBase(void *);
extern s32 D_8033EB40;

/* Constructor for the 0x2F0-byte derived object: allocates it when obj is NULL, runs the base init, sets the derived vtable, and returns the object. */ void *func_8028B9E0(void *obj) {
    void *newObj;

    if ((obj != NULL) || ((newObj = SystemHeap_Malloc(0x2F0)), obj = newObj, (newObj != NULL))) {
        initObjectBase(obj);
        *((s32 **)((char *)obj + 0x1A0)) = &D_8033EB40;
        initDebrisObj((char *)obj + 0x1A4, obj);
        *((s32 *)((char *)obj + 4)) = 0xFFFF;
        *((s32 *)((char *)obj + 0x2D4)) = 0xFFFF;
    }
    return obj;
}
