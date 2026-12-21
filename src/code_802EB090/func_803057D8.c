#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 spawnBossPart(s32, s32, s32, s32);
void initObjModel(void);
void func_8028C3C4(s32, s32);
void enableDobjParts(s32);
void applyAnimLine(s32, s32, f32);
f32 func_803096D8(f32, s32, s32);
void func_80318C08(void *, s32);
void func_80318E00(void *, f32);
extern s32 gVehicleManager;
extern f32 D_80346100;

/* Resets the aircraft's model and flags: rebuilds its object model, sets the reset-timer fields, and clears the per-aircraft state flag. */ void func_803057D8(u8 *aircraft)
{
    void *vtblObj;

    initObjModel();
    func_8028C3C4(spawnBossPart(gVehicleManager, *(s32 *)(aircraft + 4), 8, 1), 1);
    func_8028C3C4(spawnBossPart(gVehicleManager, *(s32 *)(aircraft + 4), 0xA, 1), 1);
    enableDobjParts(*(s32 *)(aircraft + 4));
    if (*(aircraft + 0xC54) != 0) {
        *(aircraft + 0xC55) = 1;
    } else {
        *(aircraft + 0xC55) = 0;
        do { *(f32 *)(aircraft + 0xC3C) = 1.0f;
        applyAnimLine(*(s32 *)(aircraft + 4), 0x37, 1.0f); } while (0);
    }
    vtblObj = *(void **)(aircraft + 0x1A0);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)vtblObj + 0xBC)))(*(s16 *)((s8 *)vtblObj + 0xB8) + aircraft, 0x2A);
    func_80318E00(aircraft, func_803096D8(D_80346100, 1, 1));
    func_80318C08(aircraft, 0x40C00000);
    *(aircraft + 0xC56) = 0;
}

