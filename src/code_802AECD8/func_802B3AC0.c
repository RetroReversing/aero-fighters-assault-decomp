#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *gVehicleManager;
extern f32 D_80341640[];

void math_mtx4Identity(f32 *);
void copy_matrix(void *, void *);
f32 func_802D2574(void *);
void mtxRotateAxis(f32 *, f32, u8);
void uvDobjGetPosm(s32, s32, f32 *);
void getEntityPartMatrix(s32, s32, f32 *);

/* Per-frame vehicle update: when the flag at +0x68C is set, spins the rotor parts (1, and 2 for model 0x1B); then eases the bank angle toward the target angle, clamped by the limits at +0x698/+0x69C, and writes part 0's matrix into outMtx. */ void func_802B3AC0(u8 *vehicle, void *outMtx, s32 unused2, s32 unused3) {
    f32 partMtx[16];
    f32 targetAngle;
    f32 bank;
    f32 saved[4];
    f32 limit;

    if (vehicle[0x68C] != 0) {
        saved[3] = *(f32 *)((u8 *)gVehicleManager + 0x32A8) * -2.0f;
        uvDobjGetPosm(*(s32 *)(vehicle + 4), 1, partMtx);
        saved[2] = partMtx[12]; saved[1] = partMtx[13]; saved[0] = partMtx[14];
        math_mtx4Identity(partMtx);
        partMtx[12] = saved[2];
        partMtx[13] = saved[1];
        partMtx[14] = saved[0];
        mtxRotateAxis(partMtx, saved[3], 122);
        getEntityPartMatrix(*(s32 *)(vehicle + 4), 1, partMtx);
        if (*(s32 *)(vehicle + 0x18) == 0x1B) {
            uvDobjGetPosm(*(s32 *)(vehicle + 4), 2, partMtx);
            saved[2] = partMtx[12];
            saved[1] = partMtx[13];
            saved[0] = partMtx[14];
            math_mtx4Identity(partMtx);
            partMtx[12] = saved[2];
            partMtx[13] = saved[1];
            partMtx[14] = saved[0];
            mtxRotateAxis(partMtx, saved[3], 122);
            getEntityPartMatrix(*(s32 *)(vehicle + 4), 2, partMtx);
        }
    }
    targetAngle = func_802D2574(vehicle + 0x1A4);
    limit = *(f32 *)(vehicle + 0x694);
    bank = targetAngle - *(f32 *)(vehicle + 0x690);
    do { if (limit < bank) {
        if (*(f32 *)(vehicle + 0x698) < (bank - limit)) {
            bank = limit;
            bank += *(f32 *)(vehicle + 0x698);
        }
    } else if (bank < limit) {
        if (*(f32 *)(vehicle + 0x69C) < (limit - bank)) {
            bank = limit - *(f32 *)(vehicle + 0x69C);
        }
    } } while (0);
    *(f32 *)(vehicle + 0x690) = targetAngle;
    *(f32 *)(vehicle + 0x694) = bank;
    copy_matrix(partMtx, outMtx);
    mtxRotateAxis(partMtx, D_80341640[0] * (bank * -50.0f), 0x78);
    getEntityPartMatrix(*(s32 *)(vehicle + 4), 0, partMtx);
}

