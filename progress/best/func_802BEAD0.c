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

M2C_UNK func_80200B20(s32, M2C_UNK, f32);           /* extern */
M2C_UNK func_80205C7C(M2C_UNK, f32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021BA1C(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021BAE0(s32);                         /* extern */
M2C_UNK func_80228DE0(void *, M2C_UNK *);           /* extern */
s32 func_802AEDD4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_802D68AC(void *, M2C_UNK);             /* extern */
s32 func_803021B8(s32, void *, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_803025E4(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_80302900(s32);                         /* extern */
M2C_UNK func_80302908(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_803029FC(s32);                         /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
void *func_80318350(s32);                           /* extern */
f32 func_80318490(void *, s32);                     /* extern */
extern u8 D_803268C8;
extern u8 D_803268CC;
extern u8 D_803268D4;
extern u8 D_803268D8;
extern f32 D_80341A4C;
extern f32 D_80341A50;
extern f32 D_80341A54;
extern f32 D_80341A58;
extern f32 D_80341A5C;
extern f32 D_80341A60;
extern f32 D_80341A64;
extern f32 D_80341A68;
extern f32 D_80341A6C;
extern f32 D_80341A70;
extern f32 D_80341A74;

void func_802BEAD0(u8 *arg0, f32 arg1, f32 arg2) {
    M2C_UNK sp14C;
    M2C_UNK sp104;
    M2C_UNK spC0;
    M2C_UNK sp80;
    M2C_UNK sp3C;
    void *sp38;
    f32 sp34;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    s32 temp_v0_4;
    u8 var_v0;
    u8 var_v0_2;
    u8 var_v0_3;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    if (((arg1 > 296.0f) || (M2C_FIELD(arg0, f32 *, 0x4C) < (0.5f * M2C_FIELD(arg0, f32 *, 0x2EC)))) && (M2C_FIELD(arg0, u8 *, 0x28E) == 0) && (D_803268D4 == 0)) {
        D_803268D4 = 1;
        func_80302900(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4);
        func_80302908(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, 0x89, 0x3D4CCCCD, 0x3F800000);
        func_80302908(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, 0x85, 0x3D4CCCCD, 0x3F800000);
        func_803029FC(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4);
    }
    var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
    if (((M2C_FIELD(arg0, f32 *, 0xE24) < arg1) || (M2C_FIELD(arg0, f32 *, 0x4C) < (0.5f * M2C_FIELD(arg0, f32 *, 0x2EC)))) && (var_v0 == 0)) {
        func_8021BA1C(M2C_FIELD(arg0, s32 *, 0xE0C), 3);
        func_8021BAE0(M2C_FIELD(arg0, s32 *, 0xE0C));
        M2C_FIELD(arg0, s32 *, 0xE0C) = 0xFFFF;
        func_8021BA1C(M2C_FIELD(arg0, s32 *, 0xE10), 3);
        func_8021BAE0(M2C_FIELD(arg0, s32 *, 0xE10));
        M2C_FIELD(arg0, s32 *, 0xE10) = 0xFFFF;
        func_802D68AC(arg0 + 0x1A4, 0);
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(arg0, u8 *, 0x28E) = 1U;
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp14C);
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0xED8);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_2, s16 *, 0x18) + arg0 + 0xE28, 0);
        func_80228DE0(arg0 + 0xE2C, &sp14C);
        M2C_FIELD(arg0, s8 *, 0xED4) = 1;
        var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x290) != 0) && (var_v0 == 1)) {
        M2C_FIELD(arg0, u8 *, 0x28E) = 2U;
        M2C_FIELD(arg0, u8 *, 0x290) = 0U;
        M2C_FIELD(arg0, f32 *, 0x29C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x2AC) = (f32) (arg1 + 5.0f);
        func_8021B838(M2C_FIELD(arg0, s32 *, 0xE14), 3);
        func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 2, 0);
        func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 6, 0);
        var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
    }
    if (var_v0 == 2) {
        if (arg1 < 600.0f) {
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0x29C);
            if (temp_fv0 >= 0.0f) {
                func_80200B20(M2C_FIELD(arg0, s32 *, 0xE14), 0x50, temp_fv0);
                M2C_FIELD(arg0, f32 *, 0x29C) = (f32) (M2C_FIELD(arg0, f32 *, 0x29C) + (arg2 * 0.25f));
                if (M2C_FIELD(arg0, f32 *, 0x29C) > 1.0f) {
                    M2C_FIELD(arg0, f32 *, 0x29C) = -1.0f;
                }
            }
        }
        if ((M2C_FIELD(arg0, u8 *, 0x28F) == 0) && (M2C_FIELD(arg0, u8 *, 0x28C) != 2) && (M2C_FIELD(arg0, f32 *, 0x2AC) < arg1)) {
            if ((M2C_FIELD(arg0, f32 *, 0x2C0) > 0.0f) || (M2C_FIELD(arg0, f32 *, 0x2C4) > 0.0f)) {
                M2C_FIELD(arg0, u8 *, 0x28C) = 2U;
            }
            if (M2C_FIELD(arg0, f32 *, 0x2C0) > 0.0f) {
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 2, 2, 0);
            }
            if (M2C_FIELD(arg0, f32 *, 0x2C4) > 0.0f) {
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 2, 6, 0);
            }
        }
        if ((M2C_FIELD(arg0, u8 *, 0x28F) != 0) && (M2C_FIELD(arg0, u8 *, 0x28C) != 3) && (M2C_FIELD(arg0, f32 *, 0x2AC) < arg1) && ((M2C_FIELD(arg0, f32 *, 0x2C0) > 0.0f) || (M2C_FIELD(arg0, f32 *, 0x2C4) > 0.0f))) {
            M2C_FIELD(arg0, u8 *, 0x28C) = 3U;
        }
        var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x290) != 0) && (var_v0 == 2)) {
        if (D_803268C8 == 0) {
            temp_v0_3 = func_80318350(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0x2E8), 1));
            temp_v1 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0_3, &sp104);
            temp_v0_4 = func_80305E10(0x1F4, 0xFA, 0);
            temp_a1 = arg0 + 0x2D8;
            sp38 = temp_a1;
            if (func_803021B8(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, temp_a1, 0xB, temp_v0_4, 0x38) != 0) {
                func_803025E4(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, temp_a1, 0x3FA126E9);
            }
            D_803268C8 = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x28E) = 3U;
        M2C_FIELD(arg0, u8 *, 0x290) = 0U;
        M2C_FIELD(arg0, u8 *, 0x294) = 1U;
        var_v0 = 3 & 0xFF;
        M2C_FIELD(arg0, f32 *, 0x29C) = 1.0f;
    }
    if ((arg1 < 600.0f) && (var_v0 == 3)) {
        if (M2C_FIELD(arg0, u8 *, 0x294) != 0) {
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x29C);
            if (temp_fv0_2 > 0.0f) {
                sp34 = arg2 * 0.25f;
                func_80200B20(M2C_FIELD(arg0, s32 *, 0xE14), 0x50, temp_fv0_2);
                M2C_FIELD(arg0, f32 *, 0x29C) = (f32) (M2C_FIELD(arg0, f32 *, 0x29C) - sp34);
                if (M2C_FIELD(arg0, f32 *, 0x29C) <= 0.0f) {
                    M2C_FIELD(arg0, u8 *, 0x294) = 0U;
                    M2C_FIELD(arg0, f32 *, 0x29C) = 0.0f;
                    func_8021BA1C(M2C_FIELD(arg0, s32 *, 0xE14), 3);
                    func_8021B838(M2C_FIELD(arg0, s32 *, 0xE18), 3);
                }
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x294) == 0) {
            temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x29C);
            if (temp_fv0_3 >= 0.0f) {
                sp34 = arg2 * 0.25f;
                func_80200B20(M2C_FIELD(arg0, s32 *, 0xE18), 0x51, temp_fv0_3);
                M2C_FIELD(arg0, f32 *, 0x29C) = (f32) (M2C_FIELD(arg0, f32 *, 0x29C) + sp34);
                if (M2C_FIELD(arg0, f32 *, 0x29C) >= 1.0f) {
                    M2C_FIELD(arg0, f32 *, 0x29C) = -1.0f;
                }
            }
        }
        var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
    }
    if ((M2C_FIELD(arg0, f32 *, 0x4C) <= (M2C_FIELD(arg0, f32 *, 0x2EC) * D_80341A4C)) && (var_v0 == 1)) {
        M2C_FIELD(arg0, u8 *, 0x290) = 1U;
        var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
    }
    if ((M2C_FIELD(arg0, f32 *, 0x4C) <= (M2C_FIELD(arg0, f32 *, 0x2EC) * D_80341A50)) && (var_v0 == 2)) {
        M2C_FIELD(arg0, u8 *, 0x290) = 1U;
        var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
    }
    if ((D_80341A54 < arg1) && (var_v0 == 3) && (D_803268D8 == 0)) {
        D_803268D8 = 1;
        func_80302900(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4);
        func_80302908(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, 0x85, 0x3D4CCCCD, 0x3F800000);
        func_80302908(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, 0x84, 0x3D4CCCCD, 0x3F800000);
        func_803029FC(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4);
        var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
    }
    if (arg1 > 600.0f) {
        if (var_v0 == 1) {
            M2C_FIELD(arg0, u8 *, 0x294) = 0U;
            M2C_FIELD(arg0, u8 *, 0x28E) = 4U;
            M2C_FIELD(arg0, f32 *, 0x29C) = 0.0f;
            func_8021B838(M2C_FIELD(arg0, s32 *, 0xE1C), 3);
            var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
        }
        if (var_v0 == 2) {
            if (D_803268C8 == 0) {
                sp38 = arg0 + 0x2D8;
                temp_v0_5 = func_80318350(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0x2E8), 1));
                temp_v1_2 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_2, s16 *, 0x10) + temp_v0_5, &spC0);
                if (func_803021B8(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, sp38, 0xB, func_80305E10(0x1F4, 0xFA, 0), 0x38) != 0) {
                    func_803025E4(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, sp38, 0x3FA126E9);
                }
                D_803268C8 = 1;
            }
            var_v0_2 = M2C_FIELD(arg0, u8 *, 0x294);
            if (var_v0_2 == 0) {
                M2C_FIELD(arg0, u8 *, 0x294) = 1U;
                M2C_FIELD(arg0, u8 *, 0x290) = 0U;
                var_v0_2 = 1 & 0xFF;
                M2C_FIELD(arg0, f32 *, 0x29C) = 1.0f;
            }
            if (var_v0_2 != 0) {
                temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x29C);
                if (temp_fv0_4 > 0.0f) {
                    sp34 = arg2 * 0.25f;
                    func_80200B20(M2C_FIELD(arg0, s32 *, 0xE14), 0x50, temp_fv0_4);
                    M2C_FIELD(arg0, f32 *, 0x29C) = (f32) (M2C_FIELD(arg0, f32 *, 0x29C) - sp34);
                    if (M2C_FIELD(arg0, f32 *, 0x29C) <= 0.0f) {
                        M2C_FIELD(arg0, u8 *, 0x294) = 0U;
                        M2C_FIELD(arg0, u8 *, 0x28E) = 4U;
                        M2C_FIELD(arg0, f32 *, 0x29C) = 0.0f;
                        func_8021BA1C(M2C_FIELD(arg0, s32 *, 0xE14), 3);
                        func_8021B838(M2C_FIELD(arg0, s32 *, 0xE1C), 3);
                    }
                }
            }
            goto block_90;
        }
        if (var_v0 == 3) {
            if (D_803268CC == 0) {
                sp38 = arg0 + 0x2D8;
                temp_v0_6 = func_80318350(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0x2E8), 1));
                temp_v1_3 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_3, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_3, s16 *, 0x10) + temp_v0_6, &sp80);
                if (func_803021B8(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, sp38, 0xB, func_80305E10(0x1F4, 0xFA, 0), 0x38) != 0) {
                    func_803025E4(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, sp38, 0x3FA126E9);
                }
                D_803268CC = 1;
            }
            var_v0_3 = M2C_FIELD(arg0, u8 *, 0x294);
            if (var_v0_3 == 0) {
                M2C_FIELD(arg0, u8 *, 0x294) = 1U;
                M2C_FIELD(arg0, u8 *, 0x290) = 0U;
                var_v0_3 = 1 & 0xFF;
                M2C_FIELD(arg0, f32 *, 0x29C) = 1.0f;
            }
            if (var_v0_3 != 0) {
                temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x29C);
                if (temp_fv0_5 > 0.0f) {
                    sp34 = arg2 * 0.25f;
                    func_80200B20(M2C_FIELD(arg0, s32 *, 0xE18), 0x51, temp_fv0_5);
                    M2C_FIELD(arg0, f32 *, 0x29C) = (f32) (M2C_FIELD(arg0, f32 *, 0x29C) - sp34);
                    if (M2C_FIELD(arg0, f32 *, 0x29C) <= 0.0f) {
                        M2C_FIELD(arg0, u8 *, 0x294) = 0U;
                        M2C_FIELD(arg0, u8 *, 0x28E) = 4U;
                        M2C_FIELD(arg0, f32 *, 0x29C) = 0.0f;
                        func_8021BA1C(M2C_FIELD(arg0, s32 *, 0xE18), 3);
                        func_8021B838(M2C_FIELD(arg0, s32 *, 0xE1C), 3);
                    }
                }
            }
block_90:
            var_v0 = M2C_FIELD(arg0, u8 *, 0x28E);
        }
    }
    if ((var_v0 == 4) && (M2C_FIELD(arg0, u8 *, 0x294) == 0)) {
        temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0x29C);
        if (temp_fv0_6 >= 0.0f) {
            sp34 = arg2 * 0.25f;
            func_80200B20(M2C_FIELD(arg0, s32 *, 0xE1C), 0x52, temp_fv0_6);
            M2C_FIELD(arg0, f32 *, 0x29C) = (f32) (M2C_FIELD(arg0, f32 *, 0x29C) + sp34);
            if (M2C_FIELD(arg0, f32 *, 0x29C) >= 1.0f) {
                M2C_FIELD(arg0, u8 *, 0x294) = 1U;
                M2C_FIELD(arg0, f32 *, 0x29C) = -1.0f;
            }
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0xF30) == 0) && (func_80318490(arg0, func_802AEDD4(M2C_FIELD(arg0, s32 *, 0x2E8), 1)) < D_80341A58)) {
        M2C_FIELD(arg0, u8 *, 0xF30) = 1U;
        func_80205C7C(0, D_80341A5C * 10.0f, D_80341A60 * 10.0f, D_80341A64 * 10.0f, D_80341A68 * 10.0f, 10.0f, D_80341A6C);
    }
    if ((M2C_FIELD(arg0, u8 *, 0xF28) != 0) && (func_80318490(arg0, func_802AEDD4(M2C_FIELD(arg0, s32 *, 0x2E8), 1)) < D_80341A70)) {
        M2C_FIELD(arg0, u8 *, 0xF29) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xF29) != 0) {
        M2C_FIELD(arg0, f32 *, 0xF2C) = (f32) (M2C_FIELD(arg0, f32 *, 0xF2C) + D_80341A74);
        if (M2C_FIELD(arg0, f32 *, 0xF2C) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xF2C) = 1.0f;
            temp_v0_7 = func_80318350(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0x2E8), 1));
            temp_v1_4 = M2C_FIELD(temp_v0_7, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_v1_4, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_4, s16 *, 0x10) + temp_v0_7, &sp3C);
            func_803021B8(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, arg0 + 0x2D0, 0x30, func_80305E10(0x1F4, 0xFA, 0), 0x38);
            M2C_FIELD(arg0, u8 *, 0xF28) = 0U;
            M2C_FIELD(arg0, u8 *, 0xF29) = 0U;
            func_8021B240(M2C_FIELD(arg0, s32 *, 0xF20), 3, 4, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0xF24), 3, 4, 0);
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 0xF20), 0x4E, M2C_FIELD(arg0, f32 *, 0xF2C));
        func_80200B20(M2C_FIELD(arg0, s32 *, 0xF24), 0x4F, M2C_FIELD(arg0, f32 *, 0xF2C));
    }
}
