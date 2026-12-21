#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void math_mtx4Identity(f32 *);
f32 getStageMaxValue(s32, f32, f32);
s32 lockOnTarget(s32, f32 *, f32 *, f32, f32, s32, s32);
f32 mtxRotateAxis(f32 *, f32, s32);
extern s32 gVehicleManager;

/* Computes a vehicle's aim point: rotates the base matrix by its two parts, keeps the point above ground, tests it with lockOnTarget (falling back to two sideways offsets), and stores just the position at +0x604. */ void func_802E4034(u8 *vehicle, void *baseMtx) {
    f32 mtx[16];
    f32 checkMtx[16];
    f32 aimPos[3];
    s32 result;
    void *partA;
    void *partB;
    u8 *vehicleA;
    u8 *vehicleB;
    f32 groundY;

    copy_matrix(mtx, baseMtx);
    copy_matrix(checkMtx, baseMtx);
    do { vehicleA = *(u8 **)(vehicle + 0xC); } while (0);
    partA = *(void **)(vehicleA + 0xD8);
    mtxRotateAxis(mtx, -((f32 (*)(void *))(*(void **)((s8 *)partA + 0x6C)))(*(s16 *)((s8 *)partA + 0x68) + vehicleA), 121);
    do { vehicleB = *(u8 **)(vehicle + 0xC); } while (0);
    partB = *(void **)(vehicleB + 0xD8);
    mtxRotateAxis(mtx, -((f32 (*)(void *))(*(void **)((s8 *)partB + 0x4C)))(*(s16 *)((s8 *)partB + 0x48) + vehicleB), 120);
    mtxTranslateBy(mtx, 200.0f, -300.0f, 75.0f);
    groundY = getStageMaxValue(gVehicleManager, mtx[12], mtx[13]);
    if ((mtx[14] - groundY) < 50.0f) {
        mtx[14] = groundY + 50.0f;
    }
    result = lockOnTarget(gVehicleManager, mtx, checkMtx, 0.0f, 2.0f, *(s32 *)(vehicle + 0x14), 1);
    if ((result != 0) && (result != 2)) {
        mtxTranslateBy(mtx, -400.0f, 0.0f, 0.0f);
        groundY = getStageMaxValue(gVehicleManager, mtx[12], mtx[13]);
        if ((mtx[14] - groundY) < 50.0f) {
            mtx[14] = groundY + 50.0f;
        }
        result = lockOnTarget(gVehicleManager, mtx, checkMtx, 0.0f, 2.0f, *(s32 *)(vehicle + 0x14), 1);
        if ((result != 0) && (result != 2)) {
            mtxTranslateBy(mtx, 200.0f, 0.0f, 0.0f);
            groundY = getStageMaxValue(gVehicleManager, mtx[12], mtx[13]);
            if ((mtx[14] - groundY) < 50.0f) {
                mtx[14] = groundY + 50.0f;
            }
        }
    }
    aimPos[2] = mtx[12];
    aimPos[1] = mtx[13];
    aimPos[0] = mtx[14];
    math_mtx4Identity(mtx);
    mtx[12] = aimPos[2];
    mtx[13] = aimPos[1];
    mtx[14] = aimPos[0];
    copy_matrix(vehicle + 0x604, mtx);
}

