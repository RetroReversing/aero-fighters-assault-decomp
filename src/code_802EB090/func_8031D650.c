#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 setBlockObjectDefaults(void *);
extern s32 D_803337F0;
extern s32 func_8028A440;

/* Allocates obj from the system heap if none is given, sets up its 30-block pool and default fields (scale-like floats set to 2.0), then calls setBlockObjectDefaults to finish; returns obj. */ void *func_8031D650(void *obj) {

    if ((obj != NULL) || (obj = SystemHeap_Malloc(0x258), (obj != NULL))) {
        initSubObjectBlock(obj);
        
        systemHeapForEachBlock((u8 *)obj + 0xF0, 0x1E, 0xC, &func_8028A440);
        *(void **)((u8 *)obj + 0xB4) = ((u8 *)obj + 0xF0);
        *(s16 *)((u8 *)obj + 0xBC) = 9;
        *(s32 **)((u8 *)obj + 0xB8) = &D_803337F0;
        *(s16 *)((u8 *)obj + 0xE4) = 0;
        *(s16 *)((u8 *)obj + 0xE6) = 0x1E;
        *(f32 *)((u8 *)obj + 0xD4) = 2.0f;
        *(f32 *)((u8 *)obj + 0x64) = 2.0f;
        *(f32 *)((u8 *)obj + 0xE0) = 2.0f;
        setBlockObjectDefaults(obj);
    }
    return obj;
}

