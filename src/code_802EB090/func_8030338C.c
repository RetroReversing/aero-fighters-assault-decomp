#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
void initVehicleSubBlock(void *, void *);

/* Allocates a 0x74-byte vehicle object if none is given, initializes its sub-block at +0x58, and clears the state fields. */ void *func_8030338C(void *obj) {
    if ((obj != NULL) || ((obj = (void *)SystemHeap_Malloc(0x74)) != NULL)) {
        initVehicleSubBlock((s8 *)obj + 0x58, obj);
        *(s32 *)((s8 *)obj + 0x4C) = 0;
        *(s8 *)((s8 *)obj + 0x48) = 0;
        *(s32 *)((s8 *)obj + 0x50) = 0;
        *(s32 *)((s8 *)obj + 0x54) = 0;
    }
    return obj;
}
