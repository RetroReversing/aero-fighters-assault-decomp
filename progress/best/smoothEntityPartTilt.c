void math_mtx4Identity(f32 *);
void getEntityPartMatrix(s32, s32, f32 *);
void uvDobjGetPosm(s32, s32, f32 *);
void math_mtx4Mult(f32 *, f32 *, f32 *);
void mtxRotateAxis(f32 *, f32, s32);
extern f64 D_8033F0B0;
extern f64 D_8033F0B8;
extern f32 D_8033F0C0;
extern f64 D_8033F0C8;
extern f64 D_8033F0D0;
extern f64 D_8033F0D8;

void smoothEntityPartTilt(u8 *arg0, s32 arg1) {
    f32 vx;
    f64 var;
    f32 spC8[16];
    f32 sp88[16];
    f32 sp48[16];
    f32 sp3C[3];

    if (arg0[0xC4] != 0) {
        uvDobjGetPosm(*(s32 *)(arg0 + 0xC8), 0, spC8);
        sp3C[0] = spC8[14];
        vx = spC8[13];
        if ((f64)spC8[12] < ((f64)*(f32 *)(arg0 + 0xE8) - 1.0)) {
            var = D_8033F0B0;
            sp3C[2] = (f32)(((D_8033F0B8 - (f64)spC8[12]) * var) + (f64)spC8[12]);
        } else {
            sp3C[2] = D_8033F0C0;
            if (arg0[0x30A] == 0) {
                arg0[0x30A] = 1;
                *(f32 *)(arg0 + 0x30C) = 0.0f;
                *(f32 *)(arg0 + 0x310) = 0.0f;
            }
            var = D_8033F0C8;
        }
        if (*(f32 *)(arg0 + 0xEC) < vx) {
            vx = (f32)(-1.0 * ((f64)-vx + ((D_8033F0D0 - (f64)-vx) * var)));
        }
        if (sp3C[0] < *(f32 *)(arg0 + 0xF0)) {
            sp3C[0] = (f32)((f64)sp3C[0] + ((D_8033F0D8 - (f64)sp3C[0]) * var));
        }
        if (((f64)*(f32 *)(arg0 + 0xCC) < ((f64)*(f32 *)(arg0 + 0xD4) - var)) || (((f64)*(f32 *)(arg0 + 0xD4) + var) < (f64)*(f32 *)(arg0 + 0xCC))) {
            *(f32 *)(arg0 + 0xCC) = (f32)((f64)*(f32 *)(arg0 + 0xCC) + ((f64)(*(f32 *)(arg0 + 0xD4) - *(f32 *)(arg0 + 0xCC)) * var));
        }
        if (((f64)*(f32 *)(arg0 + 0xD0) < ((f64)*(f32 *)(arg0 + 0xD8) - var)) || (((f64)*(f32 *)(arg0 + 0xD8) + var) < (f64)*(f32 *)(arg0 + 0xD0))) {
            *(f32 *)(arg0 + 0xD0) = (f32)((f64)*(f32 *)(arg0 + 0xD0) + ((f64)(*(f32 *)(arg0 + 0xD8) - *(f32 *)(arg0 + 0xD0)) * var));
        }
        sp3C[1] = vx;
        math_mtx4Identity(spC8);
        mtxRotateAxis(spC8, *(f32 *)(arg0 + 0xCC), 0x7A);
        math_mtx4Identity(sp48);
        mtxRotateAxis(sp48, *(f32 *)(arg0 + 0xD0), 0x78);
        math_mtx4Mult(sp88, sp48, spC8);
        sp88[12] = sp3C[2];
        sp88[13] = sp3C[1];
        sp88[14] = sp3C[0];
        getEntityPartMatrix(*(s32 *)(arg0 + 0xC8), 0, sp88);
    }
}
