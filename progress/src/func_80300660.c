extern f32 D_80344F20;
extern f32 D_80344F24;
extern f32 D_80344F28;
extern f32 D_80344F2C;
extern f32 D_80344F30;
extern f32 D_80344F34;
extern f32 D_80344F38;
extern f32 D_80344F3C;
extern f32 D_80344F40;
extern f32 D_80344F44;
extern f32 D_80344F48;
extern f32 D_80344F4C;
void *spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

void func_80300660(s32 arg0) {
    spawnVehiclePart(arg0, 1, 2, 4, 0, 0, 2, D_80344F20, D_80344F24, D_80344F28, 135.0f);
    spawnVehiclePart(arg0, 3, 2, 4, 0, 0, 2, D_80344F2C, D_80344F30, D_80344F34, 135.0f);
    spawnVehiclePart(arg0, 4, 2, 4, 0, 0, 2, D_80344F38, D_80344F3C, D_80344F40, 135.0f);
    spawnVehiclePart(arg0, 2, 2, 4, 0, 0, 2, D_80344F44, D_80344F48, D_80344F4C, 135.0f);
}
