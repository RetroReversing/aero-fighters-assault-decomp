#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 allocInitVehicleActor(void *);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80344970;
extern s32 allocInitVehicleObject;
extern void allocInitVehiclePart(void);

/* Uses the given pool set or allocates a 0x9B34-byte one, then initializes its header and three block arrays. */ void *func_802FEB38(void *pools) {
    if ((pools != NULL) || ((pools = SystemHeap_Malloc(0x9B34)) != NULL)) {
        allocInitSubObjectHdr(pools);
        *(s32 **)((s8 *)pools + 0x6C) = &D_80344970;
        allocInitVehicleActor((s8 *)pools + 0x70);
        systemHeapForEachBlock((s8 *)pools + 0x414, 3, 0x6A0, &allocInitVehicleObject);
        systemHeapForEachBlock((s8 *)pools + 0x17F4, 0xB, 0x68C, &allocInitVehiclePart);
        systemHeapForEachBlock((s8 *)pools + 0x5FF8, 9, 0x68C, &allocInitVehiclePart);
    }
    return pools;
}
