#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
void setMountYawRange(void *, f32);
void setMountPitchRange(void *, f32);
void setMountRollRange(void *, f32);
void setMountRange(void *, f32);
void math_mtx4Identity(void *);
s32 initWeaponMount(void *, s32, void *, s32);
f32 func_803096D8(f32, s32, s32);

/* Sets up the five weapon mount objects on the player: each gets a fixed offset matrix, model id, range, angle limits and a scale value. */ void func_80305000(u8 *state) {
    f32 offsetMtx[16];

    math_mtx4Identity(offsetMtx);
    mtxTranslateBy(offsetMtx, 22.7f, 16.9f, 11.3f);
    initWeaponMount(state + 0x448, 0x2E, offsetMtx, 1);
    setMountRange(state + 0x448, 1200.0f);
    setMountYawRange(state + 0x448, 180.0f);
    setMountPitchRange(state + 0x448, 90.0f);
    setMountRollRange(state + 0x448, 0.0f);
    *(f32 *)(state + 0xC2C) = func_803096D8(60.0f, 1, 1);
    math_mtx4Identity(offsetMtx);
    mtxTranslateBy(offsetMtx, -22.7f, 16.9f, 11.3f);
    initWeaponMount(state + 0x5DC, 0x2E, offsetMtx, 1);
    setMountRange(state + 0x5DC, 1200.0f);
    setMountYawRange(state + 0x5DC, 180.0f);
    setMountPitchRange(state + 0x5DC, 90.0f);
    setMountRollRange(state + 0x5DC, 0.0f);
    *(f32 *)(state + 0xC30) = func_803096D8(60.0f, 1, 1);
    math_mtx4Identity(offsetMtx);
    mtxTranslateBy(offsetMtx, 219.3f, -59.5f, 3.8f);
    initWeaponMount(state + 0x770, 0x33, offsetMtx, 1);
    setMountRange(state + 0x770, 600.0f);
    setMountYawRange(state + 0x770, 180.0f);
    setMountPitchRange(state + 0x770, 90.0f);
    setMountRollRange(state + 0x770, 0.0f);
    *(f32 *)(state + 0xC34) = func_803096D8(64.0f, 1, 1);
    math_mtx4Identity(offsetMtx);
    mtxTranslateBy(offsetMtx, -219.3f, -59.5f, 3.8f);
    initWeaponMount(state + 0x904, 0x33, offsetMtx, 1);
    setMountRange(state + 0x904, 600.0f);
    setMountYawRange(state + 0x904, 180.0f);
    setMountPitchRange(state + 0x904, 90.0f);
    setMountRollRange(state + 0x904, 0.0f);
    *(f32 *)(state + 0xC38) = func_803096D8(64.0f, 1, 1);
    math_mtx4Identity(offsetMtx);
    mtxTranslateBy(offsetMtx, 0.0f, 0.0f, -12.0f);
    initWeaponMount(state + 0xA98, 0x30, offsetMtx, 1);
    setMountRange(state + 0xA98, 1000.0f);
    setMountYawRange(state + 0xA98, 180.0f);
    setMountPitchRange(state + 0xA98, 0.0f);
    setMountRollRange(state + 0xA98, -90.0f);
}

