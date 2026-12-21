#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80346AD0;
extern f32 D_80346AD4;
extern f32 D_80346AD8;
extern f32 D_80346ADC;
extern f32 D_80346AE0;
extern f32 D_80346AE4;
extern f32 D_80346AE8;
void *spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns the four alternate vehicle parts (ids 1 to 4) at their fixed positions for the owner. */ s32 func_8030F480(s32 owner) {
    spawnVehiclePart(owner, 3, 2, 4, 0, 0, 2, D_80346AD0, D_80346AD4, 260.0f, 264.0f);
    spawnVehiclePart(owner, 4, 2, 4, 0, 0, 2, D_80346AD8, D_80346ADC, 255.0f, 264.0f);
    spawnVehiclePart(owner, 2, 2, 4, 0, 0, 2, D_80346AE0, 640.0f, 250.0f, 264.0f);
    spawnVehiclePart(owner, 1, 2, 4, 0, 0, 2, D_80346AE4, D_80346AE8, 255.0f, 264.0f);
    return 1;
}
