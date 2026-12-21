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

void mtxCopy(void *, void *); /* matched callee */
f32 func_80223F4C(s32, s32); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
s32 getActiveVehicle(void *); /* matched callee */
void func_802BCE94(void *); /* matched callee */
f32 func_802D2574(void *); /* matched callee */
f32 func_802D25E8(void *); /* matched callee */
u8 func_802D26F0(void *); /* matched callee */
s32 isSlotFieldInRange(void *); /* matched callee */
s32 getVehicleObj(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void *getAuxSlot(void *, M2C_UNK);               /* extern */
s32 getObjectSlot();            /* extern */
s32 func_802AFD20(void *);                          /* extern */
f32 getPlanarAngleBetween(f32 *, f32);                      /* extern */
f32 getVertAngleBetween(f32 *, f32);                      /* extern */
M2C_UNK func_802CF9F8(f32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK func_802CFC28(f32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK mtxRotateAxis();      /* extern */
f32 fastSin(f32);                             /* extern */
void *func_80319298(void *);                        /* extern */
extern u8 sGameMode;
extern void *gVehicleManager;
extern f32 D_80343BC0;
extern f32 D_80343BC4;
extern f32 D_80343BC8;
extern f32 D_80343BCC;
extern f32 D_80343BD0;
extern f32 D_80343BD4;
extern f32 D_80343BD8;

void func_802DDB80(u8 *arg0, u32 arg1, f32 arg2) {
    f32 sp104;
    s32 spFF0[6];
    void *spFC;
    void *spF8;
    u8 spF4;
    f32 spE8;
    f32 spE0;
    f32 spDC;
    f32 spD8;
    f32 spD4;
    f32 spD0;
    f32 spCC;
    M2C_UNK sp8C;
    M2C_UNK sp4C;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 *sp24;
    f32 *temp_a0;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_v0_2;
    u32 var_a3;
    u8 *temp_v0;
    void *temp_v0_3;
    u8 *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    u8 *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1;
    void *temp_v1_2;
    u8 *temp_v1_3;
    void *temp_v1_4;
    u8 __cmp_global_0;

    if ((__cmp_global_0 = sGameMode) == 0xC) {
        spF4 = 1;
    } else {
        spF4 = 0;
    }
    if (spF4 != 0) {
        if ((s32)getObjectSlot(gVehicleManager, 1, arg1) == (s32)arg0) {
            var_fv0 = 1.25f;
        } else {
            var_fv0 = 2.5f;
        }
    } else {
        var_fv0 = 5.0f;
    }
    sp104 = var_fv0;
    spFC = getAuxSlot(gVehicleManager, 1);
    var_a3 = arg1;
    spF8 = getAuxSlot(gVehicleManager, 2);
    if ((__cmp_global_0 = sGameMode) == 7) {
        if ((var_a3 == 0xA) || (var_a3 == 0xC)) {
            var_a3 = 0xC;
        } else {
            sp104 = var_fv0;
            temp_v0 = getActiveVehicle(gVehicleManager);
            temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
            
            if (M2C_FIELD(temp_v1, s32 (**)(void *), 0xAC)(M2C_FIELD(temp_v1, s16 *, 0xA8) + temp_v0) != 6) {
                if (arg1 == 0) {
                    arg1 = 0;
                } else if (arg1 == 0xB) {
                    M2C_FIELD(arg0, s32 *, 0xF0) = 0xB;
                } else if (arg1 == 5) {
                    M2C_FIELD(arg0, s32 *, 0xF0) = 5;
                } else {
                    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xF0);
                    if (temp_v0_2 == 0xB) {
                        arg1 = 0xB;
                    } else if (temp_v0_2 == 5) {
                        arg1 = 5;
                    }
                }
            }
        }
    }
    switch (arg1) {
    case 0:
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, f32), 0x64)(M2C_FIELD(temp_v0_3, s16 *, 0x60) + arg0, arg2);
        spE8 = func_802D2574(M2C_FIELD(arg0, M2C_UNK **, 0xC));
        spE0 = D_80343BC0 - (0.25f * (spE8 - func_802D25E8(M2C_FIELD(arg0, M2C_UNK **, 0xC))));
        temp_v0_4 = getActiveVehicle(gVehicleManager);
        temp_v1_2 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, f32, f32), 0xB4)(M2C_FIELD(temp_v1_2, s16 *, 0xB0) + temp_v0_4, arg2, spE0);
        return;
    case 11:
        func_802BCE94(spFC);
        if (spF4 != 0) {
            func_802BCE94(spF8);
        }
        temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, f32), 0x64)(M2C_FIELD(temp_v0_5, s16 *, 0x60) + arg0, arg2);
        temp_fv0 = D_80343BC4 * (M2C_FIELD(arg0, f32 *, 0x7BC) * 20.0f);
        spDC = temp_fv0;
        spD8 = D_80343BC4 * (M2C_FIELD(arg0, f32 *, 0x7C0) * 20.0f);
        mtxRotateAxis(20.0f, arg2, temp_fv0, 0x7A);
        mtxRotateAxis(arg2, M2C_FIELD(arg0, f32 *, 0x5E0) + M2C_FIELD(arg0, f32 *, 0x658), M2C_BITS_F32(120U));
        mtxRotateAxis(arg2, (M2C_FIELD(arg0, f32 *, 0x5E4) - spDC) - spD8, M2C_BITS_F32(121U));
        mtxTranslateBy(*(void **)&arg2, 0.0f, 10.0f, 1.0f);
        M2C_FIELD(arg0, s32 *, 0xF0) = 0xB;
        return;
    case 1:
        mtxTranslateBy(*(void **)&arg2, 0.0f, 60.0f, var_fv0);
        mtxRotateAxis(arg2, 3.141594f, M2C_BITS_F32(122U));
        return;
    case 2:
        mtxTranslateBy(*(void **)&arg2, 43.0f, 43.0f, var_fv0);
        mtxRotateAxis(arg2, 2.3561954f, M2C_BITS_F32(122U));
        return;
    case 3:
        mtxTranslateBy(*(void **)&arg2, 75.0f, 0.0f, var_fv0);
        mtxRotateAxis(arg2, 1.570797f, M2C_BITS_F32(122U));
        return;
    case 4:
        mtxTranslateBy(*(void **)&arg2, 43.0f, -43.0f, var_fv0);
        mtxRotateAxis(arg2, 0.7853985f, M2C_BITS_F32(122U));
        return;
    case 5:
        var_fv1 = 0.0f;
        if (M2C_FIELD(arg0, u8 *, 0x648) == 0) {
            spCC = 0.0f;
            var_fv1 = 0.0f;
            if (func_802AFD20(gVehicleManager) == 0) {
                spCC = 0.0f;
                var_fv1 = 0.0f;
                if (func_802D26F0(M2C_FIELD(arg0, M2C_UNK **, 0xC)) == 0) {
                    var_fv1 = func_80223F4C(M2C_FIELD(arg0, s32 *, 0x20), 1);
                }
            }
        }
        if (var_fv1 > 0.0f) {
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x644);
            M2C_FIELD(arg0, f32 *, 0x644) = (f32) (temp_fv0_2 + ((var_fv1 - (temp_fv0_2 * D_80343BC8)) * 1.0f));
        } else {
            M2C_FIELD(arg0, f32 *, 0x644) = (f32) (M2C_FIELD(arg0, f32 *, 0x644) * D_80343BCC);
        }
        spD4 = 8.0f - M2C_FIELD(arg0, f32 *, 0x644);
        if (spF4 == 0) {
            func_802BCE94(spFC);
        } else if ((s32)getObjectSlot(gVehicleManager, 1) == (s32)arg0) {
            spD4 -= 5.0f;
            func_802BCE94(spFC);
        } else {
            spD4 -= 3.5f;
            func_802BCE94(spF8);
        }
        spE8 = func_802D2574(M2C_FIELD(arg0, M2C_UNK **, 0xC));
        temp_fv1 = D_80343BD0 - (0.25f * (spE8 - func_802D25E8(M2C_FIELD(arg0, M2C_UNK **, 0xC))));
        if (M2C_FIELD(arg0, u16 *, 0x10) != 2) {
            temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
            spD0 = temp_fv1;
            temp_fa0 = -M2C_FIELD(temp_v0_6, f32 (**)(void *, M2C_UNK), 0x6C)(M2C_FIELD(temp_v0_6, s16 *, 0x68) + arg0 + 0x1A4, 0) * 0.5f;
            sp30 = temp_fa0;
            sp2C = fastSin(temp_fa0) * spD4;
            mtxTranslateBy(*(void **)&arg2, sp2C, spD0, fastSin(sp30 + D_80343BD4) * spD4);
            mtxRotateAxis(arg2, sp30, M2C_BITS_F32(121U));
        } else {
            mtxTranslateBy(*(void **)&arg2, 0.0f, temp_fv1, spD4);
        }
        M2C_FIELD(arg0, s32 *, 0xF0) = 5;
        return;
    case 6:
        mtxTranslateBy(*(void **)&arg2, -43.0f, -43.0f, var_fv0);
        mtxRotateAxis(arg2, -0.7853985f, M2C_BITS_F32(122U));
        return;
    case 7:
        mtxTranslateBy(*(void **)&arg2, -75.0f, 0.0f, var_fv0);
        mtxRotateAxis(arg2, -1.570797f, M2C_BITS_F32(122U));
        return;
    case 8:
        mtxTranslateBy(*(void **)&arg2, -43.0f, 43.0f, var_fv0);
        mtxRotateAxis(arg2, -2.3561954f, M2C_BITS_F32(122U));
        return;
    case 9:
        if (spF4 == 0) {
            M2C_FIELD(spFC, s32 *, 0x78) = (s32) (M2C_FIELD(spFC, s32 *, 0x78) & ~0xFF3);
        } else if ((s32)getObjectSlot(gVehicleManager, 1) == (s32)arg0) {
            M2C_FIELD(spFC, s32 *, 0x78) = (s32) (M2C_FIELD(spFC, s32 *, 0x78) & ~0xFF3);
        } else {
            M2C_FIELD(spF8, s32 *, 0x78) = (s32) (M2C_FIELD(spF8, s32 *, 0x78) & ~0xFF3);
        }
        if (isSlotFieldInRange(getVehicleObj(M2C_FIELD(arg0, M2C_UNK **, 0xE8))) != 0) {
            M2C_FIELD(arg0, M2C_UNK **, 0xE8) = func_80319298(arg0);
        }
        temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        temp_v0_7 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0_7, s16 *, 0x10) + temp_v1_3, &sp8C);
        temp_v0_8 = getVehicleObj(M2C_FIELD(arg0, M2C_UNK **, 0xE8));
        temp_v1_4 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v1_4, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_4, s16 *, 0x10) + temp_v0_8, &sp4C);
        if (spF4 == 0) {
            func_802CF9F8(arg2, &sp8C, &sp4C);
            return;
        }
        func_802CFC28(arg2, &sp8C, &sp4C);
        return;
    case 10:
        temp_a0 = arg0 + 0x604;
        sp3C = M2C_FIELD(arg0, f32 *, 0x634);
        sp38 = M2C_FIELD(arg0, f32 *, 0x638);
        sp24 = temp_a0;
        sp34 = M2C_FIELD(arg0, f32 *, 0x63C);
        math_mtx4Identity(temp_a0);
        M2C_FIELD(arg0, f32 *, 0x634) = sp3C;
        M2C_FIELD(arg0, f32 *, 0x638) = sp38;
        M2C_FIELD(arg0, f32 *, 0x63C) = sp34;
        sp44 = getPlanarAngleBetween(temp_a0, arg2);
        sp40 = getVertAngleBetween(sp24, arg2);
        mtxRotateAxis(M2C_BITS_F32(sp24), sp44, M2C_BITS_F32(122U));
        mtxRotateAxis(M2C_BITS_F32(sp24), -sp40 * D_80343BD8, M2C_BITS_F32(120U));
        mtxCopy(*(void **)&arg2, sp24);
        return;
    case 12:
        temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_9, M2C_UNK (**)(void *, f32), 0x64)(M2C_FIELD(temp_v0_9, s16 *, 0x60) + arg0, arg2);
        mtxTranslateBy(*(void **)&arg2, 0.0f, -50.0f, 0.0f);
        /* fallthrough */
    default:
        return;
    }
}
