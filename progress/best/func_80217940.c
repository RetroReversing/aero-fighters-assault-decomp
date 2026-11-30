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

s32 func_80213020(f32, f32, void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32); /* extern */
s32 func_8021A528();
s32 func_8022A2F0();
s32 func_8022A4F4();
s32 func_80231C58();
extern char D_80000000[];
extern s32 D_8025C394;
extern s32 D_8025C398;
extern s32 D_8025C39C;
extern s32 D_8025C3A0;
extern s32 D_8025C3A4;
extern u16 D_80280BD8;

s16 func_80217940(f32 arg0, f32 arg1, f32 arg2, f32 arg3, s32 *arg4, u8 *arg5, void *arg6) {
    s32 spA0[16];
    s32 sp140;
    f32 sp13C;
    f32 sp138;
    f32 sp134;
    s32 sp124;
    f32 spFC;
    f32 spF8;
    f32 spF4;
    f32 spF0;
    f32 spEC;
    f32 spE8;
    s32 spE0;
    s32 sp94;
    f32 *temp_a1_2;
    f32 *temp_v0_4;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_s3;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_t6;
    s32 temp_t6_2;
    s32 temp_t7;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s4;
    u32 *temp_t7_2;
    char *var_v0;
    char *var_v0_2;
    u32 var_v1;
    u8 temp_v1;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v1_2;

    sp134 = arg0;
    sp138 = arg1;
    sp13C = arg2;
    sp124 = D_8025C398;
    func_8022A2F0(&sp140, arg4);
    func_8022A4F4(&sp140, &sp134, &sp134);
    temp_v1 = M2C_FIELD(arg6, u8 *, 0x11);
    if (temp_v1 & 2) {
        temp_v0 = arg5 + 8;
        temp_fv1 = M2C_FIELD(arg5, f32 *, 8) - sp134;
        if (arg3 < temp_fv1) {
            return -1;
        }
        temp_fs1 = sp134 - M2C_FIELD(temp_v0, f32 *, 0xC);
        if (arg3 < temp_fs1) {
            return -1;
        }
        spF4 = M2C_FIELD(temp_v0, f32 *, 4) - sp138;
        if (arg3 < spF4) {
            return -1;
        }
        temp_ft4 = sp138 - M2C_FIELD(temp_v0, f32 *, 0x10);
        spF0 = temp_ft4;
        if (arg3 < temp_ft4) {
            return -1;
        }
        spEC = M2C_FIELD(temp_v0, f32 *, 8) - sp13C;
        if (arg3 < spEC) {
            return -1;
        }
        spF8 = temp_fs1;
        spFC = temp_fv1;
        temp_ft5 = sp13C - M2C_FIELD(temp_v0, f32 *, 0x14);
        spE8 = temp_ft5;
        if (arg3 < temp_ft5) {
            return -1;
        }
        goto block_13;
    }
block_13:
    if (!(temp_v1 & 4)) {
        if (spFC > 0.0f) {
            var_fv0 = spFC;
        } else {
            var_fv0 = -spFC;
        }
        if (var_fv0 < arg3) {
            func_8021A528(arg4, -1, (D_8025C398 * 0xC) + D_8025C3A4);
            *(s32 *)(D_8025C39C + (D_8025C398 * 4)) = D_8025C394;
            *(s32 *)(D_8025C3A0 + (D_8025C398 * 4)) = -spFC / arg3;
            temp_t5 = D_8025C398 + 1;
            D_8025C398 = temp_t5;
            if (temp_t5 >= (s32) D_80280BD8) {
                func_80231C58(temp_t5, "DB_NQUERIES", &D_80280BD8);
                D_8025C398 -= 1;
            }
        }
        var_s4 = D_8025C398;
        if (spF8 > 0.0f) {
            var_fv0_2 = spF8;
        } else {
            var_fv0_2 = -spF8;
        }
        if (var_fv0_2 < arg3) {
            func_8021A528(arg4, 1, (var_s4 * 0xC) + D_8025C3A4);
            *(s32 *)(D_8025C39C + (D_8025C398 * 4)) = D_8025C394;
            *(s32 *)(D_8025C3A0 + (D_8025C398 * 4)) = -spF8 / arg3;
            temp_t8 = D_8025C398 + 1;
            D_8025C398 = temp_t8;
            var_s4 = temp_t8;
            if (temp_t8 >= (s32) D_80280BD8) {
                func_80231C58(temp_t8, "DB_NQUERIES", &D_80280BD8);
                var_s4 = D_8025C398 - 1;
                D_8025C398 = var_s4;
            }
        }
        if (spF4 > 0.0f) {
            var_fv0_3 = spF4;
        } else {
            var_fv0_3 = -spF4;
        }
        if (var_fv0_3 < arg3) {
            func_8021A528(arg4, -2, (var_s4 * 0xC) + D_8025C3A4);
            *(s32 *)(D_8025C39C + (D_8025C398 * 4)) = D_8025C394;
            *(s32 *)(D_8025C3A0 + (D_8025C398 * 4)) = -spF4 / arg3;
            temp_t4 = D_8025C398 + 1;
            D_8025C398 = temp_t4;
            var_s4 = temp_t4;
            if (temp_t4 >= (s32) D_80280BD8) {
                func_80231C58(temp_t4, "DB_NQUERIES", &D_80280BD8);
                var_s4 = D_8025C398 - 1;
                D_8025C398 = var_s4;
            }
        }
        if (spF0 > 0.0f) {
            var_fv0_4 = spF0;
        } else {
            var_fv0_4 = -spF0;
        }
        if (var_fv0_4 < arg3) {
            func_8021A528(arg4, 2, (var_s4 * 0xC) + D_8025C3A4);
            *(s32 *)(D_8025C39C + (D_8025C398 * 4)) = D_8025C394;
            *(s32 *)(D_8025C3A0 + (D_8025C398 * 4)) = -spF0 / arg3;
            temp_t6 = D_8025C398 + 1;
            D_8025C398 = temp_t6;
            var_s4 = temp_t6;
            if (temp_t6 >= (s32) D_80280BD8) {
                func_80231C58(temp_t6, "DB_NQUERIES", &D_80280BD8);
                var_s4 = D_8025C398 - 1;
                D_8025C398 = var_s4;
            }
        }
        if (spEC > 0.0f) {
            var_fv0_5 = spEC;
        } else {
            var_fv0_5 = -spEC;
        }
        if (var_fv0_5 < arg3) {
            func_8021A528(arg4, -3, (var_s4 * 0xC) + D_8025C3A4);
            *(s32 *)(D_8025C39C + (D_8025C398 * 4)) = D_8025C394;
            *(s32 *)(D_8025C3A0 + (D_8025C398 * 4)) = -spEC / arg3;
            temp_t5_2 = D_8025C398 + 1;
            D_8025C398 = temp_t5_2;
            var_s4 = temp_t5_2;
            if (temp_t5_2 >= (s32) D_80280BD8) {
                func_80231C58(temp_t5_2, "DB_NQUERIES", &D_80280BD8);
                var_s4 = D_8025C398 - 1;
                D_8025C398 = var_s4;
            }
        }
        if (spE8 > 0.0f) {
            var_fv0_6 = spE8;
        } else {
            var_fv0_6 = -spE8;
        }
        if (var_fv0_6 < arg3) {
            func_8021A528(arg4, 3, (var_s4 * 0xC) + D_8025C3A4);
            *(s32 *)(D_8025C39C + (D_8025C398 * 4)) = D_8025C394;
            *(s32 *)(D_8025C3A0 + (D_8025C398 * 4)) = -spE8 / arg3;
            temp_t8_2 = D_8025C398 + 1;
            D_8025C398 = temp_t8_2;
            var_s4 = temp_t8_2;
            if (temp_t8_2 >= (s32) D_80280BD8) {
                func_80231C58(temp_t8_2, "DB_NQUERIES", &D_80280BD8);
                var_s4 = D_8025C398 - 1;
                D_8025C398 = var_s4;
            }
        }
        if (sp124 == var_s4) {
            *(s32 *)(D_8025C3A4 + (var_s4 * 0xC)) = M2C_FIELD(arg4, f32 *, 0x20);
            M2C_FIELD((D_8025C3A4 + (D_8025C398 * 0xC)), f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 0x24);
            M2C_FIELD((D_8025C3A4 + (D_8025C398 * 0xC)), f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 0x28);
            *(s32 *)(D_8025C39C + (D_8025C398 * 4)) = D_8025C394;
            *(s32 *)(D_8025C3A0 + (D_8025C398 * 4)) = 1.0f;
            temp_t7 = D_8025C398 + 1;
            D_8025C398 = temp_t7;
            var_s4 = temp_t7;
            if (temp_t7 >= (s32) D_80280BD8) {
                func_80231C58(temp_t7, "DB_NQUERIES", &D_80280BD8);
                var_s4 = D_8025C398 - 1;
                D_8025C398 = var_s4;
            }
        }
        return (s16) (var_s4 - sp124);
    }
    temp_s3 = M2C_FIELD(arg6, s32 *, 0);
    var_v0 = &spA0[0];
    sp134 *= M2C_FIELD(arg6, f32 *, 0x20);
    sp138 *= M2C_FIELD(arg6, f32 *, 0x20);
    sp13C *= M2C_FIELD(arg6, f32 *, 0x20);
    temp_fs2 = arg3 * M2C_FIELD(arg6, f32 *, 0x20);
    do {
        var_v0 += 4;
        M2C_FIELD(var_v0, s32 *, -4) = -1;
    } while ((u32) var_v0 < (u32) &spE0);
    if ((s32) M2C_FIELD(arg5, u8 *, 4) > 0) {
        sp94 = 0;
        do {
            var_s0 = M2C_FIELD((M2C_FIELD(arg5, s32 *, 0) + sp94), s32 *, 0xC) | (s32) &D_80000000;
loop_59:
            temp_a3 = *(s32 *)var_s0;
            temp_a1 = *(s32 *)var_s0;
            temp_v0_2 = temp_a3 & 0xFF000000;
            if (temp_v0_2 != 0xB8000000) {
                if (temp_v0_2 == 0x04000000) {
                    temp_a0 = ((u32) (temp_a3 & 0xF00000) >> 0x14) + 1;
                    if (temp_a0 > 0) {
                        var_v0_2 = &spA0[0];
                        var_v1 = (u32) ((temp_a1 - M2C_FIELD(arg6, s32 *, 0)) + D_80000000) >> 4;
                        do {
                            temp_t7_2 = &var_v0_2[(u32) (temp_a3 & 0xF0000) >> 0x10];
                            var_v0_2 += 4;
                            *temp_t7_2 = var_v1;
                            var_v1 += 1;
                        } while ((u32) var_v0_2 < (u32) &(&spA0[0])[temp_a0]);
                    }
                } else {
                    temp_v0_3 = temp_s3 + ((&spA0[0])[(u32) (temp_a1 & 0xFF0000) / 655360] * 0x10);
                    temp_v1_2 = temp_s3 + ((&spA0[0])[(u32) (temp_a1 & 0xFF00) / 2560] * 0x10);
                    temp_a0_2 = temp_s3 + ((&spA0[0])[(u32) (temp_a1 & 0xFF) / 10U] * 0x10);
                    if (func_80213020(sp134, sp138, temp_a0_2, temp_a1, sp13C, temp_fs2, (f32) M2C_FIELD(temp_v0_3, s16 *, 0), (f32) M2C_FIELD(temp_v0_3, s16 *, 2), (f32) M2C_FIELD(temp_v0_3, s16 *, 4), (f32) M2C_FIELD(temp_v1_2, s16 *, 0), (f32) M2C_FIELD(temp_v1_2, s16 *, 2), (f32) M2C_FIELD(temp_v1_2, s16 *, 4), (f32) M2C_FIELD(temp_a0_2, s16 *, 0), (f32) M2C_FIELD(temp_a0_2, s16 *, 2), (f32) M2C_FIELD(temp_a0_2, s16 *, 4), (D_8025C398 * 0xC) + D_8025C3A4, (D_8025C398 * 4) + D_8025C3A0) != 0) {
                        M2C_FIELD(arg4, f32 *, 0x30) = 0.0f;
                        M2C_FIELD(arg4, f32 *, 0x34) = 0.0f;
                        M2C_FIELD(arg4, f32 *, 0x38) = 0.0f;
                        temp_a1_2 = (D_8025C398 * 0xC) + D_8025C3A4;
                        func_8022A4F4(arg4, temp_a1_2, temp_a1_2);
                        temp_v0_4 = D_8025C3A0 + (D_8025C398 * 4);
                        *temp_v0_4 /= -temp_fs2;
                        *(s32 *)(D_8025C39C + (D_8025C398 * 4)) = D_8025C394;
                        temp_t3 = D_8025C398 + 1;
                        D_8025C398 = temp_t3;
                        if (temp_t3 >= (s32) D_80280BD8) {
                            func_80231C58(temp_t3, "DB_NQUERIES", &D_80280BD8);
                            D_8025C398 -= 1;
                        }
                    }
                }
                goto loop_59;
            }
            temp_t6_2 = sp94 + 0x10;
            sp94 = temp_t6_2;
        } while (temp_t6_2 < (M2C_FIELD(arg5, u8 *, 4) * 0x10));
    }
    return (s16) (D_8025C398 - sp124);
}
