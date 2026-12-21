void math_mtx4Identity(f32 *);
void getEntityPartMatrix(s32, s32, f32 *);
void uvDobjGetPosm(s32, s32, f32 *);
void math_mtx4Mult(f32 *, f32 *, f32 *);
void mtxRotateAxis(f32 *, f32, s32);

/* Eases a part's tilt angles and smoothed position toward their targets, then writes the combined matrix back to the part. */ void smoothEntityPartTilt(u8 *part, s32 arg1) {
    f32 posm[16];
    f32 tiltMtx[16];
    f32 rollMtx[16];
    f32 smoothPos[3];

    if (part[0xC4] != 0) {
        uvDobjGetPosm(*(s32 *)(part + 0xC8), 0, posm);
        smoothPos[1] = posm[13];
        smoothPos[0] = posm[14];
        if ((f64)posm[12] < ((f64)*(f32 *)(part + 0xE8) - 1.0)) {
            smoothPos[2] = (f32)((f64)posm[12] + ((132.38 - (f64)posm[12]) * 0.02));
        } else {
            smoothPos[2] = 132.38f;
            if (part[0x30A] == 0) {
                part[0x30A] = 1;
                *(f32 *)(part + 0x30C) = 0.0f;
                *(f32 *)(part + 0x310) = 0.0f;
            }
        }
        if (*(f32 *)(part + 0xEC) < smoothPos[1]) {
            smoothPos[1] = (f32)(-1.0 * ((f64)-smoothPos[1] + ((661.34 - (f64)-smoothPos[1]) * 0.02)));
        }
        if (smoothPos[0] < *(f32 *)(part + 0xF0)) {
            smoothPos[0] = (f32)((f64)smoothPos[0] + ((7.02 - (f64)smoothPos[0]) * 0.02));
        }
        if (((f64)*(f32 *)(part + 0xCC) < ((f64)*(f32 *)(part + 0xD4) - 0.02)) || (((f64)*(f32 *)(part + 0xD4) + 0.02) < (f64)*(f32 *)(part + 0xCC))) {
            *(f32 *)(part + 0xCC) = (f32)((f64)*(f32 *)(part + 0xCC) + ((f64)(*(f32 *)(part + 0xD4) - *(f32 *)(part + 0xCC)) * 0.02));
        }
        if (((f64)*(f32 *)(part + 0xD0) < ((f64)*(f32 *)(part + 0xD8) - 0.02)) || (((f64)*(f32 *)(part + 0xD8) + 0.02) < (f64)*(f32 *)(part + 0xD0))) {
            *(f32 *)(part + 0xD0) = (f32)((f64)*(f32 *)(part + 0xD0) + ((f64)(*(f32 *)(part + 0xD8) - *(f32 *)(part + 0xD0)) * 0.02));
        }
        math_mtx4Identity(posm);
        mtxRotateAxis(posm, *(f32 *)(part + 0xCC), 0x7A);
        math_mtx4Identity(rollMtx);
        mtxRotateAxis(rollMtx, *(f32 *)(part + 0xD0), 0x78);
        math_mtx4Mult(tiltMtx, rollMtx, posm);
        tiltMtx[12] = smoothPos[2];
        tiltMtx[13] = smoothPos[1];
        tiltMtx[14] = smoothPos[0];
        getEntityPartMatrix(*(s32 *)(part + 0xC8), 0, tiltMtx);
    }
}
