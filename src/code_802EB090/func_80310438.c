#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(u32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initPoolObject(void *);
s32 initCompositeObject(void *);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80346A00;
extern s32 allocInitVehicleObject;

/* Initializes a big pool object (0x4A38 bytes), allocating it when obj is NULL; sets its vtable, inits the pool and composite sub-objects, and runs the block-init callback. */ void *func_80310438(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x4A38)) != NULL)) {
        allocInitSubObjectHdr(obj);
        *(s32 **)((u8 *)obj + 0x6C) = &D_80346A00;
        initPoolObject((u8 *)obj + 0x70);
        initCompositeObject((u8 *)obj + 0x71C);
        systemHeapForEachBlock((u8 *)obj + 0x152C, 8, 0x6A0, &allocInitVehicleObject);
    }
    return obj;
}
