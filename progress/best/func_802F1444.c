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

void func_8021E66C();
void func_8021E6EC(f64, f64); /* matched callee */
s32 func_8030A36C();
void update_rgba(u8, u8, u8, u8); /* matched callee */
s32 func_8021E87C();
extern char D_803285F4[];
extern char D_80328624[];
extern char D_80328634[];
extern char D_8032863C[];
extern char D_80328644[];
extern char D_80329044[];
extern u8 D_8032AA80;
extern char D_80348B6D[];
extern u8 D_80348B7F;
extern u8 D_80348B87;
extern u8 D_80348B8F;
extern u8 D_80348B97;

void func_802F1444(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp2C;
    u8 sp[256];
    s32 sp30;
    s32 *var_s0;
    s32 temp_v0_2;

    M2C_MEMCPY_ALIGNED(&sp30, D_803285F4, 0x30);
    func_8021E6EC(0.0, 1.0);
    if ((*(D_80348B6D + arg3)) != 4) {
        if ((*(D_80348B6D + arg3)) != 2) {
            if ((*(D_80348B6D + arg3)) != 1) {
                if ((*(D_80348B6D + arg3)) != 8) {
                    if ((*(D_80348B6D + arg3)) != 0x10) {
                        if ((*(D_80348B6D + arg3)) != 0x20) {
                            var_s0 = sp2C;
                        } else {
                            var_s0 = M2C_FIELD(D_80329044, s32 **, 0x14);
                        }
                    } else {
                        var_s0 = M2C_FIELD(D_80329044, s32 **, 0x10);
                    }
                } else {
                    var_s0 = M2C_FIELD(D_80329044, s32 **, 0xC);
                }
            } else {
                var_s0 = M2C_FIELD(D_80329044, s32 **, 0);
            }
        } else {
            var_s0 = M2C_FIELD(D_80329044, s32 **, 8);
        }
    } else {
        var_s0 = M2C_FIELD(D_80329044, s32 **, 4);
    }
    func_8021E66C(2);
    update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
    if (D_8032AA80 != 0xE) {
        if (D_8032AA80 != 0xD) {
            func_8021E87C(arg1, arg2, var_s0);
            func_8021E87C(arg1, arg2 - 8, M2C_FIELD((sp + (func_8030A36C(arg3) * 4)), s32 **, 0x30));
            return;
        }
        if (D_80348B97 != 4) {
            if (D_80348B97 != 2) {
                if (D_80348B97 != 1) {
                    if (D_80348B97 != 8) {
                        if (D_80348B97 != 0x10) {
                            if (D_80348B97 != 0x20) {

                            } else {
                                var_s0 = M2C_FIELD(D_80329044, s32 **, 0x14);
                            }
                        } else {
                            var_s0 = M2C_FIELD(D_80329044, s32 **, 0x10);
                        }
                    } else {
                        var_s0 = M2C_FIELD(D_80329044, s32 **, 0xC);
                    }
                } else {
                    var_s0 = M2C_FIELD(D_80329044, s32 **, 0);
                }
            } else {
                var_s0 = M2C_FIELD(D_80329044, s32 **, 8);
            }
        } else {
            var_s0 = M2C_FIELD(D_80329044, s32 **, 4);
        }
        func_8021E87C(arg1, arg2, var_s0);
        func_8021E87C(arg1, arg2 - 8, D_80328644);
        return;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
    if (temp_v0_2 != 6) {
        if (temp_v0_2 != 7) {
            if (D_80348B87 != 4) {
                if (D_80348B87 != 2) {
                    if (D_80348B87 != 1) {
                        if (D_80348B87 != 8) {
                            if (D_80348B87 != 0x10) {
                                if (D_80348B87 != 0x20) {

                                } else {
                                    var_s0 = M2C_FIELD(D_80329044, s32 **, 0x14);
                                }
                            } else {
                                var_s0 = M2C_FIELD(D_80329044, s32 **, 0x10);
                            }
                        } else {
                            var_s0 = M2C_FIELD(D_80329044, s32 **, 0xC);
                        }
                    } else {
                        var_s0 = M2C_FIELD(D_80329044, s32 **, 0);
                    }
                } else {
                    var_s0 = M2C_FIELD(D_80329044, s32 **, 8);
                }
            } else {
                var_s0 = M2C_FIELD(D_80329044, s32 **, 4);
            }
            func_8021E87C(arg1, arg2, var_s0);
            func_8021E87C(arg1, arg2 - 8, D_8032863C);
            return;
        }
        if (D_80348B8F != 4) {
            if (D_80348B8F != 2) {
                if (D_80348B8F != 1) {
                    if (D_80348B8F != 8) {
                        if (D_80348B8F != 0x10) {
                            if (D_80348B8F != 0x20) {

                            } else {
                                var_s0 = M2C_FIELD(D_80329044, s32 **, 0x14);
                            }
                        } else {
                            var_s0 = M2C_FIELD(D_80329044, s32 **, 0x10);
                        }
                    } else {
                        var_s0 = M2C_FIELD(D_80329044, s32 **, 0xC);
                    }
                } else {
                    var_s0 = M2C_FIELD(D_80329044, s32 **, 0);
                }
            } else {
                var_s0 = M2C_FIELD(D_80329044, s32 **, 8);
            }
        } else {
            var_s0 = M2C_FIELD(D_80329044, s32 **, 4);
        }
        func_8021E87C(arg1, arg2, var_s0);
        func_8021E87C(arg1, arg2 - 8, D_80328634);
        return;
    }
    if (D_80348B7F != 4) {
        if (D_80348B7F != 2) {
            if (D_80348B7F != 1) {
                if (D_80348B7F != 8) {
                    if (D_80348B7F != 0x10) {
                        if (D_80348B7F != 0x20) {

                        } else {
                            var_s0 = M2C_FIELD(D_80329044, s32 **, 0x14);
                        }
                    } else {
                        var_s0 = M2C_FIELD(D_80329044, s32 **, 0x10);
                    }
                } else {
                    var_s0 = M2C_FIELD(D_80329044, s32 **, 0xC);
                }
            } else {
                var_s0 = M2C_FIELD(D_80329044, s32 **, 0);
            }
        } else {
            var_s0 = M2C_FIELD(D_80329044, s32 **, 8);
        }
    } else {
        var_s0 = M2C_FIELD(D_80329044, s32 **, 4);
    }
    func_8021E87C(arg1, arg2, var_s0);
    func_8021E87C(arg1, arg2 - 8, D_80328624);
}
