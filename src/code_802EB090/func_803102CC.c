#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80346AEC;
extern f32 D_80346AF0;
extern f32 D_80346AF4;
extern f32 D_80346AF8;
extern f32 D_80346AFC;
extern f32 D_80346B00;
extern f32 D_80346B04;
extern f32 D_80346B08;
extern f32 D_80346B0C;
void *spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns one part-6 piece and three part-5 pieces at fixed offsets for the owner. */ s32 func_803102CC(s32 owner) {
    spawnVehiclePart(owner, 6, 1, 3, 1, 0, 0, D_80346AEC, D_80346AF0, D_80346AF4, 140.0f);
    spawnVehiclePart(owner, 5, 1, 2, 0, 1, 0, D_80346AF8, -278.0f, 600.0f, 90.0f);
    spawnVehiclePart(owner, 5, 1, 2, 0, 1, 0, D_80346AFC, D_80346B00, D_80346B04, 90.0f);
    spawnVehiclePart(owner, 5, 1, 2, 0, 1, 0, D_80346B08, D_80346B0C, 680.0f, 90.0f);
    return 1;
}
