#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
s32 createDobjWithParts(void *);
s32 systemHeapForEachBlock(void *, s32, s32, void *);
extern s32 gVehicleObjectVtable;
extern s32 allocInitVehicleObject;
extern s32 createTurretPart;

/* Creates a vehicle object in place, or allocates one when obj is NULL: sets its base, creates its parts, and registers the per-block init callbacks for the part and sub-object arrays. */ void *func_80322698(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x545C)) != NULL)) {
        allocInitSubObjectHdr(obj);
        *(s32 *)((s8 *)obj + 0x6C) = (s32)&gVehicleObjectVtable;
        createDobjWithParts((s8 *)obj + 0x70);
        systemHeapForEachBlock((s8 *)obj + 0xC0C, 4, 0x820, &createTurretPart);
        systemHeapForEachBlock((s8 *)obj + 0x2C8C, 6, 0x6A0, &allocInitVehicleObject);
    }
    return obj;
}
