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

s32 func_80223FC4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK copy_matrix(void *, M2C_UNK *);           /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, f32, M2C_UNK); /* extern */
M2C_UNK func_802D0154(); /* extern */
M2C_UNK func_802E7838(void *, f32, f32);            /* extern */
M2C_UNK func_802FA298(s32, M2C_UNK *);              /* extern */
u8 func_803021B8(s32, void *, M2C_UNK, s32, s32);   /* extern */
M2C_UNK func_803025AC(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_803025E4(s32, void *, M2C_UNK);        /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_8030DD50(s32, void *, f32, M2C_UNK, f32); /* extern */
M2C_UNK func_8030F364(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, f32, s32, f32);       /* extern */
extern f32 D_803469BC[];
extern f32 D_803469C0[];
extern f32 D_803469C4[];
extern f32 D_803469C8;
extern f32 D_803469CC;
extern f32 D_803469D0;
extern f32 D_803469D4;
extern f32 D_803469D8[];
extern f32 D_803469DC[];

s32 func_8030E8CC(u8 *arg0, f32 arg1, f32 arg2) {
    s32 spC8;
    s32 spCC;
    s32 spD0;
    M2C_UNK sp98;
    f32 sp94;
    f32 sp80;
    f32 sp74;
    f32 sp70;
    M2C_UNK sp3C;
    void *sp2C;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft4;
    s32 temp_v0_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    u8 *temp_v1;

    if (func_80223FC4(0, 2) != 0) {
        func_8030F364(arg0, 2);
    }
    if (func_80223FC4(0, 1) != 0) {
        func_8030F364(arg0, 1);
    }
    if (func_80223FC4(0, 8) != 0) {
        func_8030F364(arg0, 8);
    }
    if (func_80223FC4(0, 4) != 0) {
        func_8030F364(arg0, 4);
    }
    if (func_80223FC4(0, 0x200) != 0) {
        func_8030F364(arg0, 0x200);
    }
    if (func_80223FC4(0, 0x100) != 0) {
        func_8030F364(arg0, 0x100);
    }
    if (func_80223FC4(0, 0x800) != 0) {
        func_8030F364(arg0, 0x800);
    }
    if (func_80223FC4(0, 0x400) != 0) {
        func_8030F364(arg0, 0x400);
    }
    if (func_80223FC4(0, 0x20) != 0) {
        func_8030F364(arg0, 0x20);
    }
    if (func_80223FC4(0, 0x10) != 0) {
        func_8030F364(arg0, 0x10);
    }
    if (func_80223FC4(0, 0x2000) != 0) {
        func_8030F364(arg0, 0x2000);
    }
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x7C);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + temp_v1, &sp98);
    if (arg1 < 9.0f) {
        if ((f64) arg1 <= 5.0) {
            temp_fv0 = (arg1 - 1.0f) * 0.25f;
            temp_fv1 = temp_fv0 * temp_fv0;
            var_fa0 = (270.0f - (temp_fv1 * 45.0f)) * D_803469C0[0];
            var_fa1 = (90.0f - (temp_fv1 * 50.0f)) * D_803469C0[0];
        } else {
            temp_fv0_2 = (9.0f - arg1) * 0.25f;
            temp_fv1_2 = temp_fv0_2 * temp_fv0_2;
            var_fa0 = (180.0f + (temp_fv1_2 * 45.0f)) * D_803469C4[0];
            var_fa1 = ((temp_fv1_2 * 50.0f) - 10.0f) * D_803469C4[0];
        }
        sp80 = var_fa1;
        sp94 = -140.0f + (arg1 * D_803469BC[0]);
        func_802D0154(M2C_PTR_FROM_F32(M2C_UNK *, var_fa0), var_fa1, &sp98, M2C_PTR_FROM_F32(M2C_UNK *, var_fa0), 0x7A);
        func_802D0154(&sp98, sp80, (M2C_UNK *)0x78);
        var_ft4 = sp94;
    } else {
        if ((arg1 > 10.0f) && (M2C_FIELD(arg0, u8 *, 0x1BF5) == 0)) {
            func_802E7838(M2C_FIELD(arg0, M2C_UNK **, 0x74), arg1, arg2);
            func_802E7838(M2C_FIELD(arg0, M2C_UNK **, 0x78), arg1, arg2);
            func_802E7838(M2C_FIELD(arg0, M2C_UNK **, 0x7C), arg1, arg2);
            M2C_FIELD(arg0, u8 *, 0x1BF5) = 1U;
        }
        if (arg1 > 11.0f) {
            if (M2C_FIELD(arg0, u8 *, 0x1C2C) == 0) {
                M2C_FIELD(arg0, u8 *, 0x1C2C) = func_803021B8(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, arg0 + 0x1C18, 2, func_80305E10(0x384, 0), 0x20);
            } else {
                func_8030DD50(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x1C18, (arg1 - 11.0f) * 1.5f, 0x3F4CCCCD, D_803469C8);
            }
        }
        if (arg1 > 11.25f) {
            if (M2C_FIELD(arg0, u8 *, 0x1C29) == 0) {
                M2C_FIELD(arg0, u8 *, 0x1C29) = func_803021B8(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, arg0 + 0x1C00, 0x29, func_80305E10(0x384, 0), 0x20);
            } else {
                func_8030DD50(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x1C00, arg1 - 11.25f, 0x3F19999A, D_803469CC);
            }
        }
        if (arg1 > 12.0f) {
            if (M2C_FIELD(arg0, u8 *, 0x1C2A) == 0) {
                M2C_FIELD(arg0, u8 *, 0x1C2A) = func_803021B8(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, arg0 + 0x1C08, 0x29, func_80305E10(0x384, 0), 0x20);
            } else {
                func_8030DD50(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x1C08, arg1 - 12.0f, 0x3F800000, D_803469D0);
            }
        }
        if (arg1 > 12.5f) {
            if (M2C_FIELD(arg0, u8 *, 0x1C2B) == 0) {
                M2C_FIELD(arg0, u8 *, 0x1C2B) = func_803021B8(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, arg0 + 0x1C10, 0x29, func_80305E10(0x384, 0), 0x20);
            } else {
                func_8030DD50(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x1C10, arg1 - 12.5f, 0x3F99999A, D_803469D4);
            }
        }
        if ((arg1 > 13.5f) && (M2C_FIELD(arg0, u8 *, 0x1C28) == 0)) {
            temp_v0_2 = func_80305E10(0x384, 0);
            temp_a1 = arg0 + 0x1BF8;
            sp2C = temp_a1;
            M2C_FIELD(arg0, u8 *, 0x1C28) = func_803021B8(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, temp_a1, 0x25, temp_v0_2, 0x30);
            func_803025AC(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, temp_a1, 0x3F800000);
            func_803025E4(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, temp_a1, 0x3F333333);
        }
        func_802D0154(&sp98, 3.141594f, (M2C_UNK *)0x7A);
        func_802D0154(&sp98, -0.174533f, (M2C_UNK *)0x78);
        if (arg1 < 10.0f) {
            var_ft4 = -40.0f;
        } else if (arg1 <= 11.5f) {
            temp_fv0_3 = (arg1 - 10.0f) * D_803469D8[0];
            var_ft4 = (temp_fv0_3 * (-temp_fv0_3 * temp_fv0_3 * temp_fv0_3) * 400.0f) - 40.0f;
        } else if (arg1 <= 13.0f) {
            temp_fv0_4 = (13.0f - arg1) * D_803469DC[0];
            var_ft4 = (temp_fv0_4 * (temp_fv0_4 * temp_fv0_4 * temp_fv0_4) * 400.0f) - 840.0f;
        } else {
            var_ft4 = -840.0f;
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1BF6) == 0) && (arg1 > 14.0f)) {
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x220);
        sp94 = var_ft4;
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_3, s16 *, 0x60) + arg0 + 0x80, &sp3C);
        sp70 = -1800.0f;
        sp74 -= 100.0f;
        temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1BB0);
        M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_4, s16 *, 0x18) + arg0 + 0x1B00, 0);
        copy_matrix(arg0 + 0x1B04, &sp3C);
        var_ft4 = sp94;
        M2C_FIELD(arg0, s8 *, 0x1BAC) = 1;
        M2C_FIELD(arg0, u8 *, 0x1BF6) = 1U;
    }
    func_8022A0D0(&sp98, 0, var_ft4, 0);
    func_802FA298(M2C_FIELD(arg0, s32 *, 0x14) + 0x10, &sp98);
    func_80318D84(arg0 + 0x80, spC8, spCC, spD0 + 1.0f);
    func_80318D84(arg0 + 0x720, spC8 + 3.0f, spCC, spD0);
    func_80318D84(arg0 + 0xDC0, spC8 - 3.0f, spCC, spD0);
    func_80318D84(arg0 + 0x1460, spC8, spCC, spD0 - 2.0f);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    return 1;
}
