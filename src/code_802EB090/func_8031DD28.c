#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 gAuxSubObjFarLimit;

/* Fills in the default sprite id, size, position, and far limit for an auxiliary sub-object; the aux counterpart of initSubObjectParams. */ void func_8031DD28(void *obj) {
    *((s16 *)((s8 *)obj + 0)) = 0x19;
    *((s16 *)((s8 *)obj + 0x9C)) = 0x1E9; *((s16 *)((s8 *)obj + 0xA6)) = 1;
    *((s16 *)((s8 *)obj + 0x98)) = 0x40;
    *((s16 *)((s8 *)obj + 0x9A)) = 0x40;
    *((s16 *)((s8 *)obj + 0xA4)) = 0;
    *((f32 *)((s8 *)obj + 0x44)) = 200.0f;
    *((f32 *)((s8 *)obj + 0x48)) = 200.0f;
    *((f32 *)((s8 *)obj + 0x4C)) = 200.0f;
    *((f32 *)((s8 *)obj + 0xA0)) = 0.0f;
    *((f32 *)((s8 *)obj + 0x6C)) = gAuxSubObjFarLimit;
    *((s16 *)((s8 *)obj + 0x88)) = 0;
}
