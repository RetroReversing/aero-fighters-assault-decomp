#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void func_802FA278();
void func_802FA298();
void math_mtx4Identity(float *);
s32 func_80200B20(s32, s32, f32);
s32 getEntityPartMatrix();
s32 buildFacingMatrix();
s32 drawStaffRoll();
s32 func_80304B04(f32 *, s32, f32);
extern s32 gSlotBase;
extern f32 D_8033FB00;
extern f32 D_8033FB04;
extern f32 D_8033FB08;
extern f32 D_8033FB0C;
extern char D_803481A0[];

/* Advances a vehicle's animated parts by dt: the rotor (while its flag is set), the side part and the light timer, then draws the staff-roll entry. */ s32 func_8029409C(u8 *vehicle, s32 arg1, f32 dt) {
    s32 stateBase;
    s32 partState;
    f32 *sideMtx;
    f32 *rotorMtx;
    s32 partStateCopy;
    
    
    u8 spAC[0x30];

    stateBase = gSlotBase;
    *(f32 *)(vehicle + 0x1C) += dt;
    if (vehicle[0xD0] != 0) {
      u8 sp6C[0x40];
        if (*(f32 *)(vehicle + 0x118) >= 1.0f) {
            *(f32 *)(vehicle + 0x118) -= 1.0f;
        }
        rotorMtx = (f32 *)(vehicle + 0xD4);
        *(f32 *)(vehicle + 0x118) += *(f32 *)(vehicle + 0x11C);
        *(f32 *)(vehicle + 0x11C) += D_8033FB00;
        if (*(f32 *)(vehicle + 0x11C) < 0.0f) {
            *(f32 *)(vehicle + 0x11C) = 0.0f;
        } else if (D_8033FB04 < *(f32 *)(vehicle + 0x11C)) {
            *(f32 *)(vehicle + 0x11C) = D_8033FB08;
        }
        math_mtx4Identity(rotorMtx);
        func_80304B04(rotorMtx, *(s32 *)(vehicle + 0x124), *(f32 *)(vehicle + 0x118));
        copy_matrix(sp6C, rotorMtx);
        mtxTranslateBy(sp6C, 0.0f, -50.0f, 0.0f);
        func_802FA298(stateBase + 0x10, sp6C);
        partStateCopy = stateBase + 0x10;
        func_802FA278(partStateCopy, sp6C);
        buildFacingMatrix(spAC, rotorMtx, sp6C);
        func_802FA298(partStateCopy, spAC);
        getEntityPartMatrix(*(s32 *)(vehicle + 0xC8), 0, rotorMtx);
    }
    if (vehicle[0x12E] != 0) {
      u8 sp28[0x44];
        func_802FA278(stateBase + 0x10, sp28);
        partState = stateBase + 0x10;
        buildFacingMatrix(spAC, vehicle + 0x80, sp28);
        func_802FA298(partState, spAC);
    }
    if (vehicle[0xC1] != 0) {
        *(f32 *)(vehicle + 0xC4) -= D_8033FB0C;
        if (*(f32 *)(vehicle + 0xC4) < 0.0f) {
            *(f32 *)(vehicle + 0xC4) = 0.0f;
        } else if (*(f32 *)(vehicle + 0xC4) > 1.0f) {
            *(f32 *)(vehicle + 0xC4) = 1.0f;
        }
        func_80200B20(*(s32 *)(vehicle + 0x78), 0x24, *(f32 *)(vehicle + 0xC4));
    }
    if (vehicle[0x12F] != 0) {
        sideMtx = (f32 *)(vehicle + 0x80);
        mtxTranslateBy(vehicle + 0x80, 0.0f, -0.5f, 0.0f);
        getEntityPartMatrix(*(s32 *)(vehicle + 0x78), 0, sideMtx);
    }
    drawStaffRoll(D_803481A0);
    return 1;
}

