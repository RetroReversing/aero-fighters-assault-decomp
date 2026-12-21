#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initBarGauge(void *, void *);
s32 initSubObjBlock(void *);
extern s32 D_80340700;

/* Initializes a bar gauge object: uses obj when given, otherwise allocates 0x1B0 bytes. Returns the object, or NULL if allocation failed. */
void *func_8029F470(void *obj) {
    void *temp_v0;

    if ((obj != NULL) || ((temp_v0 = SystemHeap_Malloc(0x1B0)), obj = temp_v0, (temp_v0 != NULL))) {
        initSubObjBlock(obj);
        *((s32 **)((char *)obj + 0x7C)) = &D_80340700;
        initBarGauge((char *)obj + 0x80, obj);
        *((s32 *)((char *)obj + 4)) = 0xFFFF;
    }
    return obj;
}

