#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in createVehicleObject (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
s32 initOrAllocVehicle(void *);
s32 systemHeapForEachBlock(void *, s32, s32, void *);
extern s32 D_803408A0;
extern s32 allocVehicleBase;
extern s32 initVehicleObj;

/* Allocates (or reuses the given) 0x5AE0-byte vehicle object, sets its vtable, initialises the vehicle at +0x70 and two block arrays at +0xE94 and +0x31E4. */ void *func_802A0A20(void *vehicle) {
    if ((vehicle != NULL) || ((vehicle = SystemHeap_Malloc(0x5AE0)) != NULL)) {
        allocInitSubObjectHdr(vehicle);
        *(s32 *)((s8 *)vehicle + 0x6C) = (s32)&D_803408A0;
        initOrAllocVehicle((s8 *)vehicle + 0x70);
        systemHeapForEachBlock((s8 *)vehicle + 0xE94, 4, 0x8D4, &initVehicleObj);
        systemHeapForEachBlock((s8 *)vehicle + 0x31E4, 10, 0x414, &allocVehicleBase);
    }
    return vehicle;
}
