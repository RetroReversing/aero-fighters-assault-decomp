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

s32 func_80228DE0();
f32 func_80234C30();
f32 snoweffects_uso_func_00000000();
extern f32 D_802526B4;
extern char D_80256D70[];
extern s32 D_80256DE4;

void func_80202424(s32 arg0, s32 arg1) {
    s32 sp40;
    s32 sp44;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    f32 spA0;
    f32 sp9C;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp84;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    u8 *sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft4;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_t2;
    s32 temp_v1;
    s32 var_a0;
    void *temp_a1;
    void *temp_v0;

    temp_a2 = arg1 & 0xFFFF;
    temp_a1 = (temp_a2 * 0x50) + D_80256D70;
    temp_a3 = arg0 & 0xFF;
    temp_v1 = temp_a3 * 0xB4;
    sp30 = (f32) M2C_FIELD(temp_a1, s32 *, 0x4C);
    sp38 = M2C_FIELD(temp_a1, f32 *, 0x40);
    sp34 = M2C_FIELD(temp_a1, f32 *, 0x48);
    temp_v0 = temp_v1 + D_80256DE4;
    sp24 = temp_v1;
    sp2C = temp_v0;
    sp28 = M2C_FIELD(temp_v0, s32 *, 0x98);
    func_80228DE0(&sp3C, temp_a1, temp_a2, temp_a3);
    if (sp28 & 8) {
        temp_t2 = sp28 & 2;
        sp20 = temp_t2;
        spA0 = sp3C;
        spA4 = sp40;
        spA8 = sp44;
        if (temp_t2 != 0) {
            sp94 = sp6C - M2C_FIELD(sp2C, f32 *, 0x40);
            sp98 = sp70 - M2C_FIELD(sp2C, f32 *, 0x44);
            spB4 = sp74;
            spB0 = sp70;
            spAC = sp6C;
            sp9C = sp74 - M2C_FIELD(sp2C, f32 *, 0x48);
            if (snoweffects_uso_func_00000000(sp74, &sp94, sp2C + 0x58) < 0.0f) {
                var_fa1 = (sp94 * sp94) + (sp98 * sp98) + (sp9C * sp9C);
            } else {
                sp88 = -M2C_FIELD(sp2C, f32 *, 0x58);
                sp8C = -M2C_FIELD(sp2C, f32 *, 0x5C);
                sp90 = -M2C_FIELD(sp2C, f32 *, 0x60);
                sp94 = spAC - M2C_FIELD(sp2C, f32 *, 0x4C);
                sp98 = spB0 - M2C_FIELD(sp2C, f32 *, 0x50);
                sp9C = spB4 - M2C_FIELD(sp2C, f32 *, 0x54);
                temp_fv0 = snoweffects_uso_func_00000000(M2C_BITS_F32(&sp94), &sp88);
                if (temp_fv0 < 0.0f) {
                    var_fa1 = (sp94 * sp94) + (sp98 * sp98) + (sp9C * sp9C);
                } else {
                    temp_ft3 = spAC - ((temp_fv0 * sp88) + M2C_FIELD(sp2C, f32 *, 0x4C));
                    sp94 = temp_ft3;
                    temp_ft0 = spB0 - ((temp_fv0 * sp8C) + M2C_FIELD(sp2C, f32 *, 0x50));
                    sp98 = temp_ft0;
                    temp_ft1 = spB4 - ((temp_fv0 * sp90) + M2C_FIELD(sp2C, f32 *, 0x54));
                    sp9C = temp_ft1;
                    var_fa1 = (temp_ft3 * temp_ft3) + (temp_ft0 * temp_ft0) + (temp_ft1 * temp_ft1);
                }
            }
        } else if (sp28 & 1) {
            var_fa1 = sp84;
        } else {
            sp94 = M2C_FIELD(sp2C, f32 *, 0x30) - sp6C;
            sp98 = M2C_FIELD(sp2C, f32 *, 0x34) - sp70;
            sp9C = M2C_FIELD(sp2C, f32 *, 0x38) - sp74;
            var_fa1 = (sp94 * sp94) + (sp98 * sp98) + (sp9C * sp9C);
        }
        temp_fv0_2 = M2C_FIELD(sp2C, f32 *, 0x94);
        if (temp_fv0_2 < var_fa1) {
            M2C_FIELD(sp2C, s8 *, 0xAE) = 0x40;
            M2C_FIELD(sp2C, s32 *, 0xA4) = 0;
            M2C_FIELD(sp2C, f32 *, 0x9C) = (f32) M2C_FIELD((D_80256DE4 + sp24), f32 *, 0x74);
            return;
        }
        temp_fv1 = M2C_FIELD(sp2C, f32 *, 0x90);
        if (var_fa1 <= temp_fv1) {
            var_ft4 = M2C_FIELD((D_80256DE4 + sp24), f32 *, 0x70);
        } else {
            var_ft4 = (M2C_FIELD(sp2C, f32 *, 0x70) * (temp_fv0_2 - var_fa1)) / (temp_fv0_2 - temp_fv1);
        }
        if ((sp30 != 1.0f) && (var_fa1 != 0.0f)) {
            sp84 = var_fa1;
            spB8 = var_ft4;
            temp_fv0_3 = func_80234C30(&sp94, &spA0);
            var_ft4 = spB8;
            temp_fv1_2 = M2C_FIELD(sp2C, f32 *, 0x90);
            var_fa0 = temp_fv0_3;
            if (sp84 < temp_fv1_2) {
                var_fa0 = temp_fv0_3 * (sp84 / temp_fv1_2);
            }
            if (sp20 != 0) {
                var_fa0 *= -1.0f;
            }
            var_a0 = (s32) ((1.0f + var_fa0) * 64.0f);
            if (var_a0 == 0x80) {
                var_a0 = 0x7F;
            }
        } else {
            var_a0 = 0x40;
        }
        goto block_29;
    }
    var_ft4 = M2C_FIELD(sp2C, f32 *, 0x70);
    var_a0 = 0x40;
    if (sp30 != 1.0f) {
        var_a0 = (s32) ((M2C_FIELD(sp2C, f32 *, 0x78) + 1.0f) * 64.0f);
        if (var_a0 == 0x80) {
            var_a0 = 0x7F;
        }
    }
block_29:
    if (sp28 & 4) {
        M2C_FIELD(sp2C, s8 *, 0xAF) = (s8) (s32) (sp34 * 127.0f);
    } else {
        M2C_FIELD(sp2C, s8 *, 0xAF) = (s8) (s32) (M2C_FIELD(sp2C, f32 *, 0x7C) * 127.0f);
    }
    M2C_FIELD(sp2C, s8 *, 0xAE) = (s8) var_a0;
    M2C_FIELD(sp2C, f32 *, 0x9C) = (f32) M2C_FIELD((D_80256DE4 + sp24), f32 *, 0x74);
    M2C_FIELD(sp2C, s32 *, 0xA4) = (s32) (var_ft4 * sp38 * D_802526B4);
}
