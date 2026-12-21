#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 kDamagePart0X;
extern f32 kDamagePart0Y;
extern f32 kDamagePart0Z;
extern f32 kDamagePart1X;
extern f32 kDamagePart1Y;
extern f32 kDamagePart1Z;
extern f32 kDamagePart2X;
extern f32 kDamagePart2Y;
extern f32 kDamagePart2Z;
extern f32 kDamagePart3X;
extern f32 kDamagePart3Y;
extern f32 kDamagePart3Z;
void *spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns the four damage parts (parts 1-4) for a vehicle, each at its fixed offset from kDamagePart*. */ void func_80300660(s32 vehicle) {
    spawnVehiclePart(vehicle, 1, 2, 4, 0, 0, 2, kDamagePart0X, kDamagePart0Y, kDamagePart0Z, 135.0f);
    spawnVehiclePart(vehicle, 3, 2, 4, 0, 0, 2, kDamagePart1X, kDamagePart1Y, kDamagePart1Z, 135.0f);
    spawnVehiclePart(vehicle, 4, 2, 4, 0, 0, 2, kDamagePart2X, kDamagePart2Y, kDamagePart2Z, 135.0f);
    spawnVehiclePart(vehicle, 2, 2, 4, 0, 0, 2, kDamagePart3X, kDamagePart3Y, kDamagePart3Z, 135.0f);
}
