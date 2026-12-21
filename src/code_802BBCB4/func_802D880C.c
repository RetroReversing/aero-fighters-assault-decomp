#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void *D_80343490;
extern void allocInitDerivedObj();
extern void allocInitDerivedObjSmall();
void *SystemHeap_Malloc(s32);
void allocInitSubObjectHdr(void *);
void allocGameState(void *);
void systemHeapForEachBlock(void *, s32, s32, void *);

/* Returns the world state block, allocating its 0x7FD0-byte block first if none is given, and initialises its sub-state tables. */ void *func_802D880C(void *world) {
    if ((world != NULL) || ((world = SystemHeap_Malloc(0x7FD0)) != NULL)) {
        allocInitSubObjectHdr(world);
        *(void **)((s8 *)world + 0x6C) = &D_80343490;
        allocGameState((s8 *)world + 0x70);
        allocGameState((s8 *)world + 0x159C);
        systemHeapForEachBlock((s8 *)world + 0x2AC8, 8, 0x618, allocInitDerivedObj);
        systemHeapForEachBlock((s8 *)world + 0x5B88, 8, 0x484, allocInitDerivedObjSmall);
    }
    return world;
}

