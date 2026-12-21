s32 spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
void setPartPosition(s32, s32, f32, f32, f32, f32, f32);
extern f32 D_8033FEA0;
extern f32 D_8033FEA4;
extern f32 D_8033FEA8;
extern f32 D_8033FEAC;
extern f32 D_8033FEB0;
extern f32 D_8033FEB4;

/* Spawns three vehicle parts for the stage (order depends on variant) and places each part's eight pieces at fixed positions. Returns 1. */ s32 spawnStageVehicleParts(s32 owner, s32 variant) {
    s32 partFront;
    s32 partMid;
    s32 partRear;

    if (variant == 2) {
        partFront = spawnVehiclePart(owner, 3, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        partMid = spawnVehiclePart(owner, 1, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        partRear = spawnVehiclePart(owner, 4, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
    } else if (variant == 1) {
        partFront = spawnVehiclePart(owner, 3, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        partMid = spawnVehiclePart(owner, 2, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        partRear = spawnVehiclePart(owner, 4, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
    } else if (variant == 4) {
        partFront = spawnVehiclePart(owner, 3, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        partMid = spawnVehiclePart(owner, 2, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        partRear = spawnVehiclePart(owner, 1, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        partFront = spawnVehiclePart(owner, 2, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        partMid = spawnVehiclePart(owner, 1, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        partRear = spawnVehiclePart(owner, 4, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    setPartPosition(partFront, 0, 120.0f, -2700.0f, 596.0f, 400.0f, 1.0f);
    setPartPosition(partFront, 1, 124.0f, -360.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(partFront, 2, 124.0f, 250.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(partFront, 3, -360.0f, -360.0f, 620.0f, 100.0f, 1.0f);
    setPartPosition(partFront, 4, -360.0f, -1200.0f, 620.0f, 75.0f, 0.5f);
    setPartPosition(partFront, 5, 124.0f, -1180.0f, D_8033FEA0, 50.0f, D_8033FEA4);
    setPartPosition(partFront, 6, 124.0f, -360.0f, 528.0f, 42.0f, 0.5f);
    setPartPosition(partFront, 7, 124.0f, -200.0f, 524.0f, 42.0f, 0.5f);
    setPartPosition(partMid, 0, 120.0f, -2800.0f, 596.0f, 400.0f, 1.0f);
    setPartPosition(partMid, 1, 124.0f, -360.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(partMid, 2, 124.0f, 1250.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(partMid, 3, -360.0f, -360.0f, 620.0f, 100.0f, 1.0f);
    setPartPosition(partMid, 4, -360.0f, -1200.0f, 620.0f, 75.0f, 0.5f);
    setPartPosition(partMid, 5, 124.0f, -1180.0f, D_8033FEA8, 50.0f, D_8033FEAC);
    setPartPosition(partMid, 6, 124.0f, -360.0f, 528.0f, 42.0f, 0.5f);
    setPartPosition(partMid, 7, 124.0f, -200.0f, 524.0f, 42.0f, 0.5f);
    setPartPosition(partRear, 0, 120.0f, -2900.0f, 596.0f, 400.0f, 1.0f);
    setPartPosition(partRear, 1, 124.0f, -360.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(partRear, 2, 124.0f, 2250.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(partRear, 3, -360.0f, -360.0f, 620.0f, 100.0f, 1.0f);
    setPartPosition(partRear, 4, -360.0f, -1200.0f, 620.0f, 75.0f, 0.5f);
    setPartPosition(partRear, 5, 124.0f, -1180.0f, D_8033FEB0, 50.0f, D_8033FEB4);
    setPartPosition(partRear, 6, 124.0f, -360.0f, 528.0f, 42.0f, 0.5f);
    setPartPosition(partRear, 7, 124.0f, -200.0f, 524.0f, 42.0f, 0.5f);
    return 1;
}
