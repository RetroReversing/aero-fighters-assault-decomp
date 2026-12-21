/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK geomVtxRecAppend(); /* extern */
M2C_UNK uvVtxSavePos();                            /* extern */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK uvGfxStatePush();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK gfxSetRenderMode(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK mtxCopy(M2C_UNK *, s32);              /* extern */
M2C_UNK uvSprtDraw(s32);                         /* extern */
M2C_UNK applySpriteProps(f32, f32, s32, M2C_UNK, s32, M2C_UNK, s32); /* extern */
s32 getObjectSlot();         /* extern */
s32 getVehicleActive(s32);                             /* extern */
f32 computeHeadingDeltaToTarget(s32, s32);                        /* extern */
extern u8 sGameMode;
extern f32 D_8034168C;
extern f32 D_80341690;
extern f32 D_80341694;

typedef struct { unsigned char pad[120]; int value; } __repair_field_78;
void func_802B5064(void *arg0, f32 arg1) {
    f32 spD4;
    s32 spCC;
    s32 spBC;
    f32 spB8;
    f32 spB0;
    f32 spAC;
    M2C_UNK sp64;
    s32 sp4C;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    f32 var_fa1;
    f32 var_ft5;
    f32 var_ft5_2;
    f32 var_ft5_3;
    f32 var_fv0;
    f32 var_fv1;
    int temp_a3 ;
    int temp_a3_2 ;
    s32 temp_ft1;
    s32 temp_ft2;
    s32 temp_ft3;
    s32 temp_ft3_2;
    s32 temp_v0;
s32 __repair_phase_temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0_2;
    s32 var_a0_3;
    
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    
    s32 var_v1_3;
    s32 var_v1_4;
    void *var_a0;

    if (((__repair_field_78 *)arg0)->value & 0x400) {
        uvGfxStatePush();
        mtxCopy(&sp64, (u8 *)M2C_FIELD(arg0, M2C_UNK **, 0) + 0x7174);
        var_fv1 = D_8034168C * -arg1;
        if (var_fv1 > 360.0f) {
            do {
                var_fv1 -= 360.0f;
            } while (var_fv1 > 360.0f);
        }
        if (var_fv1 < 0.0f) {
            do {
                var_fv1 += 360.0f;
            } while (var_fv1 < 0.0f);
        }
        
        if (sGameMode == 0xC) {
            var_v1 = 1;
        } else { var_v1=0; }
        if (var_v1 == 0) {
            s32 temp_v0;
            spD4 = var_fv1;
            gfxSetRenderMode(0x43B40000, 0x6D);
            uvVtxSavePos();
            temp_ft1 = (s32) 120.0f;
            sp44 = temp_ft1;
            __repair_phase_temp_v0 = (s32) ((var_fv1 * 32.0f * 256.0f) / 360.0f) + 0x10;
            temp_a3 = __repair_phase_temp_v0 + 0x1D00;
            sp3C = (s32) temp_a3;
            sp40 = __repair_phase_temp_v0;temp_v0=0;
            geomVtxRecAppend(0x43B40000, temp_ft1, 0xC3, 0, temp_a3, 0, 0, 0xFF, 0, 0xE1);
            temp_a3_2 = sp40 + 0x2700;
            temp_ft2 = (s32) (120.0f + 80.0f);
            sp34 = (s32) temp_a3_2;
            sp38 = temp_ft2;
            geomVtxRecAppend(temp_ft2, 0xC3, 0, temp_a3_2, 0, 0, 0xFF, 0, 0xE1);
            geomVtxRecAppend(temp_ft2, 0xC9, 0, temp_a3_2, 0x100, 0, 0xFF, 0, 0xE1);
            geomVtxRecAppend(temp_ft1, 0xC9, 0, temp_a3, 0x100, 0, 0xFF, 0, 0xE1);
            uvVtxEndPoly();
            uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x28));
            var_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
            if (M2C_FIELD(var_a0, s32 *, 0x6FBC) != 0) {
                var_ft5 = computeHeadingDeltaToTarget(getObjectSlot((void *)0x43B40000, var_a0, 1), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), s32 *, 0x6FBC));
                var_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
            } else {
                var_ft5 = 0.0f;
            }
            spB8 = var_ft5;
            if (M2C_FIELD(var_a0, s32 *, 0x6F00) != 0) {
                var_ft5_2 = computeHeadingDeltaToTarget(getObjectSlot((void *)0x43B40000, var_a0, 1), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), s32 *, 0x6F00));
            } else {
                var_ft5_2 = 0.0f;
            }
        } else {
            s32 sp4C;
            spD4 = var_fv1;
            if (getVehicleActive(getObjectSlot((void *)0x43B40000, M2C_FIELD(arg0, M2C_UNK **, 0), 1)) != 0) {
                spD4 = var_fv1;
                sp4C = getObjectSlot(M2C_FIELD(arg0, M2C_UNK **, 0), (void *)1);
                var_ft5_3 = computeHeadingDeltaToTarget(sp4C, getObjectSlot(M2C_FIELD(arg0, M2C_UNK **, 0), (void *)2));
            } else {
                var_ft5_3 = 0.0f;
            }
            spB8 = var_ft5_3;
            spD4 = var_fv1;
            if (getVehicleActive(getObjectSlot(M2C_FIELD(arg0, M2C_UNK **, 0), (void *)2)) != 0) {
                s32 sp4C;
                spD4 = var_fv1;
                sp4C = getObjectSlot((void *)0x43B40000, M2C_FIELD(arg0, M2C_UNK **, 0), 2);
                var_ft5_2 = computeHeadingDeltaToTarget(sp4C, getObjectSlot(M2C_FIELD(arg0, M2C_UNK **, 0), (void *)1));
            } else {
                var_ft5_2 = 0.0f;
            }
            sp40 = (s32) ((var_fv1 * 32.0f * 256.0f) / 360.0f) + 0x10;
        }
        var_fa1 = D_80341690 * spB8;
        spCC = sp40 >> 5;
        sp40 = 0;
        if (var_fa1 > 360.0f) {
            do {
                var_fa1 -= 360.0f;
            } while (var_fa1 > 360.0f);
        }
        if (var_fa1 < 0.0f) {
            do {
                var_fa1 += 360.0f;
            } while (var_fa1 < 0.0f);
        }
        var_fv0 = D_80341694 * var_ft5_2;
        if (var_fv0 > 360.0f) {
            do {
                var_fv0 -= 360.0f;
            } while (var_fv0 > 360.0f);
        }
        if (var_fv0 < 0.0f) {
            do {
                var_fv0 += 360.0f;
            } while (var_fv0 < 0.0f);
        }
        if (sGameMode == 0xC) {
            sp40 = 1;
        }
        if (sp40 == 0) {
            sp40 = spCC;
            if (spCC >= 0x81) {
                sp40 = spCC - 0x100;
            }
            if ((sp40 >= -0x27) && (sp40 < 0x28)) {
                spB0 = var_fa1;
                spAC = var_fv0;
                applySpriteProps(360.0f, var_fa1, M2C_FIELD(arg0, s32 *, 0x4C), 2, 0x9C - sp40, 0xCA, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x4C));
            }
            temp_v1 = spCC - 0x20;
            var_v0_2 = temp_v1;
            if (temp_v1 >= 0x81) {
                var_v0_2 = temp_v1 - 0x100;
            }
            if ((var_v0_2 >= -0x27) && (var_v0_2 < 0x28)) {
                spB0 = var_fa1;
                spAC = var_fv0;
                applySpriteProps(360.0f, var_fa1, M2C_FIELD(arg0, s32 *, 0x50), 2, 0x99 - var_v0_2, 0xCA, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x50));
            }
            temp_v1_2 = spCC - 0x40;
            var_v0_3 = temp_v1_2;
            if (temp_v1_2 >= 0x81) {
                var_v0_3 = temp_v1_2 - 0x100;
            }
            if ((var_v0_3 >= -0x27) && (var_v0_3 < 0x28)) {
                spB0 = var_fa1;
                spAC = var_fv0;
                applySpriteProps(360.0f, var_fa1, M2C_FIELD(arg0, s32 *, 0x54), 2, 0x9C - var_v0_3, 0xCA, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x54));
            }
            temp_v1_3 = spCC - 0x60;
            var_v0_4 = temp_v1_3;
            if (temp_v1_3 >= 0x81) {
                var_v0_4 = temp_v1_3 - 0x100;
            }
            if ((var_v0_4 >= -0x27) && (var_v0_4 < 0x28)) {
                spB0 = var_fa1;
                spAC = var_fv0;
                applySpriteProps(360.0f, var_fa1, M2C_FIELD(arg0, s32 *, 0x58), 2, 0x99 - var_v0_4, 0xCA, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x58));
            }
            temp_v1_4 = spCC - 0x80;
            var_v0_5 = temp_v1_4;
            if (temp_v1_4 < -0x80) {
                var_v0_5 = temp_v1_4 + 0x100;
            }
            if ((var_v0_5 >= -0x27) && (var_v0_5 < 0x28)) {
                spB0 = var_fa1;
                spAC = var_fv0;
                applySpriteProps(360.0f, var_fa1, M2C_FIELD(arg0, s32 *, 0x5C), 2, 0x9C - var_v0_5, 0xCA, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x5C));
            }
            temp_v1_5 = spCC - 0xA0;
            var_v0_6 = temp_v1_5;
            if (temp_v1_5 < -0x80) {
                var_v0_6 = temp_v1_5 + 0x100;
            }
            if ((var_v0_6 >= -0x27) && (var_v0_6 < 0x28)) {
                spB0 = var_fa1;
                spAC = var_fv0;
                applySpriteProps(360.0f, var_fa1, M2C_FIELD(arg0, s32 *, 0x60), 2, 0x99 - var_v0_6, 0xCA, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x60));
            }
            temp_v1_6 = spCC - 0xC0;
            var_v0_7 = temp_v1_6;
            if (temp_v1_6 < -0x80) {
                var_v0_7 = temp_v1_6 + 0x100;
            }
            if ((var_v0_7 >= -0x27) && (var_v0_7 < 0x28)) {
                spB0 = var_fa1;
                spAC = var_fv0;
                applySpriteProps(360.0f, var_fa1, M2C_FIELD(arg0, s32 *, 0x64), 2, 0x9C - var_v0_7, 0xCA, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x64));
            }
            temp_v1_7 = spCC - 0xE0;
            var_v0_8 = temp_v1_7;
            if (temp_v1_7 < -0x80) {
                var_v0_8 = temp_v1_7 + 0x100;
            }
            if ((var_v0_8 >= -0x27) && (var_v0_8 < 0x28)) {
                spB0 = var_fa1;
                spAC = var_fv0;
                applySpriteProps(360.0f, var_fa1, M2C_FIELD(arg0, s32 *, 0x68), 2, 0x99 - var_v0_8, 0xCA, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x68));
            }
        }
        var_v0_9 = ((__repair_field_78 *)arg0)->value;
        if (var_v0_9 & 8) {
            if (var_v0_9 & 0x2000) {
                temp_ft3 = (s32) ((var_fv0 * 256.0f) / 360.0f);
                var_v0_10 = temp_ft3;
                if (temp_ft3 >= 0x81) {
                    var_v0_10 = temp_ft3 - 0x100;
                }
                var_v1_3 = 0;
                if (var_v0_10 < -0x28) {
                    var_v0_10 = -0x28;
                    var_a0_2 = M2C_FIELD(arg0, s32 *, 0x30);
                } else if (var_v0_10 >= 0x29) {
                    var_v0_10 = 0x28;
                    var_a0_2 = M2C_FIELD(arg0, s32 *, 0x30);
                } else {
                    var_a0_2 = M2C_FIELD(arg0, s32 *, 0x2C);
                }
                if (sGameMode == 0xC) {
                    var_v1_3 = 1;
                }
                if (var_v1_3 != 0) {
                    spBC = var_a0_2;
                    spB0 = var_fa1;
                    applySpriteProps(360.0f, var_fa1, var_a0_2, 2, 0x9A - var_v0_10, 0xDA, 0);
                } else {
                    spBC = var_a0_2;
                    spB0 = var_fa1;
                    applySpriteProps(360.0f, var_fa1, var_a0_2, 2, 0x9A - var_v0_10, 0xD0, 0);
                }
                uvSprtDraw(var_a0_2);
                var_fa1 = spB0;
                var_v0_9 = ((__repair_field_78 *)arg0)->value;
            }
            if (var_v0_9 & 0x1000) {
                temp_ft3_2 = (s32) ((var_fa1 * 256.0f) / 360.0f);
                var_v0_11 = temp_ft3_2;
                if (temp_ft3_2 >= 0x81) {
                    var_v0_11 = temp_ft3_2 - 0x100;
                }
                var_v1_4 = 0;
                if (var_v0_11 < -0x28) {
                    var_v0_11 = -0x28;
                    var_a0_3 = M2C_FIELD(arg0, s32 *, 0x40);
                } else if (var_v0_11 >= 0x29) {
                    var_v0_11 = 0x28;
                    var_a0_3 = M2C_FIELD(arg0, s32 *, 0x40);
                } else {
                    var_a0_3 = M2C_FIELD(arg0, s32 *, 0x3C);
                }
                if (sGameMode == 0xC) {
                    var_v1_4 = 1;
                }
                if (var_v1_4 != 0) {
                    spBC = var_a0_3;
                    applySpriteProps(360.0f, var_fa1, var_a0_3, 2, 0x9A - var_v0_11, 0x72, 0);
                } else {
                    spBC = var_a0_3;
                    applySpriteProps(360.0f, var_fa1, var_a0_3, 2, 0x9A - var_v0_11, 0xD0, 0);
                }
                uvSprtDraw(spBC);
            }
        }
        uvGfxStatePop();
    }
}
