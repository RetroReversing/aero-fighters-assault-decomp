#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initOrAllocObject(void *);
s32 initSubObjectSlot(void *);
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, void *);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80341DC0;
extern s32 allocInitBaseObj;
extern s32 allocInitVehicleObject;

/* Initializes a 0x95B8-byte world state block, allocating it if the caller passes NULL, and sets up its sub-objects. */ void *func_802C6AE0(void *state) {
    
    if ((state != NULL) || ((state = SystemHeap_Malloc(0x95B8)) != NULL)) {
        allocInitSubObjectHdr(state);
        *(s32 *)((s8 *)state + 0x6C) = (s32)&D_80341DC0;
        initOrAllocObject((s8 *)state + 0x70);
        initSubObjectSlot((s8 *)state + 0x1128);
        initSubObjectSlot((s8 *)state + 0x12BC);
        initSubObjectSlot((s8 *)state + 0x1450);
        systemHeapForEachBlock((s8 *)state + 0x15E4, 4, 0x414, (s32)&allocInitBaseObj);
        systemHeapForEachBlock((s8 *)state + 0x2634, 6, 0x414, (s32)&allocInitBaseObj);
        systemHeapForEachBlock((s8 *)state + 0x3EAC, 0xD, 0x6A0, &allocInitVehicleObject);
    }
    return state;
}

