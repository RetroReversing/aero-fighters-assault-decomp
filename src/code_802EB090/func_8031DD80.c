#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 initBlockPoolObjDefaults(void *);
extern s32 D_8033810C;
extern s32 func_8028A440;

/* Initialises an object with a 100-entry block pool. Allocates the object from the system heap when obj is NULL; returns it. */
void *func_8031DD80(void *obj)
{
    if ((obj != NULL) || (obj = SystemHeap_Malloc(0x5A0), (obj != NULL)))
    {
        initSubObjectBlock(obj);
        systemHeapForEachBlock((u8 *)obj + 0xF0, 0x64, 0xC, &func_8028A440);
        *(void **)((u8 *)obj + 0xB4) = ((u8 *)obj + 0xF0);
        *(s16 *)((u8 *)obj + 0xBC) = 9;
        *(s32 **)((u8 *)obj + 0xB8) = &D_8033810C;
        *(s16 *)((u8 *)obj + 0xE4) = 1;
        *(s16 *)((u8 *)obj + 0xE6) = 0x64;
        *(f32 *)((u8 *)obj + 0xD4) = 15.0f;
        *(f32 *)((u8 *)obj + 0x64) = 15.0f;
        *(f32 *)((u8 *)obj + 0xE0) = 0.06666667f;
        initBlockPoolObjDefaults(obj);
    }
    return obj;
}
