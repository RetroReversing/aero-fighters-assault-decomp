#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initSubObjectSlot(void *);
void *SystemHeap_Malloc(u32);
s32 initVehicleSubObj(void *);
s32 allocVehiclePart(void *);
s32 allocVehicleObj(void *);
s32 initObjectBase(void *);
s32 allocSubObjectDefaults(void *);
extern s32 gVehicleVtable;

/* Initializes a vehicle object, allocating it from the system heap first if the pointer is NULL. Sets the vehicle vtable, initializes its sub-objects and mounts, and returns the vehicle. */ void *func_802E429C(void *vehicle) {
    if ((vehicle != NULL) || ((vehicle = SystemHeap_Malloc(0x152C)) != NULL)) {
        initObjectBase(vehicle);
        *(s32 *)((s8 *)vehicle + 0x1A0) = (s32)&gVehicleVtable;
        initVehicleSubObj((s8 *)vehicle + 0x1A4);
        allocSubObjectDefaults((s8 *)vehicle + 0x2B8);
        allocSubObjectDefaults((s8 *)vehicle + 0x3A8);
        allocVehiclePart((s8 *)vehicle + 0x498);
        allocVehicleObj((s8 *)vehicle + 0x96C);
        allocVehicleObj((s8 *)vehicle + 0x9E0);
        allocVehicleObj((s8 *)vehicle + 0xA54);
        allocVehicleObj((s8 *)vehicle + 0xAC8);
        allocVehicleObj((s8 *)vehicle + 0xB3C);
        allocVehicleObj((s8 *)vehicle + 0xBB0);
        allocVehicleObj((s8 *)vehicle + 0xC24);
        allocVehicleObj((s8 *)vehicle + 0xC98);
        allocVehicleObj((s8 *)vehicle + 0xD0C);
        allocVehicleObj((s8 *)vehicle + 0xD80);
        allocVehicleObj((s8 *)vehicle + 0xDF4);
        allocVehicleObj((s8 *)vehicle + 0xE68);
        initSubObjectSlot((s8 *)vehicle + 0xEDC);
        initSubObjectSlot((s8 *)vehicle + 0x1070);
        initSubObjectSlot((s8 *)vehicle + 0x1204);
        initSubObjectSlot((s8 *)vehicle + 0x1398);
        *(s32 *)((s8 *)vehicle + 4) = 0xFFFF;
        *(s8 *)((s8 *)vehicle + 0x790) = 0;
    }
    return vehicle;
}
