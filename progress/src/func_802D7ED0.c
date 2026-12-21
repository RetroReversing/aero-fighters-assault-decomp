extern f32 D_80343560;
extern f32 D_80343564;
extern f32 D_80343568;
extern f32 D_80346AE4;
void *spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

s32 func_802D7ED0(s32 arg0) {
    spawnVehiclePart(arg0, 4, 2, 4, 0, 0, 2, D_80343560, -10.0f, 60.0f, 270.0f);
    spawnVehiclePart(arg0, 1, 2, 4, 0, 0, 2, D_80343564, -15.0f, 59.0f, 270.0f);
    spawnVehiclePart(arg0, 2, 2, 4, 0, 0, 2, D_80343568, -25.0f, 57.0f, 270.0f);
    spawnVehiclePart(arg0, 3, 2, 4, 0, 0, 2, -1080.0f, -5.0f, 58.0f, 270.0f);
    return 1;
}
