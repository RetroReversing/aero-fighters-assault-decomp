#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 randomUnitFloat();
f32 randomFloat();
u8 func_80295900(s32, u8);
u8 func_80295AF0(s32);
void *spawnVehiclePart(s32, u8, u8, u8, s32, s32, s32, f32, f32, f32, f32);

/* Spawns a vehicle part at a random offset around its owner, with random model and parameter bytes and a random yaw, then clears the part's field at 0x7DC. */ void func_80295B30(s32 owner, u8 partIndex, u8 partFlags) {
    void *part;
    u8 partModel[1];
    u8 partParamB[1];
    u8 partParamC[1];
    u8 partParamD[1];
    f32 offsetX;
    f32 offsetZ;
    f32 offsetY;

    partModel[0] = func_80295900(owner, partIndex);
    partParamB[0] = func_80295AF0(owner);
    partParamC[0] = func_80295AF0(owner);
    partParamD[0] = func_80295AF0(owner);
    offsetX = randomFloat();
    offsetZ = randomFloat();
    offsetY = randomUnitFloat();
    part = spawnVehiclePart(owner, partModel[0], partIndex, partFlags, partParamB[0], partParamC[0], partParamD[0], offsetX * 1000.0f, offsetZ * 400.0f, (offsetY * 400.0f) + 900.0f, randomUnitFloat() * 360.0f);
    *(f32 *)((char *)part + 0x7DC) = 0.0f;
}

