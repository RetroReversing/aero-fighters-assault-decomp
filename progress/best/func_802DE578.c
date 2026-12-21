/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 applyAnimLine();
s32 applyEntityProps(f32, f32, s32, s32, s32); /* extern */
s32 getEntityPartMatrix(f32, s32, s32 *);     /* extern */
s32 uvDobjGetPosm(f32, s32, s32 *);     /* extern */
f32 getSelectorTableFloat();
s32 mtxCopy();
s32 mtxTranslateBy(s32 *, f32, f32, f32);    /* extern */
f32 randomUnitFloat();
f32 randomFloat();
s32 triggerVehicleRumble();
f32 getSlotBaseFloat();
f32 getVehicleFrameTime();
f32 angleDelta(f32, f32);                        /* extern */
s32 mtxRotateAxis();
s32 getObjPosition();
f32 func_802D2574();
s32 getSubObjectF32();
f32 func_802D25E8();
s32 func_802D26F0();
s32 func_802D28FC(f32, s32);                        /* extern */
s32 getObjState(f32);                             /* extern */
s32 updateEffectRamp(f32, void *);                 /* extern */
f32 updateTargetLinkAlt();
s32 math_mtx4Identity();
extern s32 gSlotBase;
extern u8 sGameMode;
extern void *gVehicleManager;
extern f32 D_80343C0C;
extern f32 D_80343C10;
extern f32 D_80343C14;
extern f32 D_80343C18;
extern f32 D_80343C1C;
extern f32 D_80343C20;
extern f32 D_80343C24;
extern f32 D_80343C28;
extern f32 D_80343C2C;
extern f32 D_80343C30;
extern f32 D_80343C34;
extern f32 D_80343C38;
extern f32 D_80343C3C;
extern f32 D_80343C40;
extern f32 D_80343C44;
extern f32 D_80343C48;
extern f32 D_80343C4C;
extern f32 D_80343C50;
extern f32 D_80343C54;
extern f32 D_80343C58;
extern f32 D_80343C5C;
extern f32 D_80343C60;
extern f32 D_80343C64;
extern f32 D_80343C68;
extern f32 D_80343C6C;
extern f32 D_80343C70;
extern f32 D_80343C74;
extern f32 D_80343C78;
extern f32 D_80343C7C;
extern f32 D_80343C80;
extern f32 D_80343C84;
extern f32 D_80343C88;
extern f32 D_80343C8C;
extern f32 D_80343C90;
extern f32 D_80343C94;
extern f32 D_80343C98;
extern f32 D_80343C9C;
extern f32 D_80343CA0;
extern f32 D_80343CA4;

void func_802DE578(u8 *arg0, s32 *arg1, f32 arg2, f32 arg3) {
f32 __repair_operand;

    s32 sp134;
    s32 sp138;
    s32 sp128;
    s32 sp12C;
    f32 sp198;
    f32 sp194;
    f32 sp190;
    s32 sp160;
    f32 sp15C;
    f32 sp154;
    f32 sp150;
    f32 sp14C;
    f32 sp148;
    f32 sp144;
    f32 sp140;
    u8 sp13F;
    f32 sp130;
    f32 sp124;
    f32 sp120;
    f32 sp11C;
    s32 spEC;
    f32 spE8;
    s32 spE4;
    f32 spE0;
    f32 spDC;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    s32 sp8C;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    s32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    s32 sp2C;                                       /* compiler-managed */
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1_3;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa0_3;
    f32 var_fa0_4;
    f32 var_fa1;
    f32 var_fa1_2;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft4;
    f32 var_ft4_2;
    f32 var_ft4_3;
    f32 var_ft5;
    f32 var_ft5_2;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a1_7;
    s32 temp_a1_8;
    s32 temp_a1_9;
    s32 temp_v0;
    s32 var_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    sp140 = getVehicleFrameTime(gVehicleManager);
    sp13F = sGameMode;
    mtxCopy(&sp160, arg1);
    temp_a0 = arg0 + 0x1A4;
    sp2C = temp_a0;
    temp_fv0 = func_802D2574(temp_a0);
    sp154 = temp_fv0;
    if (temp_fv0 == 0.0f) {
        mtxCopy(&sp160, arg1);
        getEntityPartMatrix(M2C_FIELD(arg0, f32 *, 4), 0, &sp160);
    } else {
        sp120 = (updateTargetLinkAlt(arg0) - 1.0f) * D_80343C0C;
        sp11C = func_802D25E8(sp2C);
        getSubObjectF32(sp2C);
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x5E0);
        temp_fa0 = temp_fv0_2 + ((sp120 - temp_fv0_2) * D_80343C10);
        M2C_FIELD(arg0, f32 *, 0x5E0) = temp_fa0;
        sp15C = temp_fa0;
        if (func_802D28FC(temp_fa0, sp2C) != 0) {
            M2C_FIELD(arg0, f32 *, 0x5E0) = 0.0f;
        }
        if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
            M2C_FIELD(arg0, u8 *, 0x648) = 0U;
            M2C_FIELD(arg0, u8 *, 0x649) = 0U;
            M2C_FIELD(arg0, s32 *, 0x64C) = 0;
            M2C_FIELD(arg0, s32 *, 0x650) = 0;
            M2C_FIELD(arg0, f32 *, 0x658) = 0.0f;
        }
        if (M2C_FIELD(arg0, u8 *, 0x648) != 0) {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0x650);
            if (temp_v0 == 0) {
                temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x658);
                if ((D_80343C14 < temp_fv0_3) && (temp_fv0_3 < D_80343C18)) {
                    if (D_80343C1C < getSelectorTableFloat(M2C_FIELD(arg0, s32 *, 0x20), 1)) {
                        M2C_FIELD(arg0, s32 *, 0x650) = 1;
                        M2C_FIELD(arg0, u8 *, 0x649) = 1U;
                    }
                }
                if (D_80343C20 < M2C_FIELD(arg0, f32 *, 0x658)) {
                    __repair_operand = M2C_FIELD(arg0, f32 *, 0x658);
                    var_ft0 = __repair_operand + (D_80343C24 * sp140 * (380.0f - (D_80343C28 * M2C_FIELD(arg0, f32 *, 0x658))) * D_80343C2C);
                } else {
                    var_ft0 = M2C_FIELD(arg0, f32 *, 0x658) + (D_80343C30 * sp140);
                }
                M2C_FIELD(arg0, f32 *, 0x658) = var_ft0;
                if (D_80343C34 < M2C_FIELD(arg0, f32 *, 0x658)) {
                    M2C_FIELD(arg0, u8 *, 0x648) = 0U;
                    M2C_FIELD(arg0, f32 *, 0x658) = 0.0f;
                }
                sp15C += M2C_FIELD(arg0, f32 *, 0x658);
            } else if (temp_v0 == 1) {
                if (M2C_FIELD(arg0, u8 *, 0x649) != 0) {
                    temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x658);
                    if (temp_fv0_4 < D_80343C38) {
                        M2C_FIELD(arg0, f32 *, 0x658) = (f32) (temp_fv0_4 + (D_80343C3C * sp140 * (140.0f - (D_80343C40 * temp_fv0_4)) * D_80343C44));
                    } else {
                        M2C_FIELD(arg0, u8 *, 0x649) = 0U;
                    }
                } else {
                    temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x658);
                    if (D_80343C48 < temp_fv0_5) {
                        M2C_FIELD(arg0, f32 *, 0x658) = (f32) (temp_fv0_5 - (D_80343C4C * sp140 * (140.0f - (D_80343C50 * temp_fv0_5)) * D_80343C54));
                    } else {
                        if (temp_fv0_5 < D_80343C58) {
                            var_ft0_2 = temp_fv0_5 - (D_80343C5C * sp140 * (20.0f + (D_80343C60 * temp_fv0_5)) * D_80343C64);
                        } else {
                            var_ft0_2 = temp_fv0_5 - (D_80343C68 * sp140);
                        }
                        M2C_FIELD(arg0, f32 *, 0x658) = var_ft0_2;
                    }
                }
                if (M2C_FIELD(arg0, f32 *, 0x658) < 0.0f) {
                    M2C_FIELD(arg0, u8 *, 0x648) = 0U;
                    M2C_FIELD(arg0, f32 *, 0x658) = 0.0f;
                }
                sp15C += M2C_FIELD(arg0, f32 *, 0x658);
            } else if ((temp_v0 == 2) || (temp_v0 == 3)) {
                temp_v0_2 = M2C_FIELD(arg0, s32 **, 0xC);
                temp_v1 = M2C_FIELD(temp_v0_2, s32 **, 0xD8);
                if (angleDelta(M2C_FIELD(arg0, f32 *, 0x65C), M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1, s16 *, 0x40) + temp_v0_2)) > 0.0f) {
                    temp_v0_3 = M2C_FIELD(arg0, s32 **, 0xC);
                    temp_v1_2 = M2C_FIELD(temp_v0_3, s32 **, 0xD8);
                    var_fv1 = angleDelta(M2C_FIELD(arg0, f32 *, 0x65C), M2C_FIELD(temp_v1_2, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1_2, s16 *, 0x40) + temp_v0_3));
                } else {
                    temp_v0_4 = M2C_FIELD(arg0, s32 **, 0xC);
                    temp_v1_3 = M2C_FIELD(temp_v0_4, s32 **, 0xD8);
                    var_fv1 = -angleDelta(M2C_FIELD(arg0, f32 *, 0x65C), M2C_FIELD(temp_v1_3, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1_3, s16 *, 0x40) + temp_v0_4));
                }
                if (var_fv1 < D_80343C6C) {
                    M2C_FIELD(arg0, u8 *, 0x648) = 0U;
                }
            }
        }
        mtxRotateAxis(&sp160, sp15C, (s32 *)0x78);
        if (M2C_FIELD(arg0, u16 *, 0x10) != 2) {
            getObjPosition(M2C_FIELD(arg0, s32 **, 0xC), &spEC, &spE8, &spE4);
            temp_v0_5 = M2C_FIELD(arg0, s32 **, 0xC);
            temp_v1_4 = M2C_FIELD(temp_v0_5, s32 **, 0xD8);
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x5E4);
            M2C_FIELD(arg0, f32 *, 0x5E4) = (f32) (temp_fv1 + (D_80343C70 * ((M2C_FIELD(temp_v1_4, f32 (**)(void *), 0x6C)(M2C_FIELD(temp_v1_4, s16 *, 0x68) + temp_v0_5) * 0.5f * spE8) - temp_fv1)));
            mtxRotateAxis(&sp160, M2C_FIELD(arg0, f32 *, 0x5E4), (s32 *)0x79);
        }
        getEntityPartMatrix(M2C_FIELD(arg0, f32 *, 4), 0, &sp160);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 3) {
        temp_fv0_6 = (sp154 - 85.0f) * D_80343C74;
        var_fa0 = temp_fv0_6;
        if (temp_fv0_6 < 0.0f) {
            var_fa0 = 0.0f;
        } else if (temp_fv0_6 > 1.0f) {
            var_fa0 = 1.0f;
        }
        if (var_fa0 > 1.0f) {
            var_fa0 = 1.0f;
        }
        applyAnimLine(var_fa0, M2C_FIELD(arg0, f32 *, 4), M2C_BITS_F32(19U), var_fa0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1D) != 0) || (sp13F == 0x1E)) {
        if ((M2C_FIELD(arg0, u16 *, 0x10) != 2) || (sp13F == 0x1E) || (func_802D26F0(M2C_FIELD(arg0, s32 **, 0xC)) != 0)) {
            var_v0 = M2C_FIELD(arg0, s32 *, 0x5DC);
            if (var_v0 >= 0xB) {
                M2C_FIELD(arg0, f32 *, 0x5D4) = arg2;
                M2C_FIELD(arg0, s32 *, 0x5DC) = 0;
                var_v0 = 0;
            }
            temp_ft4 = M2C_FIELD(arg0, f32 *, 0x5D8);
            M2C_FIELD(arg0, s32 *, 0x5DC) = (s32) (var_v0 + 1);
            var_fa1 = -(((M2C_FIELD(arg0, f32 *, 0x5D4) - arg2) * 0.5f) + 1.0f) * 0.5f;
            temp_fa0_2 = temp_ft4 - var_fa1;
            if (temp_fa0_2 > 0.0f) {
                var_fv1_2 = temp_fa0_2;
            } else {
                var_fv1_2 = -temp_fa0_2;
            }
            if (D_80343C78 < var_fv1_2) {
                if (temp_fa0_2 > 0.0f) {
                    var_fa1 = temp_ft4 - D_80343C78;
                } else {
                    var_fa1 = temp_ft4 + D_80343C78;
                }
            }
            temp_a1 = M2C_FIELD(arg0, s32 *, 0x2A0);
            M2C_FIELD(arg0, f32 *, 0x5D8) = var_fa1;
            if (temp_a1 >= 0) {
                sp14C = var_fa1;
                applyAnimLine(temp_fa0_2, var_fa1, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1), var_fa1);
            }
            if (arg2 > 0.0f) {
                var_fv1_3 = arg2;
            } else {
                var_fv1_3 = -arg2;
            }
            var_fa0_2 = (1.0f - ((arg3 + 1.0f) * 0.5f)) + (var_fv1_3 / 2.0f);
            var_ft4 = var_fa0_2;
            var_ft5 = var_fa0_2;
            if (M2C_FIELD(arg0, u8 *, 0x5E8) != 0) {
                temp_fv0_7 = var_fa1 + 0.5f;
                var_ft4 = var_fa0_2 + temp_fv0_7;
                var_ft5 = var_fa0_2 - temp_fv0_7;
            } else {
                temp_a1_2 = M2C_FIELD(arg0, s32 *, 0x2B0);
                if (temp_a1_2 >= 0) {
                    sp144 = var_ft5;
                    sp148 = var_ft4;
                    sp150 = var_fa0_2;
                    applyAnimLine(var_fa0_2, var_fa1, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1_2), -var_fa1);
                }
            }
            if (var_ft4 > 1.0f) {
                var_ft4 = 1.0f;
            }
            if (var_ft4 < 0.0f) {
                var_ft4 = 0.0f;
            }
            if (var_ft5 > 1.0f) {
                var_ft5 = 1.0f;
            }
            if (var_ft5 < 0.0f) {
                var_ft5 = 0.0f;
            }
            temp_a1_3 = M2C_FIELD(arg0, s32 *, 0x2A4);
            if (temp_a1_3 >= 0) {
                sp144 = var_ft5;
                sp150 = var_fa0_2;
                applyAnimLine(var_fa0_2, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1_3), var_ft4);
            }
            temp_a1_4 = M2C_FIELD(arg0, s32 *, 0x2A8);
            if (temp_a1_4 >= 0) {
                sp150 = var_fa0_2;
                applyAnimLine(var_fa0_2, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1_4), var_ft5);
                goto block_101;
            }
        } else {
            sp14C = getSelectorTableFloat(M2C_FIELD(arg0, s32 *, 0x20), 0);
            var_fa1_2 = sp14C;
            temp_fv1_2 = -getSelectorTableFloat(M2C_FIELD(arg0, s32 *, 0x20), 1);
            if (var_fa1_2 >= 1.0f) {
                var_fa1_2 = D_80343C7C;
            }
            if (var_fa1_2 <= -1.0f) {
                var_fa1_2 = D_80343C80;
            }
            var_fa0_2 = ((temp_fv1_2 * 0.5f) + 1.0f) * 0.5f;
            var_ft4_2 = var_fa0_2;
            var_ft5_2 = var_fa0_2;
            if (M2C_FIELD(arg0, u8 *, 0x5E8) != 0) {
                temp_fa1 = var_fa1_2 * 0.25f;
                var_ft4_2 = var_fa0_2 + temp_fa1;
                var_ft5_2 = var_fa0_2 - temp_fa1;
                var_fv0 = temp_fa1 + 1.0f;
            } else {
                temp_a1_5 = M2C_FIELD(arg0, s32 *, 0x2B0);
                if (temp_a1_5 >= 0) {
                    sp144 = var_ft5_2;
                    sp148 = var_ft4_2;
                    sp14C = var_fa1_2;
                    sp150 = var_fa0_2;
                    applyAnimLine(var_fa0_2, var_fa1_2, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1_5), -(var_fa1_2 + 1.0f) * 0.5f);
                }
                var_fv0 = var_fa1_2 + 1.0f;
            }
            temp_a1_6 = M2C_FIELD(arg0, s32 *, 0x2A0);
            temp_fa1_2 = var_fv0 * 0.5f;
            if (temp_a1_6 >= 0) {
                sp144 = var_ft5_2;
                sp148 = var_ft4_2;
                sp150 = var_fa0_2;
                applyAnimLine(var_fa0_2, temp_fa1_2, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1_6), temp_fa1_2);
            }
            temp_a1_7 = M2C_FIELD(arg0, s32 *, 0x2A4);
            if (temp_a1_7 >= 0) {
                sp144 = var_ft5_2;
                sp150 = var_fa0_2;
                applyAnimLine(var_fa0_2, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1_7), var_ft4_2);
            }
            temp_a1_8 = M2C_FIELD(arg0, s32 *, 0x2A8);
            if (temp_a1_8 >= 0) {
                sp150 = var_fa0_2;
                applyAnimLine(var_fa0_2, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1_8), var_ft5_2);
block_101:
                var_fa0_2 = sp150;
            }
        }
        sp150 = var_fa0_2;
        temp_fv0_8 = D_80343C84 * (M2C_FIELD(arg0, f32 *, 0x7BC) * 20.0f);
        spE0 = temp_fv0_8;
        spDC = D_80343C84 * (M2C_FIELD(arg0, f32 *, 0x7C0) * 20.0f);
        mtxRotateAxis(M2C_PTR_FROM_F32(s32 *, var_fa0_2), M2C_BITS_F32(&sp160), M2C_PTR_FROM_F32(s32 *, temp_fv0_8), M2C_BITS_F32(122U));
        mtxRotateAxis(&sp160, -(spE0 + spDC), (s32 *)0x79);
        getEntityPartMatrix(M2C_FIELD(arg0, f32 *, 4), 0, &sp160);
        var_fa0_3 = sp150;
        if (M2C_FIELD(arg0, s32 *, 0x18) != 4) {
            if (M2C_FIELD(arg0, f32 *, 0x58) < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
            }
            if (M2C_FIELD(arg0, f32 *, 0x58) > 1.0f) {
                M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
            }
            var_fa0_4 = M2C_FIELD(arg0, f32 *, 0x58) / 1.0f;
            if (var_fa0_4 > 1.0f) {
                var_fa0_4 = 1.0f;
            }
            temp_a1_9 = M2C_FIELD(arg0, s32 *, 0x2AC);
            if (temp_a1_9 >= 0) {
                sp150 = var_fa0_4;
                applyAnimLine(var_fa0_4, M2C_FIELD(arg0, f32 *, 4), M2C_BITWISE(f32, temp_a1_9), var_fa0_4);
            }
            sp150 = var_fa0_4;
            updateEffectRamp(var_fa0_4, arg0);
            var_fa0_3 = var_fa0_4;
        }
        if (M2C_FIELD(arg0, s32 *, 0x18) == 2) {
            if (var_fa0_3 > 0.0f) {
                applyEntityProps(var_fa0_3, M2C_FIELD(arg0, f32 *, 4), 2, 6, 0);
            } else {
                applyEntityProps(var_fa0_3, M2C_FIELD(arg0, f32 *, 4), 3, 6, 0);
            }
        }
        if ((getObjState(sp2C) > 0) && (M2C_FIELD(arg0, u8 *, 0x19C) == 0) && (randomUnitFloat() < D_80343C88)) {
            triggerVehicleRumble(gVehicleManager, arg0, 0x3F000000);
        }
    } else {
        temp_fv0_9 = getSlotBaseFloat(gSlotBase);
        if ((sGameMode != 0x20) && (temp_fv0_9 < 60.0f)) {
            temp_fa1_3 = 50.0f / (temp_fv0_9 + 1.0f);
            temp_fa0_3 = D_80343C8C * (temp_fa1_3 - M2C_FIELD(arg0, f32 *, 0x7A0));
            spA4 = (D_80343C8C * (temp_fa1_3 - M2C_FIELD(arg0, f32 *, 0x798))) - M2C_FIELD(arg0, f32 *, 0x7A4);
            spA8 = (D_80343C8C * (temp_fa1_3 - M2C_FIELD(arg0, f32 *, 0x79C))) - M2C_FIELD(arg0, f32 *, 0x7A8);
            sp2C = (s32) temp_fa1_3;
            spAC = temp_fa0_3 - M2C_FIELD(arg0, f32 *, 0x7AC);
            M2C_FIELD(arg0, f32 *, 0x7B0) += (randomFloat(temp_fa0_3, temp_fa1_3) - 0.5f);
            M2C_FIELD(arg0, f32 *, 0x7B4) += (randomFloat() - 0.5f);
            temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x7B0);
            M2C_FIELD(arg0, f32 *, 0x7B8) += (randomFloat() - 0.5f);
            if (spA4 < temp_fv1_3) {
                M2C_FIELD(arg0, f32 *, 0x7B0) = spA4;
                var_ft4_3 = D_80343C90;
            } else {
                var_ft4_3 = D_80343C94;
                temp_fv0_10 = spA4 - (temp_fa1_3 * var_ft4_3);
                if (temp_fv1_3 < temp_fv0_10) {
                    M2C_FIELD(arg0, f32 *, 0x7B0) = temp_fv0_10;
                }
            }
            temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x7B4);
            if (spA8 < temp_fv1_4) {
                M2C_FIELD(arg0, f32 *, 0x7B4) = spA8;
            } else {
                temp_fv0_11 = spA8 - (temp_fa1_3 * var_ft4_3);
                if (temp_fv1_4 < temp_fv0_11) {
                    M2C_FIELD(arg0, f32 *, 0x7B4) = temp_fv0_11;
                }
            }
            temp_fv0_12 = M2C_FIELD(arg0, f32 *, 0x7B8);
            if (spAC < temp_fv0_12) {
                M2C_FIELD(arg0, f32 *, 0x7B8) = spAC;
            } else {
                temp_fv1_5 = spAC - (temp_fa1_3 * var_ft4_3);
                if (temp_fv0_12 < temp_fv1_5) {
                    M2C_FIELD(arg0, f32 *, 0x7B8) = temp_fv1_5;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x7A4) += (M2C_FIELD(arg0, f32 *, 0x7B0) * sp140);
            M2C_FIELD(arg0, f32 *, 0x7A8) += (M2C_FIELD(arg0, f32 *, 0x7B4) * sp140);
            M2C_FIELD(arg0, f32 *, 0x7AC) += (M2C_FIELD(arg0, f32 *, 0x7B8) * sp140);
            M2C_FIELD(arg0, f32 *, 0x798) += (M2C_FIELD(arg0, f32 *, 0x7A4) * sp140);
            M2C_FIELD(arg0, f32 *, 0x79C) += (M2C_FIELD(arg0, f32 *, 0x7A8) * sp140);
            M2C_FIELD(arg0, f32 *, 0x7A0) += (M2C_FIELD(arg0, f32 *, 0x7AC) * sp140);
            sp190 += M2C_FIELD(arg0, f32 *, 0x798);
            sp194 += M2C_FIELD(arg0, f32 *, 0x79C);
            sp198 += M2C_FIELD(arg0, f32 *, 0x7A0);
            mtxRotateAxis(M2C_PTR_FROM_F32(s32 *, spAC), temp_fa1_3, &sp160, M2C_FIELD(arg0, f32 *, 0x7AC) * D_80343C98, 0x78);
            mtxRotateAxis(&sp160, M2C_FIELD(arg0, f32 *, 0x7A4) * D_80343C9C, (s32 *)0x79);
            getEntityPartMatrix(M2C_FIELD(arg0, f32 *, 4), 0, &sp160);
        }
    }
    M2C_FIELD(&sp8C, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x308);
    M2C_FIELD(&sp8C, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x30C);
    M2C_FIELD(&sp8C, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x310);
    M2C_FIELD(&sp130, f32 *, 0) = M2C_FIELD(&sp8C, f32 *, 0);
    M2C_FIELD(&sp130, s32 *, 4) = (s32) M2C_FIELD(&sp8C, s32 *, 4);
    M2C_FIELD(&sp130, s32 *, 8) = (s32) M2C_FIELD(&sp8C, s32 *, 8);
    M2C_FIELD(&sp8C, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x3F8);
    M2C_FIELD(&sp8C, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x3FC);
    M2C_FIELD(&sp8C, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x400);
    M2C_FIELD(&sp124, f32 *, 0) = M2C_FIELD(&sp8C, f32 *, 0);
    M2C_FIELD(&sp124, s32 *, 4) = (s32) M2C_FIELD(&sp8C, s32 *, 4);
    M2C_FIELD(&sp124, s32 *, 8) = (s32) M2C_FIELD(&sp8C, s32 *, 8);
    mtxTranslateBy(&sp160, sp130 * D_80343CA0, sp134 * D_80343CA0, sp138 * D_80343CA0);
    mtxTranslateBy(&sp160, sp124 * D_80343CA4, sp128 * D_80343CA4, sp12C * D_80343CA4);
    mtxCopy(arg0 + 0x2BC, &sp160);
    M2C_FIELD(arg0, s8 *, 0x364) = 1;
    mtxCopy(arg0 + 0x3AC, &sp160);
    M2C_FIELD(arg0, s8 *, 0x454) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0x11) {
        sp3C = M2C_FIELD(gVehicleManager, f32 *, 0x32A8) * -2.0f;
        mtxCopy(&sp40, arg1);
        mtxRotateAxis(&sp40, -0.174533f, (s32 *)0x78);
        getEntityPartMatrix(M2C_FIELD(arg0, f32 *, 4), 0, &sp40);
        uvDobjGetPosm(M2C_FIELD(arg0, f32 *, 4), 1, &sp40);
        sp38 = sp70;
        sp34 = sp74;
        sp30 = sp78;
        math_mtx4Identity(&sp40);
        sp70 = sp38;
        sp74 = sp34;
        sp78 = sp30;
        mtxRotateAxis(&sp40, sp3C, (s32 *)0x7A);
        getEntityPartMatrix(M2C_FIELD(arg0, f32 *, 4), 1, &sp40);
    }
}
