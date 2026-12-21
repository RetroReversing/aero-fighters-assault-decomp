#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in createVehicleSet (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
void *systemHeapForEachBlock(void *, s32, s32, void *);
s32 initAuxSubObject(void *);
void *allocInitSubObjectHdr(void *);
extern s32 D_803468C0;
void allocInitVehicleObject();

/* Allocates a 0x1C4C-byte part pool if pool is NULL, initializes its header and 4 part blocks at +0x80, and sets up the auxiliary sub-object at +0x1B00. */ void *func_8030E2C8(void *pool) {
    if ((pool != NULL) || ((pool = SystemHeap_Malloc(0x1C4C)) != NULL)) {
        do { allocInitSubObjectHdr(pool); } while (0);
        do { *((s32 **)((char *)pool + 0x6C)) = &D_803468C0; systemHeapForEachBlock((char *)pool + 0x80, 4, 0x6A0, allocInitVehicleObject); } while (0);
        initAuxSubObject((char *)pool + 0x1B00);
    }
    return pool;
}
