extern f32 D_80343560;
extern f32 D_80343564;
extern f32 D_80343568;
extern f32 D_80346AE4;
void *spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Spawns the four standard vehicle parts (ids 1 to 4) at fixed offsets from the owner. */ s32 spawnVehiclePartSet(s32 owner) {
    spawnVehiclePart(owner, 4, 2, 4, 0, 0, 2, D_80343560, -10.0f, 60.0f, 270.0f);
    spawnVehiclePart(owner, 1, 2, 4, 0, 0, 2, D_80343564, -15.0f, 59.0f, 270.0f);
    spawnVehiclePart(owner, 2, 2, 4, 0, 0, 2, D_80343568, -25.0f, 57.0f, 270.0f);
    spawnVehiclePart(owner, 3, 2, 4, 0, 0, 2, -1080.0f, -5.0f, 58.0f, 270.0f);
    return 1;
}
