#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80344F78;
extern f32 D_80344F7C;
extern f32 D_80344F80;
extern f32 D_80344F84;
extern f32 D_80344F88;
extern f32 D_80344F8C;
extern f32 D_80344F90;
void *spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns the four standard vehicle parts for a vehicle, each with its part id, position offsets and 90-degree angle. */ s32 func_80300C20(s32 vehicle) {
    spawnVehiclePart(vehicle, 9, 1, 4, 1, 0, 2, D_80344F78, 2000.0f, D_80344F7C, 90.0f);
    spawnVehiclePart(vehicle, 9, 1, 4, 2, 0, 1, D_80344F80, -2000.0f, D_80344F84, 90.0f);
    spawnVehiclePart(vehicle, 9, 1, 4, 1, 0, 1, -4000.0f, 0.0f, D_80344F88, 90.0f);
    spawnVehiclePart(vehicle, 6, 1, 3, 2, 0, 2, D_80344F8C, -2000.0f, D_80344F90, 90.0f);
}
