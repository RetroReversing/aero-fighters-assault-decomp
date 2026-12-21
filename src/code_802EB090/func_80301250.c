#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(u32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 createProximityWarningObj(void *);
s32 allocInitSubObjectHdr(void *);
s32 initAuxSubObject(void *);
extern s32 D_80344E50;
extern s32 allocVehicleBaseAlt;

/* Initializes an aux pool object (0x4174 bytes), allocating it when obj is NULL; sets its vtable, runs sub-object init and creates the proximity warning object. */ void *func_80301250(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x4174)) != NULL)) {
        allocInitSubObjectHdr(obj);
        *(s32 **)((u8 *)obj + 0x6C) = &D_80344E50;
        initAuxSubObject((u8 *)obj + 0x84);
        createProximityWarningObj((u8 *)obj + 0x1B4);
        systemHeapForEachBlock((u8 *)obj + 0xE10, 0xC, 0x448, &allocVehicleBaseAlt);
    }
    return obj;
}
