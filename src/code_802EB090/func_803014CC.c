#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *getAuxSlot(s32, s32);
s32 setSubObjectLink(void *);
s32 spawnDamageParts(void *);
s32 func_803007C8(void *);
s32 initAircraftState(void *);
s32 spawnStandardVehicleParts(void *);
s32 setFireBaseChanceMode1();
s32 setFireBaseChanceMode2();
s32 setObjectAngle(void *, s32);
s32 setObjectPosition(void *, s32, s32, s32);

/* Sets up an aircraft object: its state and parts on first use, then its model, start position and angle, and links the aux object to it. */
s32 func_803014CC(void *aircraft, s32 auxBase, s32 unused2, u8 *obj) {
    void *model;
    void *auxObj;

    initAircraftState(aircraft);
    if ((*(u8 *)((s8 *)aircraft + 0x28)) == 0) {
        func_803007C8(aircraft);
        spawnDamageParts(aircraft);
        spawnStandardVehicleParts(aircraft);
    }
    model = (*(s32 **)((s8 *)obj + 0x1A0));
    (*(s32 (**)(void *, s32))((s8 *)model + 0xB4))((*(s16 *)((s8 *)model + 0xB0)) + obj, 4);
    setObjectPosition(obj, 0xC5160000, 0x4541C000, 0x44160000);
    setObjectAngle(obj, 0x43070000);
    auxObj = getAuxSlot(auxBase, 1);
    (*(s32 *)((s8 *)auxObj + 0x78)) = (s32) ((*(s32 *)((s8 *)auxObj + 0x78)) & ~0x2000);
    setSubObjectLink(auxObj);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    return 1;
}

