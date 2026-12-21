typedef struct {
    u8 pad0[0x32A8];
    f32 m32A8;
    u8 pad32AC[0x4DD4 - 0x32AC];
    f32 m4DD4[16];
} Sub5B34;

typedef struct {
    u8 pad0[0x5B18];
    void *m5B18;
    void *m5B1C;
    u8 pad5B20;
    u8 m5B21;
    u8 pad5B22[2];
    f32 m5B24;
    f32 m5B28;
    u8 m5B2C;
    u8 m5B2D;
    u8 pad5B2E[6];
    Sub5B34 *m5B34;
    u8 pad5B38[9];
    u8 m5B41;
} StageObj;

void buildTurretAimMatrix(void *, void *, void *);
f32 getStatCurrent(void *);
u8 getVehicleActive(void *);
void math_mtx4Identity(float *);
void mtxCopy(f32 *, f32 *);
void mtxRotateAxis(void *, f32, u8);
void mtxTranslateBy(f32 *, f32, f32, f32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);

#define VCALL_MTX(obj, mtx) \
    ((void (*)(void *, void *))(*(void **)((s8 *)(*(void **)((s8 *)(obj) + 0x1A0)) + 0x64))) \
        ((s8 *)(obj) + *(s16 *)((s8 *)(*(void **)((s8 *)(obj) + 0x1A0)) + 0x60), (mtx))

/* Aims the turret at whichever of its two vehicles is current, swaps sides when needed, and switches to the other vehicle once one is destroyed. Returns 0 once progress reaches 120. */ s32 updateTurretTracking(StageObj *turret, f32 progress, f32 step) {
    f32 aimMtx[16];
    f32 mtxB[16];
    f32 mtxA[16];
    s32 stillActive;
    s32 tmp;

    stillActive = 1;
    if ((turret->m5B18 != NULL) && (turret->m5B1C != NULL)) {
        math_mtx4Identity(aimMtx);
        VCALL_MTX(turret->m5B18, mtxA);
        VCALL_MTX(turret->m5B1C, mtxB);
        if (turret->m5B24 <= turret->m5B28) {
            turret->m5B21 = (u8)((turret->m5B21 != 0) == 0);
            turret->m5B28 = 0.0f;
        }
        if (turret->m5B21 != 0) {
            buildTurretAimMatrix(aimMtx, mtxB, mtxA);
        } else {
            buildTurretAimMatrix(aimMtx, mtxA, mtxB);
        }
        turret->m5B28 = turret->m5B28 + step;
        mtxRotateAxis(aimMtx, 0.0872665f, 0x78U);
        mtxTranslateBy(aimMtx, 0.0f, 20.0f, -4.0f);
        mtxRotateAxis(aimMtx, -0.0872665f, 0x78U);
        tmp = (s32)turret->m5B34; mtxCopy(((Sub5B34 *)tmp)->m4DD4, aimMtx);
        if (turret->m5B41 == 0) {
            if ((getStatCurrent(turret->m5B18) <= 0.0f) && (getStatCurrent(turret->m5B1C) <= 0.0f)) {
                tmp = (s32)turret->m5B34; ((Sub5B34 *)tmp)->m32A8 = 118.0f;
                turret->m5B41 = 1U;
                return 1;
            }
            if (getStatCurrent(turret->m5B18) <= 0.0f) {
                turret->m5B21 = 1U;
                turret->m5B41 = 1U;
                turret->m5B28 = 0.0f;
                turret->m5B24 = 1000.0f;
            } else if (getStatCurrent(turret->m5B1C) <= 0.0f) {
                turret->m5B21 = 0U;
                turret->m5B41 = 1U;
                turret->m5B28 = 0.0f;
                turret->m5B24 = 1000.0f;
            }
        }
        tmp = getVehicleActive(turret->m5B18) != 0;
        if (tmp != 0) {
            tmp = getVehicleActive(turret->m5B1C) != 0;
        }
        if ((tmp == 0) && (turret->m5B2C == 0)) {
            if (getVehicleActive(turret->m5B18) != 0) {
                turret->m5B21 = 0U;
            }
            if (getVehicleActive(turret->m5B1C) != 0) {
                turret->m5B21 = 1U;
            }
            turret->m5B2C = 1U;
            turret->m5B28 = 0.0f;
            tmp = (s32)turret->m5B34; ((Sub5B34 *)tmp)->m32A8 = 117.0f;
        }
    }
    if ((progress >= 117.0f) && (turret->m5B2D == 0)) {
        turret->m5B2D = 1U;
        func_8030888C(turret, 0, 0, 0, 0, 0xFF, 6.0f, 1);
    }
    if (progress >= 120.0f) {
        stillActive = 0;
    }
    return stillActive;
}
