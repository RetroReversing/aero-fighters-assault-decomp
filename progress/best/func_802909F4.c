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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_80228DE0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80290D88(void *, M2C_UNK);             /* extern */
M2C_UNK func_80290E78(void *, M2C_UNK);             /* extern */
M2C_UNK func_80290F60(void *, M2C_UNK);             /* extern */
M2C_UNK func_80291064(void *, M2C_UNK);             /* extern */
M2C_UNK func_802AADE0(void *);                      /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80308C0C(void *);                      /* extern */
M2C_UNK math_mtx4Identity(); /* extern */
extern void *D_8032AA74;
extern f32 D_8033F0E0;
extern f32 D_8033F0E4;
extern f32 D_8033F0E8;

void func_802909F4(u8 *arg0, M2C_UNK arg1, s32 arg2) {
    void *sp6C;
    M2C_UNK sp2C;
    void *sp28;
    M2C_UNK *sp20;
    M2C_UNK *temp_a0;
    M2C_UNK *temp_a2;
    u8 *temp_v0;

    sp6C = D_8032AA74;
    if (arg2 != 1) {
        if (arg2 != 2) {
            if (arg2 != 4) {
                if (arg2 != 5) {
                    if (arg2 != 6) {
                        if (arg2 != 8) {
                            if (arg2 != 9) {
                                if (arg2 != 0xA) {
                                    if (arg2 != 0xB) {
                                        if (arg2 != 0xC) {
                                            if (arg2 != 0xD) {
                                                if (arg2 != 0xE) {
                                                    if (arg2 != 0xF) {
                                                        if (arg2 != 0x10) {
                                                            if (arg2 != 0x11) {
                                                                if (arg2 != 0x12) {
                                                                    if (arg2 != 0x13) {
                                                                        if (arg2 != 0x2A) {
                                                                            return;
                                                                        }
                                                                        M2C_FIELD(arg0, s8 *, 0x356) = 1;
                                                                    } else {
                                                                        M2C_FIELD(arg0, s16 *, 0x1A) = 6;
                                                                    }
                                                                } else {
                                                                    func_80291064(arg0, 4);
                                                                    M2C_FIELD(arg0, s16 *, 0x1A) = 5;
                                                                    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
                                                                    func_802AADE0(sp6C);
                                                                }
                                                            } else {
                                                                func_80290D88(arg0, 4);
                                                                M2C_FIELD(arg0, s16 *, 0x19E) = 1;
                                                            }
                                                        } else {
                                                            M2C_FIELD(arg0, s16 *, 0x19E) = 0;
                                                        }
                                                    } else {
                                                        M2C_FIELD(arg0, s16 *, 0x2C) = 1;
                                                    }
                                                } else {
                                                    temp_a2 = arg0 + 0x84;
                                                    sp20 = temp_a2;
                                                    math_mtx4Identity(temp_a2, 4, temp_a2);
                                                    M2C_FIELD(arg0, f32 *, 0xB4) = 100.0f;
                                                    M2C_FIELD(arg0, f32 *, 0xBC) = 100.0f;
                                                    M2C_FIELD(arg0, f32 *, 0xB8) = 100.0f;
                                                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x414), 0, temp_a2);
                                                }
                                            } else {
                                                M2C_FIELD(arg0, s8 *, 0x1C) = 1;
                                            }
                                        } else {
                                            M2C_FIELD(arg0, s16 *, 0x1A) = 4;
                                            M2C_FIELD(arg0, s8 *, 0xC5) = 1;
                                        }
                                    } else {
                                        M2C_FIELD(arg0, s16 *, 0x34) = 2;
                                    }
                                } else {
                                    func_80290F60(arg0, 4);
                                    M2C_FIELD(arg0, s16 *, 0x34) = 1;
                                }
                            } else {
                                math_mtx4Identity(&sp2C, 4);
                                func_8022A0D0(&sp2C, 0xC47A0000, 0xC47A0000, 0xC47A0000);
                                M2C_FIELD(arg0, s16 *, 0x1A) = 4;
                                M2C_FIELD(arg0, s16 *, 0x2C) = 0;
                                M2C_FIELD(arg0, s16 *, 0x34) = 0;
                                M2C_FIELD(arg0, f32 *, 0xC) = 5.0f;
                                temp_v0 = M2C_FIELD(sp6C, M2C_UNK **, 0x71C4);
                                sp28 = temp_v0;
                                func_80228DE0(temp_v0 + 4, &sp2C);
                                M2C_FIELD(sp28, s8 *, 0xAC) = 1;
                                func_80308C0C(M2C_FIELD(sp6C, M2C_UNK **, 0x71C4));
                                func_8021B838(M2C_FIELD(arg0, s32 *, 0x63C), 0);
                                func_8021B838(M2C_FIELD(arg0, s32 *, 0x414), 0);
                                func_8021B838(M2C_FIELD(arg0, s32 *, 0x638), 0);
                                M2C_FIELD(sp6C, s32 *, 0x7168) = 9;
                                func_80205E0C(0, 9);
                                func_80205AA0(0, 0);
                            }
                        } else {
                            M2C_FIELD(arg0, s8 *, 0x80) = 1;
                            func_8021B838(M2C_FIELD(arg0, s32 *, 0x414), 2);
                            func_8021B838(M2C_FIELD(arg0, s32 *, 0x638), 2);
                            func_8021B838(M2C_FIELD(arg0, s32 *, 0x63C), 2);
                        }
                    } else {
                        temp_a0 = arg0 + 0x40;
                        sp20 = temp_a0;
                        math_mtx4Identity(temp_a0, 4);
                        func_802D0154(temp_a0, 0x4172CC95, 0x7A);
                        func_802D0154(temp_a0, 0xC0C2594A, 0x78);
                        func_802D0154(temp_a0, 0x40490FE0, 0x79);
                        M2C_FIELD(arg0, f32 *, 0x70) = (f32) D_8033F0E0;
                        M2C_FIELD(arg0, f32 *, 0x74) = (f32) D_8033F0E4;
                        M2C_FIELD(arg0, f32 *, 0x78) = (f32) D_8033F0E8;
                        func_8022A0D0(temp_a0, 0, 0x447A0000, 0);
                        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x14), 0, sp20);
                        func_8021B838(M2C_FIELD(arg0, s32 *, 0x14), 2);
                    }
                } else {
                    M2C_FIELD(arg0, s16 *, 0x1A) = 3;
                    func_80290E78(arg0, 4);
                    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x63C), 0, arg0 + 0x418);
                    M2C_FIELD(arg0, s8 *, 0x80) = 1;
                }
            } else {
                M2C_FIELD(arg0, s8 *, 0x3D) = 1;
            }
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x3D) = 0;
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x14), 0);
    }
}
