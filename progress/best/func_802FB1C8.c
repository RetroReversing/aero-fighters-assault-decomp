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

M2C_UNK func_8021ACB0(s32, s16);                    /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B6D4(s32, M2C_UNK, M2C_UNK *);     /* extern */
f32 func_80222E50();                                /* extern */
s32 func_80223FC4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_80228DE0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_802344F4(M2C_UNK, s32, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_802B17F4(s32);                         /* extern */
M2C_UNK func_802B183C(s32);                         /* extern */
s8 func_802CFEC8(M2C_UNK);                          /* extern */
M2C_UNK func_802D0140();         /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_802FA4D0(void *, M2C_UNK, s32);        /* extern */
s32 func_802FB134(void *, M2C_UNK);                 /* extern */
M2C_UNK func_80302900(s32);                         /* extern */
M2C_UNK func_80302908(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_803029FC(s32);                         /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_80328E64;
extern M2C_UNK D_80328E7C;
extern M2C_UNK D_80328E94;
extern M2C_UNK D_80328EAC;
extern M2C_UNK D_80328EC4;
extern M2C_UNK D_80328EDC;
extern M2C_UNK D_80328EF4;
extern M2C_UNK D_80328F0C;
extern M2C_UNK D_80328F24;
extern s8 D_8032AA88;
extern f32 D_8034485C;
extern M2C_UNK D_80348B50;

s32 func_802FB1C8(void *arg0) {
    f32 spC8;
    f32 spC4;
    f32 spC0;
    M2C_UNK sp90;
    s32 sp8C;
    f32 sp88;
    M2C_UNK sp40;
    M2C_UNK *sp2C;
    s32 sp28;
    s32 sp24;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_4;
    s32 temp_t5;
    s32 temp_v0_2;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s8 temp_v0;
    s8 temp_v1;
    u8 temp_s0;
    u8 var_a2;
    u8 *var_s0;

    sp8C = 1;
    temp_fv0 = func_80222E50();
    sp88 = temp_fv0;
    temp_v0 = M2C_FIELD(arg0, s8 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + temp_fv0);
    if (temp_v0 == 1) {
        if (M2C_FIELD(&D_80348B50, u16 *, 0x52) & 0x400) {
            M2C_FIELD(&D_80348B50, u8 *, 0x5C) = (u8) (M2C_FIELD(&D_80348B50, u8 *, 0x5C) | 0x20);
        }
        if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0)) {
            sp8C = 0;
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
            func_802B183C(M2C_FIELD(arg0, s32 *, 0));
            temp_v0_2 = func_802FB134(arg0, 1);
            switch (temp_v0_2) {
            case 3:
                var_v0 = 0x72;
                if (M2C_FIELD(arg0, s8 *, 0xD) == 0) {
                    var_v0 = 0x6D;
                }
                M2C_FIELD(arg0, s16 *, 0x54) = var_v0;
                func_80302900(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                func_80302908(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x46, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 1:
                var_v0_2 = 0x6E;
                if (M2C_FIELD(arg0, s8 *, 0xD) == 0) {
                    var_v0_2 = 0x74;
                }
                M2C_FIELD(arg0, s16 *, 0x54) = var_v0_2;
                func_80302900(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                func_80302908(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x50, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 2:
                var_v0_3 = 0x6F;
                if (M2C_FIELD(arg0, s8 *, 0xD) == 0) {
                    var_v0_3 = 0x71;
                }
                M2C_FIELD(arg0, s16 *, 0x54) = var_v0_3;
                func_80302900(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                func_80302908(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x62, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 4:
                var_v0_4 = 0x73;
                if (M2C_FIELD(arg0, s8 *, 0xD) == 0) {
                    var_v0_4 = 0x70;
                }
                M2C_FIELD(arg0, s16 *, 0x54) = var_v0_4;
                func_80302900(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                func_80302908(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x3C, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 10:
                M2C_FIELD(arg0, s16 *, 0x54) = 0x7C;
                func_80302900(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                func_80302908(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x5A, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 11:
                M2C_FIELD(arg0, s16 *, 0x54) = 0x75;
                func_80302900(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                func_80302908(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x6F, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            }
            D_8032AA88 = M2C_FIELD(arg0, s8 *, 0xD);
        } else if (func_80223FC4(0, 0x4000) != 0) {
            sp8C = 0;
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            func_802B183C(M2C_FIELD(arg0, s32 *, 0));
        } else if (func_80223FC4(0, 0x10) != 0) {
            func_802B17F4(M2C_FIELD(arg0, s32 *, 0));
            var_v0_5 = 0;
            if (M2C_FIELD(arg0, s8 *, 0xD) == 0) {
                M2C_FIELD(arg0, s8 *, 0xD) = 1;
            } else {
                M2C_FIELD(arg0, s8 *, 0xD) = 0;
            }
            var_s0 = arg0;
            sp2C = &D_80328F24;
            do {
                M2C_FIELD(arg0, s16 *, 0x54) = (s16) *(sp2C + (M2C_FIELD(arg0, s8 *, 0xD) * 0x18));
                sp28 = var_v0_5;
                func_8021B6D4(M2C_FIELD(var_s0, s32 *, 0x14), 0, &sp40);
                func_8021ACB0(M2C_FIELD(var_s0, s32 *, 0x14), M2C_FIELD(arg0, s16 *, 0x54));
                func_8021B4B0(M2C_FIELD(var_s0, s32 *, 0x14), 0, &sp40);
                var_v0_5 = sp28 + 4;
                sp2C += 4;
                var_s0 += 4;
            } while (var_v0_5 != 0x18);
            M2C_FIELD(arg0, s16 *, 0x54) = (s16) *(&D_80328F24 + ((M2C_FIELD(arg0, s8 *, 0xC) * 4) + (M2C_FIELD(arg0, s8 *, 0xD) * 0x18)));
        } else {
            temp_s0 = (u8) M2C_FIELD(arg0, s8 *, 0xC);
            M2C_FIELD(arg0, s8 *, 0xC) = func_802CFEC8(0);
            temp_v1 = M2C_FIELD(arg0, s8 *, 0xC);
            if (temp_v1 != 4) {
                if (temp_v1 != 5) {
                    var_a2 = temp_s0;
                } else {
                    var_v0_6 = (M2C_FIELD(arg0, u8 *, 0x4D) != 0) == 0;
                    if ((var_v0_6 != 0) && (temp_s0 == 4)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = 0;
                        func_802D0140(0, 0);
                        var_v0_6 = (M2C_FIELD(arg0, u8 *, 0x4D) != 0) == 0;
                    }
                    var_a2 = temp_s0;
                    if ((var_v0_6 != 0) && (temp_s0 == 0)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = 4;
                        sp24 = (s32) temp_s0;
                        func_802D0140(0, 4, var_a2, 4);
                        var_a2 = (u8) sp24;
                    }
                    if ((M2C_FIELD(arg0, u8 *, 0x4C) == 0) && (M2C_FIELD(arg0, u8 *, 0x4D) == 0) && (var_a2 == 0)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = 3;
                        sp24 = (s32) var_a2;
                        func_802D0140(0, 3, var_a2);
                    }
                }
            } else {
                var_v0_7 = (M2C_FIELD(arg0, u8 *, 0x4C) != 0) == 0;
                if ((var_v0_7 != 0) && (M2C_FIELD(arg0, u8 *, 0x4D) != 0) && (temp_s0 == 3)) {
                    M2C_FIELD(arg0, s8 *, 0xC) = (s8) (temp_v1 + 1);
                    func_802D0140(0, 5);
                    var_v0_7 = (M2C_FIELD(arg0, u8 *, 0x4C) != 0) == 0;
                }
                var_a2 = temp_s0;
                if ((var_v0_7 != 0) && (M2C_FIELD(arg0, u8 *, 0x4D) != 0) && (temp_s0 == 5)) {
                    M2C_FIELD(arg0, s8 *, 0xC) = 3;
                    sp24 = (s32) temp_s0;
                    func_802D0140(0, 3, var_a2);
                    var_a2 = (u8) sp24;
                    var_v0_7 = (M2C_FIELD(arg0, u8 *, 0x4C) != 0) == 0;
                }
                if ((var_v0_7 != 0) && (M2C_FIELD(arg0, u8 *, 0x4D) == 0)) {
                    M2C_FIELD(arg0, s8 *, 0xC) = 0;
                    sp24 = (s32) var_a2;
                    func_802D0140(0, 0, var_a2);
                }
            }
            if (var_a2 != M2C_FIELD(arg0, s8 *, 0xC)) {
                M2C_FIELD(arg0, s8 *, 4) = 2;
                M2C_FIELD(arg0, f32 *, 8) = 0.0f;
                if ((s32) var_a2 < M2C_FIELD(arg0, s8 *, 0xC)) {
                    if (M2C_FIELD(arg0, s8 *, 0xC) < 6) {
                        M2C_FIELD(arg0, u8 *, 0x70) = 1U;
                        M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
                        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
                        M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
                        func_802FA4D0(arg0, 1, (s32) var_a2);
                        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((M2C_FIELD(arg0, f32 *, 0x98) - M2C_FIELD(arg0, f32 *, 0x64)) * 2.0f);
                    }
                } else if (M2C_FIELD(arg0, s8 *, 0xC) >= 0) {
                    M2C_FIELD(arg0, u8 *, 0x70) = 1U;
                    M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
                    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
                    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
                    func_802FA4D0(arg0, 2, (s32) var_a2);
                    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((M2C_FIELD(arg0, f32 *, 0x98) - M2C_FIELD(arg0, f32 *, 0x64)) * 2.0f);
                }
            }
        }
    } else if (temp_v0 == 2) {
        if (M2C_FIELD(arg0, f32 *, 8) > 0.25f) {
            func_802344F4(0x3E800000, M2C_FIELD(arg0, s32 *, 0x48), 9, *(&D_80328E64 + (M2C_FIELD(arg0, s8 *, 0xC) * 4)), 0);
            temp_t5 = M2C_FIELD(arg0, s8 *, 0xC) * 4;
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) *(&D_80328E7C + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) *(&D_80328E94 + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) *(&D_80328EC4 + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) *(&D_80328EDC + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) *(&D_80328EF4 + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) *(&D_80328F0C + temp_t5);
            M2C_FIELD(arg0, s8 *, 4) = 3;
            M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) *(&D_80328EAC + temp_t5);
            M2C_FIELD(arg0, f32 *, 8) = 0.0f;
        }
    } else if (temp_v0 == 3) {

    }
    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) + (M2C_FIELD(arg0, f32 *, 0x8C) * sp88));
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + (M2C_FIELD(arg0, f32 *, 0x90) * sp88));
        M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0x60) + (M2C_FIELD(arg0, f32 *, 0x94) * sp88));
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) + (M2C_FIELD(arg0, f32 *, 0x9C) * sp88));
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + sp88);
        if (M2C_FIELD(arg0, f32 *, 0x78) <= M2C_FIELD(arg0, f32 *, 0x74)) {
            M2C_FIELD(arg0, u8 *, 0x70) = 0U;
            M2C_FIELD(arg0, s8 *, 4) = 1;
            M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
            M2C_FIELD(arg0, f32 *, 8) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
            M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
        }
        if (((M2C_FIELD(arg0, f32 *, 0x78) / 2.0f) <= M2C_FIELD(arg0, f32 *, 0x74)) && (M2C_FIELD(arg0, u8 *, 0x7C) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x7C) = 1U;
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) D_8034485C;
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((D_8034485C - M2C_FIELD(arg0, f32 *, 0x64)) * 2.0f);
        }
        if (M2C_FIELD(arg0, u8 *, 0x7C) != 0) {
            M2C_FIELD(arg0, f32 *, 0xB4) = (f32) (M2C_FIELD(arg0, f32 *, 0xB4) + (sp88 * 2.0f));
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0xB4);
            if (temp_fv0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
            } else if (temp_fv0_2 > 1.0f) {
                M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
            }
        }
    }
    math_mtx4Identity(&sp90);
    spC0 = M2C_FIELD(arg0, f32 *, 0x58);
    spC4 = M2C_FIELD(arg0, f32 *, 0x5C);
    spC8 = M2C_FIELD(arg0, f32 *, 0x60);
    func_802D0154(&sp90, M2C_FIELD(arg0, f32 *, 0x64), 0x7A);
    func_802D0154(&sp90, M2C_FIELD(arg0, f32 *, 0x68), 0x78);
    func_802D0154(&sp90, M2C_FIELD(arg0, f32 *, 0x6C), 0x79);
    func_80228DE0(M2C_FIELD(arg0, s32 *, 0) + 0x4DD4, &sp90);
    return sp8C;
}
