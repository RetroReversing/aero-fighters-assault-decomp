#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 spawnVehiclePart(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
void setPartPosition(s32, s32, f32, f32, f32, f32, f32);
extern f32 D_8033FEA0;
extern f32 D_8033FEA4;
extern f32 D_8033FEA8;
extern f32 D_8033FEAC;
extern f32 D_8033FEB0;
extern f32 D_8033FEB4;

s32 func_80297D2C(s32 arg0, s32 arg1) {
    s32 s0;
    s32 s1;
    s32 s2;

    if (arg1 == 2) {
        s0 = spawnVehiclePart(arg0, 3, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        s1 = spawnVehiclePart(arg0, 1, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        s2 = spawnVehiclePart(arg0, 4, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
    } else if (arg1 == 1) {
        s0 = spawnVehiclePart(arg0, 3, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        s1 = spawnVehiclePart(arg0, 2, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        s2 = spawnVehiclePart(arg0, 4, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
    } else if (arg1 == 4) {
        s0 = spawnVehiclePart(arg0, 3, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        s1 = spawnVehiclePart(arg0, 2, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        s2 = spawnVehiclePart(arg0, 1, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        s0 = spawnVehiclePart(arg0, 2, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        s1 = spawnVehiclePart(arg0, 1, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
        s2 = spawnVehiclePart(arg0, 4, 2, 0, 2, 2, 2, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    setPartPosition(s0, 0, 120.0f, -2700.0f, 596.0f, 400.0f, 1.0f);
    setPartPosition(s0, 1, 124.0f, -360.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(s0, 2, 124.0f, 250.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(s0, 3, -360.0f, -360.0f, 620.0f, 100.0f, 1.0f);
    setPartPosition(s0, 4, -360.0f, -1200.0f, 620.0f, 75.0f, 0.5f);
    setPartPosition(s0, 5, 124.0f, -1180.0f, D_8033FEA0, 50.0f, D_8033FEA4);
    setPartPosition(s0, 6, 124.0f, -360.0f, 528.0f, 42.0f, 0.5f);
    setPartPosition(s0, 7, 124.0f, -200.0f, 524.0f, 42.0f, 0.5f);
    setPartPosition(s1, 0, 120.0f, -2800.0f, 596.0f, 400.0f, 1.0f);
    setPartPosition(s1, 1, 124.0f, -360.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(s1, 2, 124.0f, 1250.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(s1, 3, -360.0f, -360.0f, 620.0f, 100.0f, 1.0f);
    setPartPosition(s1, 4, -360.0f, -1200.0f, 620.0f, 75.0f, 0.5f);
    setPartPosition(s1, 5, 124.0f, -1180.0f, D_8033FEA8, 50.0f, D_8033FEAC);
    setPartPosition(s1, 6, 124.0f, -360.0f, 528.0f, 42.0f, 0.5f);
    setPartPosition(s1, 7, 124.0f, -200.0f, 524.0f, 42.0f, 0.5f);
    setPartPosition(s2, 0, 120.0f, -2900.0f, 596.0f, 400.0f, 1.0f);
    setPartPosition(s2, 1, 124.0f, -360.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(s2, 2, 124.0f, 2250.0f, 620.0f, 400.0f, 0.5f);
    setPartPosition(s2, 3, -360.0f, -360.0f, 620.0f, 100.0f, 1.0f);
    setPartPosition(s2, 4, -360.0f, -1200.0f, 620.0f, 75.0f, 0.5f);
    setPartPosition(s2, 5, 124.0f, -1180.0f, D_8033FEB0, 50.0f, D_8033FEB4);
    setPartPosition(s2, 6, 124.0f, -360.0f, 528.0f, 42.0f, 0.5f);
    setPartPosition(s2, 7, 124.0f, -200.0f, 524.0f, 42.0f, 0.5f);
    return 1;
}

