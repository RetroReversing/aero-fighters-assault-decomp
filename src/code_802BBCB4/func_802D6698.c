#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void *getObjectSlot(s32, M2C_UNK);
M2C_UNK buildEulerRotMtx(f32, f32, f32, void *);
f32 angleDelta(f32, f32);
f32 getPlanarAngleBetween(void *, M2C_UNK *);
f32 getVertAngleBetween(void *, M2C_UNK *);
extern s32 gSlotBase;
extern f32 D_8034336C;
extern f32 D_80343370;

/* Turns a turret toward its target: limits the yaw and pitch change per frame to the turn rate times dt, and clamps pitch to the allowed range. */ void func_802D6698(u8 *turret, M2C_UNK arg1, f32 dt) {
    f32 spB4;
    M2C_UNK sp6C[18];

    if (M2C_FIELD(turret, u8 *, 0xE5) == 0) {
        M2C_FIELD(turret, M2C_UNK **, 0xDC) = getObjectSlot(gSlotBase, 1);
        M2C_FIELD(turret, u8 *, 0xE5) = 1U;
        mtxGetPosAndAngles(turret + 0x2C, &spB4, &spB4, &spB4, turret + 0x20, turret + 0x24, turret + 0x28);
    }
    if (M2C_FIELD(turret, u8 *, 0xE4) == 0) {
        f32 targetYaw;
        f32 targetPitch;
        f32 yawDelta;
        void *vtbl;
        f32 yawStep;
        f32 sp48[4];
        f32 newYaw;
        f32 newPitch;

        sp48[2] = M2C_FIELD(turret, f32 *, 0x5C);
        sp48[1] = M2C_FIELD(turret, f32 *, 0x60);
        sp48[0] = M2C_FIELD(turret, f32 *, 0x64);
        vtbl = M2C_FIELD(M2C_FIELD(turret, u8 **, 0xDC), void **, 0x1A0);
        M2C_FIELD(vtbl, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(turret, u8 **, 0xDC) + M2C_FIELD(vtbl, s16 *, 0x60), sp6C);
        targetYaw = getPlanarAngleBetween((turret + 0x2C), sp6C);
        targetPitch = -getVertAngleBetween((turret + 0x2C), sp6C);
        yawDelta = angleDelta(M2C_FIELD(turret, f32 *, 0x20), targetYaw);
        sp48[3] = angleDelta(M2C_FIELD(turret, f32 *, 0x24), targetPitch);
        yawStep = yawDelta;
        if (M2C_FIELD(turret, f32 *, 0xE0) * dt < yawDelta) {
            yawStep = M2C_FIELD(turret, f32 *, 0xE0) * dt;
        } else if (yawDelta < -M2C_FIELD(turret, f32 *, 0xE0) * dt) {
            yawStep = -M2C_FIELD(turret, f32 *, 0xE0) * dt;
        }
        if (M2C_FIELD(turret, f32 *, 0xE0) * dt < sp48[3]) {
            sp48[3] = M2C_FIELD(turret, f32 *, 0xE0) * dt;
        } else if (sp48[3] < -M2C_FIELD(turret, f32 *, 0xE0) * dt) {
            sp48[3] = -M2C_FIELD(turret, f32 *, 0xE0) * dt;
        }
        newYaw = M2C_FIELD(turret, f32 *, 0x20) + yawStep;
        newPitch = sp48[3] + M2C_FIELD(turret, f32 *, 0x24);
        if (D_8034336C < newPitch) {
            newPitch = D_8034336C;
        }
        if (newPitch < D_80343370) {
            newPitch = D_80343370;
        }
        buildEulerRotMtx(newYaw, newPitch, 0.0f, (turret + 0x2C));
        M2C_FIELD(turret, f32 *, 0x5C) = sp48[2];
        M2C_FIELD(turret, f32 *, 0x60) = sp48[1];
        M2C_FIELD(turret, f32 *, 0x64) = sp48[0];
        M2C_FIELD(turret, f32 *, 0x20) = newYaw;
        M2C_FIELD(turret, f32 *, 0x24) = newPitch;
    }
}

