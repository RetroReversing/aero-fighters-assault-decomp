#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32, void *);
void uvDobjGetPosm(s32, s32, void *);
void uvDobjSetFlags(s32, s32);
s32 spawnBossPart(s32, s32, s32, s32);
void setBossPattern(void *, s32, f32, void *);
void func_802D6EA0(void *);
extern u8 D_8032B564[];
extern u8 D_8032B57C[];
extern u8 D_8032B594[];
extern u8 D_8032B5B4[];
extern f32 D_8032B5EC[];
extern f32 D_8032B604[];
extern s32 gVehicleManager;
extern f32 D_8034730C;
extern f32 kPi;

/* Advances the boss attack pattern: when the step timer expires, moves to the next attack step, starts that attack, and after the last step switches the boss to phase 2 and spawns its attack slots. */ void func_80315544(u8 *boss) {
    u8 phase;
    f32 sp2C[4][4];

    if (*(f32 *)(boss + 0xDC0) < *(f32 *)(boss + 0xDBC)) {
        boss[0xDBA]++;
        if (boss[0xDBA] == 0x15) {
            boss[0xDB8] = 2;
            boss[0xDBA] = 0;
            boss[0xDB9] = D_8032B594[boss[0xDBA]];
            *(f32 *)(boss + 0xDBC) = 0.0f;
            *(f32 *)(boss + 0xDC0) = (f32)D_8032B5B4[boss[0xDB9]];
            *(f32 *)(boss + 0xDC4) = D_8034730C;
            *(f32 *)(boss + 0xDC8) = 0.0f;
            uvDobjGetPosm(*(s32 *)(boss + 4), 0, sp2C);
            uvDobjSetModel(*(s32 *)(boss + 4), 0x12F);
            uvDobjSetFlags(*(s32 *)(boss + 4), 3);
            getEntityPartMatrix(*(s32 *)(boss + 4), 0, sp2C);
            spawnBossPart(gVehicleManager, *(s32 *)(boss + 4), 1, *(s32 *)(boss + 0x14));
            spawnBossPart(gVehicleManager, *(s32 *)(boss + 4), 2, *(s32 *)(boss + 0x14));
            spawnBossPart(gVehicleManager, *(s32 *)(boss + 4), 4, *(s32 *)(boss + 0x14));
            spawnBossPart(gVehicleManager, *(s32 *)(boss + 4), 6, *(s32 *)(boss + 0x14));
        }
        boss[0xDB9] = D_8032B564[boss[0xDBA]];
        if (boss[0xDB9] == 3) {
            setBossPattern(boss + 0x1A4, 1, 2000.0f, D_8032B5EC);
            *(f32 *)(boss + 0xDCC) = 0.0f;
        } else if (boss[0xDB9] == 4) {
            setBossPattern(boss + 0x1A4, 2, 1500.0f, D_8032B604);
            *(f32 *)(boss + 0xDCC) = 0.0f;
        } else {
            *(f32 *)(boss + 0xDC4) = kPi;
            func_802D6EA0(boss + 0x1A4);
        }
        *(f32 *)(boss + 0xDBC) = 0.0f;
        *(f32 *)(boss + 0xDC0) = (f32)D_8032B57C[boss[0xDBA]];
        *(f32 *)(boss + 0xDD0) = 0.0f;
    }
}

