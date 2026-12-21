#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80340200;
extern f32 D_80340204;
extern f32 D_80340208;
void spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Registers the vehicle's four mount parts with their fixed local offsets (x, y, z) and a 270-degree angle, then returns 1. */ s32 func_802997F0(s32 arg0) {
    spawnVehiclePart(arg0, 1, 2, 4, 1, 1, 2, -4960.0f, -85.0f, 30.0f, 270.0f);
    spawnVehiclePart(arg0, 3, 2, 4, 1, 1, 2, D_80340200, -80.0f, 25.0f, 270.0f);
    spawnVehiclePart(arg0, 2, 2, 4, 1, 1, 2, D_80340204, -70.0f, 23.0f, 270.0f);
    spawnVehiclePart(arg0, 4, 2, 4, 1, 1, 2, D_80340208, -75.0f, 27.0f, 270.0f);
    return 1;
}

