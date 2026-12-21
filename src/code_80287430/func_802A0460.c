#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80340970;
extern f32 D_80340974;
extern f32 D_80340978;
extern f32 D_8034097C;
extern f32 D_80340980;
extern f32 D_80340984;
extern f32 D_80340988;
extern f32 D_8034098C;
extern f32 D_80340990;
extern f32 D_80340994;
void spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns four vehicle parts at fixed preset positions (radius 125), using the position table at D_80340970..D_8034099C. */ s32 func_802A0460(s32 arg0) {
    spawnVehiclePart(arg0, 2, 2, 4, 2, 1, 2, D_80340970, D_80340974, D_80340978, 125.0f);
    spawnVehiclePart(arg0, 4, 2, 4, 2, 1, 2, D_8034097C, D_80340980, D_80340984, 125.0f);
    spawnVehiclePart(arg0, 1, 2, 4, 2, 1, 2, D_80340988, D_8034098C, D_80340990, 125.0f);
    spawnVehiclePart(arg0, 3, 2, 4, 2, 1, 2, D_80340994, 2480.0f, 760.0f, 125.0f);
    return 1;
}

