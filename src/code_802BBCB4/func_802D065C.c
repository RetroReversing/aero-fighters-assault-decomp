#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void *gHudGaugeVtable;
void *SystemHeap_Malloc(s32);
void allocHudGaugeObjBlock(void *);
void initHudGauge(void *);
void initSubObjBlock(void *);

/* Initialises a 0x3B4-byte HUD gauge object (allocating it when obj is NULL): sets its vtable, sub-objects and default state, and returns it. */ void *func_802D065C(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x3B4)) != NULL)) {
        initSubObjBlock(obj);
        *(void **)((s8 *)obj + 0x7C) = &gHudGaugeVtable;
        allocHudGaugeObjBlock((s8 *)obj + 0x80);
        initHudGauge((s8 *)obj + 0x1C0);
        *(s32 *)((s8 *)obj + 4) = 0xFFFF;
        *(s8 *)((s8 *)obj + 0x1B0) = 0;
        *(s32 *)((s8 *)obj + 0x19C) = 0;
        *(s32 *)((s8 *)obj + 0x1A0) = 1;
        *(s32 *)((s8 *)obj + 0x1A4) = 0;
        *(s32 *)((s8 *)obj + 0x1B4) = 0;
        *(s32 *)((s8 *)obj + 0x1B8) = 0;
    }
    return obj;
}

