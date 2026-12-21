#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *systemHeapForEachBlock(void *, s32, s32, void *);
s32 initSpinningPartPool(void *);
void *allocInitSubObjectHdr(void *);
extern s32 vehicleSetVtable;
void initVehicle();

/* Initializes a vehicle set in the given block, allocating it first if NULL; returns the set. */ void *func_80299C3C(void *vehicleSet) {
    if ((vehicleSet != NULL) || ((vehicleSet = SystemHeap_Malloc(0x488C)) != NULL)) {
        do { allocInitSubObjectHdr(vehicleSet); } while (0);
        do { *((s32 **)((char *)vehicleSet + 0x6C)) = &vehicleSetVtable; systemHeapForEachBlock((char *)vehicleSet + 0x70, 3, 0x152C, initVehicle); } while (0);
        initSpinningPartPool((char *)vehicleSet + 0x4004);
    }
    return vehicleSet;
}
