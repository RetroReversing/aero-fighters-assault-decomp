#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 initBlockPoolObjC(void *);
extern s32 D_8033A434;
extern s32 func_8028A440;

/* Allocates (if obj is NULL) and initialises a 0x5A0-byte block-pool object: sets up its 100-entry block list at +0xF0, the default scale/speed floats and the state fields. */ void *func_8031E028(void *obj) {
    if ((obj != NULL) || (obj = SystemHeap_Malloc(0x5A0), (obj != NULL))) {
        initSubObjectBlock(obj);
        systemHeapForEachBlock((u8 *)obj + 0xF0, 0x64, 0xC, &func_8028A440);
        *(void **)((u8 *)obj + 0xB4) = ((u8 *)obj + 0xF0);
        *(s16 *)((u8 *)obj + 0xBC) = 9;
        *(s32 **)((u8 *)obj + 0xB8) = &D_8033A434;
        *(s16 *)((u8 *)obj + 0xE4) = 0;
        *(s16 *)((u8 *)obj + 0xE6) = 0x64;
        *(f32 *)((u8 *)obj + 0xD4) = 4.95f;
        *(f32 *)((u8 *)obj + 0x64) = 4.95f;
        *(f32 *)((u8 *)obj + 0xE0) = 0.8084074f;
        initBlockPoolObjC(obj);
    }
    return obj;
}

