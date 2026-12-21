#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void allocGameState(void *);
void initPoolObject(void *);
void initCompositeObject(void *);
void allocInitSubObjectHdr(void *);
s32 systemHeapForEachBlock(void *, s32, s32, void *);
extern u8 stageObjectVtable;
extern void allocInitDerivedObj(void);

/* Allocates (or reuses the given) 0x5B54-byte stage object, sets its vtable, initialises its sub-systems at +0x70, +0xE80, +0x152C and +0x2A58, and sets its id at +0x5B44 to -1. */ /* Allocates (or reuses the given) 0x5B54-byte stage object, sets its vtable, initialises its sub-systems at +0x70, +0xE80, +0x152C and +0x2A58, and clears its id at +0x5B44. */ void *func_80295C30(void *stage) {
    if ((stage != NULL) || ((stage = SystemHeap_Malloc(0x5B54)) != NULL)) {
        allocInitSubObjectHdr(stage);
        *(s32 *)((u8 *)stage + 0x6C) = (s32)&stageObjectVtable;
        initCompositeObject((u8 *)stage + 0x70);
        initPoolObject((u8 *)stage + 0xE80);
        allocGameState((u8 *)stage + 0x152C);
        systemHeapForEachBlock((u8 *)stage + 0x2A58, 8, 0x618, allocInitDerivedObj);
        *(s32 *)((u8 *)stage + 0x5B44) = -1;
    }
    return stage;
}
