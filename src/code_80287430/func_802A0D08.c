#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_802921A4(void *);
s32 spawnPresetVehicleParts(void *);
s32 func_802A05EC(void *);
s32 spawnExtraVehicleParts(void *);
s32 setSlotPoolEntry(s32, s32, void *);
void *getAuxSlot(s32, s32);
s32 setSubObjectLink(void *);
s32 setFireBaseChanceMode1(void);
s32 setFireBaseChanceMode2(void);
s32 setObjectAngle(void *, s32);
s32 setObjectPosition(void *, s32, s32, s32);

/* Sets up a vehicle object: stores its id, spawns its parts, and places the player object at the spawn point. */ s32 func_802A0D08(u8 *vehicle, s32 vehicleId, s32 arg2, u8 *playerObj) {
    void *playerCtrl;
    void *auxSlot;

    *(s32 *)(vehicle + 0x14) = vehicleId;
    *(s32 *)(vehicle + 0x24) = 0xF;
    func_802921A4(vehicle + 0x70);
    setSlotPoolEntry(*(s32 *)(vehicle + 0x14), 0, vehicle + 0x70);
    spawnPresetVehicleParts(vehicle);
    spawnExtraVehicleParts(vehicle);
    func_802A05EC(vehicle);
    playerCtrl = *(void **)(playerObj + 0x1A0);
    (*(s32 (**)(void *, s32))((s8 *)playerCtrl + 0xB4))(*(s16 *)((s8 *)playerCtrl + 0xB0) + playerObj, 4);
    setObjectPosition(playerObj, 0x457A0000, 0x451C4000, 0x443B8000);
    setObjectAngle(playerObj, 0x42FA0000);
    auxSlot = getAuxSlot(*(s32 *)(vehicle + 0x14), 1);
    *(s32 *)((s8 *)auxSlot + 0x78) &= ~0x2000;
    setSubObjectLink(auxSlot);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    return 1;
}

