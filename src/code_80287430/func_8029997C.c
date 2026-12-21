#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 spawnVehiclePart(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
s32 func_802AB22C(s32, void *);
s32 setObjectAngle(void *, f32);
s32 setObjectPosition(void *, s32, s32, s32);
s32 setVehicleState(void *, s32);
s32 func_80318E7C(void *, s32);
s32 func_80318E84(void *, s32);
s32 func_80318E94(void *, s32);
extern s32 D_80324474[];
extern f32 D_8034020C;
extern f32 D_80340210;
extern f32 D_80340214;
extern f32 D_80340218;
extern f32 D_8034021C;

typedef struct {
    s32 vals[9];
} Copy9;

/* Spawns four vehicle parts, then for each of three sub-objects sets up its controller, position and angle, and links it to the vehicle. */ s32 func_8029997C(u8 *vehicle) {
    Copy9 spawnPos;
    s32 idx;
    void *subCtrl;

    *(s32 *)(vehicle + 0x3FF4) = spawnVehiclePart(vehicle, 6, 1, 4, 2, 2, 2, D_8034020C, 0.0f, D_80340210, 90.0f);
    *(s32 *)(vehicle + 0x3FF8) = spawnVehiclePart(vehicle, 8, 1, 4, 2, 2, 2, D_80340214, 0.0f, 600.0f, 90.0f);
    *(s32 *)(vehicle + 0x3FFC) = spawnVehiclePart(vehicle, 7, 1, 4, 2, 2, 2, 4000.0f, 0.0f, D_80340218, 90.0f);
    *(s32 *)(vehicle + 0x4000) = spawnVehiclePart(vehicle, 9, 1, 4, 2, 2, 2, D_8034021C, 0.0f, 680.0f, 90.0f);
    spawnPos = *(Copy9 *)D_80324474;
    idx = 0;
    do {
        subCtrl = *(void **)(vehicle + idx * 0x152C + 0x210);
        ((void (*)(void *, s32, s32))(*(s32 *)((u8 *)subCtrl + 0x74)))(vehicle + idx * 0x152C + 0x70 + *(s16 *)((u8 *)subCtrl + 0x70), idx + 0xE, 0);
        subCtrl = *(void **)(vehicle + idx * 0x152C + 0x210);
        ((void (*)(void *, s32))(*(s32 *)((u8 *)subCtrl + 0xAC)))(vehicle + idx * 0x152C + 0x70 + *(s16 *)((u8 *)subCtrl + 0xA8), 1);
        subCtrl = *(void **)(vehicle + idx * 0x152C + 0x210);
        ((void (*)(void *, s32))(*(s32 *)((u8 *)subCtrl + 0xB4)))(vehicle + idx * 0x152C + 0x70 + *(s16 *)((u8 *)subCtrl + 0xB0), 1);
        setVehicleState(vehicle + 0x70 + idx * 0x152C, 4);
        func_80318E7C(vehicle + 0x70 + idx * 0x152C, 2);
        func_80318E84(vehicle + 0x70 + idx * 0x152C, 2);
        func_80318E94(vehicle + 0x70 + idx * 0x152C, 2);
        setObjectPosition(vehicle + 0x70 + idx * 0x152C, spawnPos.vals[idx * 3], spawnPos.vals[idx * 3 + 1], spawnPos.vals[idx * 3 + 2]);
        setObjectAngle(vehicle + 0x70 + idx * 0x152C, 90.0f);
        func_802AB22C(*(s32 *)(vehicle + 0x14), vehicle + 0x70 + idx * 0x152C);
        idx += 1;
    } while (idx != 3);
    return 1;
}

