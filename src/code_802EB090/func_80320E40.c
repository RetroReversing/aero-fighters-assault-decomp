#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80347A50;
extern f32 D_80347A54;
extern f32 D_80347A58;
extern f32 D_80347A5C;
extern f32 D_80347A60;
extern f32 D_80347A64;
extern f32 D_80347A68;
void spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns the four Bazeel boss parts at their fixed stage positions, all attached to owner. */ s32 func_80320E40(s32 owner) {
    spawnVehiclePart(owner, 3, 2, 4, 1, 1, 2, D_80347A50, D_80347A54, 166.0f, 270.0f);
    spawnVehiclePart(owner, 4, 2, 4, 1, 1, 2, D_80347A58, D_80347A5C, 167.0f, 270.0f);
    spawnVehiclePart(owner, 2, 2, 4, 1, 1, 2, D_80347A60, D_80347A64, 161.0f, 270.0f);
    spawnVehiclePart(owner, 1, 2, 4, 1, 1, 2, -4960.0f, D_80347A68, 168.0f, 270.0f);
    return 1;
}
