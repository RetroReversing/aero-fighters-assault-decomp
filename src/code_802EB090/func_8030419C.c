#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void vehicleGetPosition(void *, s32, s32, s32);
void math_mtx4Identity(float *);
s32 debugPrintf();
s32 mtxRotateAxis(f32 *, f32, s32);
extern s32 sRestartXyzBeforeFmt;
extern s32 sMoveXLog;
extern s32 sMoveYLog;
extern s32 sMoveZLog;
extern s32 sRestartDxyzFmt;
extern s32 sRestartXyzAfterFmt;

/* Builds the restart transform in mtx: keeps the current rotation, pushes any axis that is within 275 units of obj's position out to 250 units past it (Z is fixed at 1100), then applies the Z rotation. */ void func_8030419C(s32 obj, f32 *mtx) {
    f32 restartX;
    f32 restartY;
    f32 restartZ;
    f32 angleZ;
    f32 angleY;
    f32 angleX;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 objX;
    f32 objY;
    f32 objZ;

    mtxGetPosAndAngles(mtx, &restartX, &restartY, &restartZ, &angleZ, &angleY, &angleX);
    vehicleGetPosition((void *)(obj + 0x70), (s32)&objX, (s32)&objY, (s32)&objZ);
    debugPrintf(&sRestartXyzBeforeFmt, (f64)restartX, (f64)restartY, (f64)restartZ,
                  (f64)(57.29578f * angleZ), (f64)(57.29578f * angleY), (f64)(57.29578f * angleX));
    restartZ = 1100.0f;
    dx = restartX - objX;
    dy = restartY - objY;
    dz = restartZ - objZ;
    if (((0.0f < dx) ? dx : -dx) < 275.0f) {
        restartX += ((0.0f <= restartX) ? 1.0f : -1.0f) * 250.0f;
        debugPrintf(&sMoveXLog);
    }
    if (((0.0f < dy) ? dy : -dy) < 275.0f) {
        restartY += ((0.0f <= restartY) ? 1.0f : -1.0f) * 250.0f;
        debugPrintf(&sMoveYLog);
    }
    if (((0.0f < dz) ? dz : -dz) < 275.0f) {
        restartZ += ((0.0f <= restartZ) ? 1.0f : -1.0f) * 250.0f;
        debugPrintf(&sMoveZLog);
    }
    debugPrintf(&sRestartDxyzFmt, (f64)dx, (f64)dy, (f64)dz);
    debugPrintf(&sRestartXyzAfterFmt, (f64)restartX, (f64)restartY, (f64)restartZ);
    math_mtx4Identity(mtx);
    mtx[12] = restartX;
    mtx[13] = restartY;
    mtx[14] = restartZ;
    mtxRotateAxis(mtx, angleZ, 0x7A);
}

