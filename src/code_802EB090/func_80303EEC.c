#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setSlotPoolEntry(s32, s32, void *);
void *getAuxSlot(s32, s32);
s32 setSubObjectLink(void *);
s32 spawnVehiclePart(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
s32 func_80315DDC(void *);
s32 setObjectAngle(void *, f32);
s32 setObjectPosition(void *, f32, f32, f32);

/* Sets up the vehicle's formation: spawns three side-by-side parts, places the escort at its flank, and clears the aux slot's 0x2000 flag before linking it. */
s32 func_80303EEC(u8 *vehicle, s32 pool, s32 reserved, u8 * volatile escort) {
    void *obj;
    u8 *escortCopy;

    obj = vehicle + 0x70;
    func_80315DDC(obj);
    setObjectPosition(obj, 125.0f, 0.0f, 600.0f);
    setSlotPoolEntry(*(s32 *)(vehicle + 0x14), 0, obj);
    spawnVehiclePart(vehicle, 0xE, 1, 4, 0, 2, 2, 0.0f, 0.0f, 600.0f, 90.0f);
    spawnVehiclePart(vehicle, 0xF, 1, 4, 0, 2, 2, 0.0f, 2000.0f, 600.0f, 90.0f);
    spawnVehiclePart(vehicle, 0x10, 1, 4, 0, 2, 2, 0.0f, -2000.0f, 600.0f, 90.0f);
    escortCopy = escort;
    obj = *(void **)(escortCopy + 0x1A0);
    ((void (*)(void *, s32, void *))(*(s32 *)((s8 *)obj + 0xB4)))((s8 *)escortCopy + *(s16 *)((s8 *)obj + 0xB0), 4, escortCopy);
    setObjectPosition(escort, -2000.0f, 0.0f, 600.0f);
    setObjectAngle(escort, 270.0f);
    obj = getAuxSlot(pool, 1);
    *(s32 *)((s8 *)obj + 0x78) = *(s32 *)((s8 *)obj + 0x78) & ~0x2000;
    setSubObjectLink(obj);
    return 1;
}
