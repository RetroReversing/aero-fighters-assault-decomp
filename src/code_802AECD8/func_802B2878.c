#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *allocInitVehicleObj(void *);
s32 systemHeapForEachBlock(void *, s32, s32, void *);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80341140;
void allocInitVehicleObject();

/* Allocates a 0xEDBC-byte object if obj is NULL, then sets its +0x6C pointer, initializes the sub-object at +0x70 and runs allocInitVehicleObject over 0x23 blocks at +0x5C8. */ void *func_802B2878(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xEDBC)) != NULL)) {
        allocInitSubObjectHdr(obj);
        *((s32 **)((char *)obj + 0x6C)) = &D_80341140;
        allocInitVehicleObj((char *)obj + 0x70);
        systemHeapForEachBlock((char *)obj + 0x5C8, 0x23, 0x6A0, allocInitVehicleObject);
    }
    return obj;
}
