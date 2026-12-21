#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80340998;
extern f32 D_8034099C;
extern f32 D_803409A0;
extern f32 D_803409A4;
void spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns four extra vehicle parts (part ids 0xC, 6, 8, 7) at fixed offsets taken from the D_80340998 table. */ s32 func_802A089C(s32 vehicle) {
    spawnVehiclePart(vehicle, 0xC, 1, 4, 2, 2, 2, D_80340998, -500.0f, 1000.0f, 45.0f);
    spawnVehiclePart(vehicle, 6, 1, 3, 2, 2, 2, D_8034099C, -1000.0f, 1000.0f, 45.0f);
    spawnVehiclePart(vehicle, 8, 1, 4, 2, 2, 2, 1000.0f, D_803409A0, 1000.0f, 235.0f);
    spawnVehiclePart(vehicle, 7, 1, 4, 2, 2, 2, D_803409A4, 2000.0f, 1000.0f, 235.0f);
    return 1;
}

