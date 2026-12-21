#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to cacheSubObjectMetrics (matched), with its names changed by decompdecomp */
/* Copies three float metrics (0xAC, 0xB0, 0xB4) from the object's sub-object via its vtable accessors. */ void func_8030D130(void *obj, s32 unusedA, s32 unusedB) {
    void *subObj;
    subObj = *(void **)((s8 *)obj + 0x27C);
    *(f32 *)((s8 *)obj + 0xAC) = (*(f32 (**)(void *))((s8 *)subObj + 0x3C))((s8 *)obj + *(s16 *)((s8 *)subObj + 0x38) + 0x1A4);
    subObj = *(void **)((s8 *)obj + 0x27C);
    *(f32 *)((s8 *)obj + 0xB4) = (*(f32 (**)(void *))((s8 *)subObj + 0x4C))((s8 *)obj + *(s16 *)((s8 *)subObj + 0x48) + 0x1A4);
    subObj = *(void **)((s8 *)obj + 0x27C);
    *(f32 *)((s8 *)obj + 0xB0) = (*(f32 (**)(void *))((s8 *)subObj + 0x44))((s8 *)obj + *(s16 *)((s8 *)subObj + 0x40) + 0x1A4);
}

