#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void systemHeapForEachBlock(void *, s32, s32, void *);
s32 initSubObjectSlot(void *);
void allocInitPartObjectBase(void *);
void initObjectBase(void *);
void allocBlockPoolObj(void *);
extern s32 gPartVtable;

/* Initializes a part object in place (allocating one if NULL): sets its vtable, inits two arrays of three sub-object slots, one more slot and the block pool. */ void *func_80315C64(void *part) {
    if ((part != NULL) || ((part = SystemHeap_Malloc(0x1394)) != NULL)) {
        initObjectBase(part);
        *(s32 **)((u8 *)part + 0x1A0) = &gPartVtable;
        allocInitPartObjectBase((u8 *)part + 0x1A4);
        systemHeapForEachBlock((u8 *)part + 0x2AC, 3, 0x194, initSubObjectSlot);
        systemHeapForEachBlock((u8 *)part + 0x768, 3, 0x194, initSubObjectSlot);
        initSubObjectSlot((u8 *)part + 0xC24);
        allocBlockPoolObj((u8 *)part + 0xDF4);
    }
    return part;
}

