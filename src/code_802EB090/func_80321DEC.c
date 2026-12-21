#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 sBazeelPartZ0;
extern f32 sBazeelPartZ1;
extern f32 sBazeelPartZ2;
void *spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns the four fixed Bazeel boss parts at their set positions (x, y, z, angle). */
s32 func_80321DEC(s32 owner) {
    spawnVehiclePart(owner, 6, 1, 3, 2, 2, 2, 3200.0f, 3200.0f, sBazeelPartZ0, 140.0f);
    spawnVehiclePart(owner, 9, 1, 4, 2, 2, 2, 0.0f, 0.0f, sBazeelPartZ1, 140.0f);
    spawnVehiclePart(owner, 0xC, 1, 4, 2, 2, 2, 0.0f, 0.0f, sBazeelPartZ2, 140.0f);
    spawnVehiclePart(owner, 0xC, 1, 4, 2, 2, 2, -1200.0f, -1200.0f, 680.0f, 140.0f);
    return 1;
}
