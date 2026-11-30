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

M2C_UNK func_802233EC(f32, f32, M2C_UNK, void *);   /* extern */
extern void *D_8024E710;
extern void *D_80273B90;
extern s32 D_80274348;

void func_8021F6F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    s16 sp2A;
    s16 sp28;
    s16 sp26;
    s16 sp24;
    void *sp18;
    f32 temp_fa1;
    f32 temp_fv0;
    f32 var_fa0;
    f32 var_fv1;
    s16 temp_t6_2;
    s16 temp_t6_3;
    s16 temp_t7;
    s16 temp_t7_2;
    s16 temp_t7_3;
    s16 var_a0;
    s16 var_a0_2;
    s16 var_a1;
    s16 var_ra;
    s16 var_t2;
    s16 var_t4;
    s16 var_t5;
    s16 var_v1;
    s16 var_v1_2;
    s32 temp_a0;
    s32 temp_ft1;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t7_4;
    s32 temp_t8;
    s32 temp_t9_2;
    s32 temp_t9_3;
    s32 temp_v1;
    s32 var_t0;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    u16 temp_t6;
    u16 temp_t9;
    u8 *temp_t0;
    u8 *temp_t3;
    void *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;

    temp_t1 = arg1 - arg0;
    temp_v1 = D_80274348 & 0xFFF;
    if (temp_t1 > 0) {
        temp_a0 = arg3 - arg2;
        if (temp_a0 > 0) {
            if (temp_v1 < 0xFFE) {
                temp_v0 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x2C) + (temp_v1 * 4));
                temp_t9 = M2C_FIELD(temp_v0, u16 *, 0xA);
                var_fv1 = (f32) temp_t9;
                if ((s32) temp_t9 < 0) {
                    var_fv1 += 4294967296.0f;
                }
                temp_t6 = M2C_FIELD(temp_v0, u16 *, 0xC);
                var_fa0 = (f32) temp_t6;
                if ((s32) temp_t6 < 0) {
                    var_fa0 += 4294967296.0f;
                }
                temp_fv0 = (f32) temp_a0;
                temp_fa1 = 1.0f + temp_fv0;
                var_t5 = (s16) (s32) (var_fv1 * arg4 * 32.0f);
                var_ra = (s16) (s32) (var_fa0 * arg7 * 32.0f * (temp_fv0 / temp_fa1));
                var_t2 = (s16) (s32) ((1024.0f * var_fv1 * (arg5 - arg4)) / (1.0f + (f32) temp_t1));
                temp_ft1 = (s32) ((1024.0f * var_fa0 * (arg7 - arg6)) / temp_fa1);
                var_t4 = (s16) temp_ft1;
                if ((M2C_FIELD(temp_v0, u16 *, 0x12) & 0x8000) && !(D_80274348 & 0x04000000)) {
                    sp28 = var_ra;
                    sp18 = temp_v0;
                    sp26 = var_t2;
                    sp24 = (s16) temp_ft1;
                    sp2A = var_t5;
                    func_802233EC(var_fa0, temp_fa1, 0x04800000, temp_v0);
                    var_t4 = sp24;
                }
                temp_v0_2 = D_80273B90;
                D_80273B90 = temp_v0_2 + 8;
                M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
                M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
                if (!(M2C_FIELD(temp_v0, u16 *, 0x12) & 0x1000)) {
                    temp_v0_3 = D_80273B90;
                    D_80273B90 = temp_v0_3 + 8;
                    M2C_FIELD(temp_v0_3, s32 *, 4) = -0x1C8;
                    M2C_FIELD(temp_v0_3, s32 *, 0) = 0xFC1197FF;
                }
                temp_v0_4 = D_80273B90;
                D_80273B90 = temp_v0_4 + 8;
                M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
                M2C_FIELD(temp_v0_4, s32 *, 0) = 0xBA001301;
            } else {
                var_ra = 0;
                var_t5 = 0;
                var_t4 = 0;
                var_t2 = 0;
            }
            temp_t0 = D_80273B90;
            temp_t7 = (arg1 + 1) * 4;
            arg2 -= 1;
            D_80273B90 = temp_t0 + 8;
            if (temp_t7 > 0) {
                var_a0 = temp_t7;
            } else {
                var_a0 = 0;
            }
            temp_t7_2 = (0xF0 - arg2) * 4;
            if (temp_t7_2 > 0) {
                var_v1 = temp_t7_2;
            } else {
                var_v1 = 0;
            }
            M2C_FIELD(temp_t0, s32 *, 0) = (s32) ((var_v1 & 0xFFF) | 0xE4000000 | ((var_a0 & 0xFFF) << 0xC));
            temp_t7_3 = arg0 * 4;
            if (temp_t7_3 > 0) {
                var_a0_2 = temp_t7_3;
            } else {
                var_a0_2 = 0;
            }
            temp_t1_2 = 0xF0 - arg3;
            temp_t6_2 = temp_t1_2 * 4;
            if (temp_t6_2 > 0) {
                var_v1_2 = temp_t6_2;
            } else {
                var_v1_2 = 0;
            }
            M2C_FIELD(temp_t0, s32 *, 4) = (s32) ((var_v1_2 & 0xFFF) | 0x01000000 | ((var_a0_2 & 0xFFF) << 0xC));
            temp_t3 = D_80273B90;
            var_t0 = 0;
            D_80273B90 = temp_t3 + 8;
            M2C_FIELD(temp_t3, s32 *, 0) = 0xB4000000;
            if (temp_t7_3 < 0) {
                if (var_t2 < 0) {
                    temp_t9_2 = (s32) (temp_t7_3 * var_t2) >> 7;
                    if (temp_t9_2 > 0) {
                        var_t0 = temp_t9_2;
                    } else {
                        var_t0 = 0;
                    }
                } else {
                    var_v1_3 = 0;
                    temp_t7_4 = (s32) (temp_t7_3 * var_t2) >> 7;
                    if (temp_t7_4 < 0) {
                        var_v1_3 = temp_t7_4;
                    }
                    var_t0 = var_v1_3;
                }
            }
            var_v1_4 = 0;
            if (temp_t1_2 & 0x20000000) {
                var_a1 = -var_t4;
                temp_t6_3 = var_t4 * -1;
                if (temp_t6_3 < 0) {
                    var_v1_4 = 0;
                    temp_t8 = (s32) (temp_t6_2 * temp_t6_3) >> 7;
                    if (temp_t8 > 0) {
                        var_v1_4 = temp_t8;
                    }
                } else {
                    var_v1_5 = 0;
                    temp_t9_3 = (s32) (temp_t6_2 * temp_t6_3) >> 7;
                    if (temp_t9_3 < 0) {
                        var_v1_5 = temp_t9_3;
                    }
                    var_v1_4 = var_v1_5;
                }
            } else {
                var_a1 = -var_t4;
            }
            M2C_FIELD(temp_t3, s32 *, 4) = (s32) (((var_ra - var_v1_4) & 0xFFFF) | ((var_t5 - var_t0) << 0x10));
            temp_v0_5 = D_80273B90;
            D_80273B90 = temp_v0_5 + 8;
            M2C_FIELD(temp_v0_5, s32 *, 0) = 0xB3000000;
            M2C_FIELD(temp_v0_5, s32 *, 4) = (s32) ((var_t2 << 0x10) | (var_a1 & 0xFFFF));
        }
    }
}
