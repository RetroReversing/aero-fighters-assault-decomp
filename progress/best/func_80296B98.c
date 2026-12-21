#define FLD(p, t, o) (*(t *)((s8 *)(p) + (o)))
void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
u8 getVehicleActive(void *);
f32 getStatCurrent(void *);
void math_mtx4Identity(float *);
void buildTurretAimMatrix(void *, void *, void *, void *);
void mtxRotateAxis(void *, s32, s32);
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);

s32 func_80296B98(u8 *arg0_in, f32 arg1, f32 arg2) {
  u8 * arg0;
    void *temp_v1;
    f32 spC0[16];
    f32 sp80[16];
    f32 sp40[16];
    
    s32 sp3C;
    s32 var_v1;
  arg0 = arg0_in;
  arg0_in = 0;

    sp3C = 1;
    if ((FLD(arg0, void *, 0x5B18) != NULL) && (FLD(arg0, void *, 0x5B1C) != NULL)) {
        math_mtx4Identity(spC0);
        { void *temp_v0; temp_v0 = FLD(arg0, void *, 0x5B18);
        temp_v1 = FLD(temp_v0, void *, 0x1A0);
        ((void (*)(void *, void *))FLD(temp_v1, void *, 0x64))(FLD(temp_v1, s16, 0x60) + (s8 *)temp_v0, sp40);
        temp_v0 = FLD(arg0, void *, 0x5B1C);
        temp_v1 = FLD(temp_v0, void *, 0x1A0);
        ((void (*)(void *, void *))FLD(temp_v1, void *, 0x64))(FLD(temp_v1, s16, 0x60) + (s8 *)temp_v0, sp80); }
        if (FLD(arg0, f32, 0x5B24) <= FLD(arg0, f32, 0x5B28)) {
            FLD(arg0, u8, 0x5B21) = (u8)((FLD(arg0, u8, 0x5B21) != 0) == 0);
            FLD(arg0, f32, 0x5B28) = 0.0f;
        }
        if (FLD(arg0, u8, 0x5B21) != 0) {
            buildTurretAimMatrix(spC0, sp80, sp40, sp80);
        } else {
            buildTurretAimMatrix(spC0, sp40, sp80, sp80);
        }
        FLD(arg0, f32, 0x5B28) = FLD(arg0, f32, 0x5B28) + arg2;
        mtxRotateAxis(spC0, 0x3DB2B8C7, 0x78);
        mtxTranslateBy(spC0, 0.0f, 20.0f, -4.0f);
        mtxRotateAxis(spC0, 0xBDB2B8C7, 0x78);
        mtxCopy(FLD(arg0, s8 *, 0x5B34) + 0x4DD4, spC0);
        if (FLD(arg0, u8, 0x5B41) == 0) {
            if ((getStatCurrent(FLD(arg0, void *, 0x5B18)) <= 0.0f) && (getStatCurrent(FLD(arg0, void *, 0x5B1C)) <= 0.0f)) {
                FLD(FLD(arg0, void *, 0x5B34), f32, 0x32A8) = 118.0f;
                FLD(arg0, u8, 0x5B41) = 1;
                return 1;
            }
            if (getStatCurrent(FLD(arg0, void *, 0x5B18)) <= 0.0f) {
                FLD(arg0, u8, 0x5B21) = 1;
                FLD(arg0, u8, 0x5B41) = 1;
                FLD(arg0, f32, 0x5B28) = 0.0f;
                FLD(arg0, f32, 0x5B24) = 1000.0f;
            } else if (getStatCurrent(FLD(arg0, void *, 0x5B1C)) <= 0.0f) {
                FLD(arg0, u8, 0x5B21) = 0;
                FLD(arg0, u8, 0x5B41) = 1;
                FLD(arg0, f32, 0x5B28) = 0.0f;
                FLD(arg0, f32, 0x5B24) = 1000.0f;
            }
            goto block_15;
        }
block_15:
        var_v1 = getVehicleActive(FLD(arg0, void *, 0x5B18)) != 0;
        if (var_v1 != 0) {
            var_v1 = getVehicleActive(FLD(arg0, void *, 0x5B1C)) != 0;
        }
        if ((var_v1 == 0) && (FLD(arg0, u8, 0x5B2C) == 0)) {
            if (getVehicleActive(FLD(arg0, void *, 0x5B18)) != 0) {
                FLD(arg0, u8, 0x5B21) = 0;
            }
            if (getVehicleActive(FLD(arg0, void *, 0x5B1C)) != 0) {
                FLD(arg0, u8, 0x5B21) = 1;
            }
            FLD(arg0, u8, 0x5B2C) = 1;
            FLD(arg0, f32, 0x5B28) = 0.0f;
            FLD(FLD(arg0, void *, 0x5B34), f32, 0x32A8) = 117.0f;
        }
        goto block_24;
    }
block_24:
    if ((arg1 >= 117.0f) && (FLD(arg0, u8, 0x5B2D) == 0)) {
        FLD(arg0, u8, 0x5B2D) = 1;
        func_8030888C(arg0, 0, 0, 0, 0, 0xFF, 6.0f, 1);
    }
    if (arg1 >= 120.0f) {
        sp3C = 0;
    }
    return sp3C;
}
