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

void copy_matrix(void *, void *); /* matched callee */
f32 func_80234C30(s32, s32); /* matched callee */
f32 snoweffects_uso_func_00000000(void *, void *); /* matched callee */
extern f32 sPlayVolumeScale;
extern M2C_UNK gObjXformTable;
extern s32 gEmitterPool;

typedef struct {
    char pad0[0x40];
    f32 m40;
    char pad44[0x4];
    f32 m48;
    s32 m4C;
} Rec_func_80202424_temp_a1;
typedef struct {
    char pad0[0x98];
    s32 m98;
} Rec_func_80202424_temp_v0;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
    char pad3C[0x4];
    f32 m40;
    f32 m44;
    f32 m48;
    f32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
    f32 m60;
    char pad64[0xC];
    f32 m70;
    char pad74[0x4];
    f32 m78;
    f32 m7C;
    char pad80[0x10];
    f32 m90;
    f32 m94;
    char pad98[0x4];
    f32 m9C;
    char padA0[0x4];
    s32 mA4;
    char padA8[0x6];
    s8 mAE;
    s8 mAF;
} Rec_func_80202424_sp2C;

void func_80202424(u8 arg0, u16 arg1) {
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
    s32 temp_t2;
    s32 temp_v1;
    s32 var_a0;
    void *temp_a1;
    void *temp_v0;

    arg1 &= 0xFFFF;
    temp_a1 = (arg1 * 0x50) + (u8 *)&gObjXformTable;
    temp_v1 = (arg0) * 0xB4;
    sp30 = (f32) (((Rec_func_80202424_temp_a1 *) temp_a1)->m4C);
    sp38 = (((Rec_func_80202424_temp_a1 *) temp_a1)->m40);
    sp34 = (((Rec_func_80202424_temp_a1 *) temp_a1)->m48);
    temp_v0 = temp_v1 + gEmitterPool;
    sp24 = temp_v1;
    sp2C = temp_v0;
    sp28 = (((Rec_func_80202424_temp_v0 *) temp_v0)->m98);
    copy_matrix(&sp3C, temp_a1);
    if (sp28 & 8) {
        temp_t2 = sp28 & 2;
        spA0 = sp3C;
        spA4 = sp40;
        spA8 = sp44;
        if (temp_t2 != 0) {
            sp98 = sp70 - (((Rec_func_80202424_sp2C *) sp2C)->m44);
            sp94 = sp6C - (((Rec_func_80202424_sp2C *) sp2C)->m40);
            spB4 = sp74;
            spB0 = sp70;
            spAC = sp6C;
            sp9C = sp74 - (((Rec_func_80202424_sp2C *) sp2C)->m48);
            if (snoweffects_uso_func_00000000(&sp94, sp2C + 0x58) < 0.0f) {
                var_fa1 = (sp94 * sp94) + (sp98 * sp98) + (sp9C * sp9C);
            } else {
                sp88 = -(((Rec_func_80202424_sp2C *) sp2C)->m58);
                sp90 = -(((Rec_func_80202424_sp2C *) sp2C)->m60);
                sp8C = -(((Rec_func_80202424_sp2C *) sp2C)->m5C);
                sp94 = spAC - (((Rec_func_80202424_sp2C *) sp2C)->m4C);
                sp98 = spB0 - (((Rec_func_80202424_sp2C *) sp2C)->m50);
                sp9C = spB4 - (((Rec_func_80202424_sp2C *) sp2C)->m54);
                temp_fv0 = snoweffects_uso_func_00000000(&sp94, &sp88);
                if (temp_fv0 < 0.0f) {
                    var_fa1 = (sp94 * sp94) + (sp98 * sp98) + (sp9C * sp9C);
                } else {
                    loop_goto_1:
                    {
 temp_ft3 = spAC - ((temp_fv0 * sp88) + (((Rec_func_80202424_sp2C *) sp2C)->m4C));
                    sp94 = temp_ft3;
                    sp94 = spB0 - ((temp_fv0 * sp8C) + (((Rec_func_80202424_sp2C *) sp2C)->m50));
                    sp98 = sp94;
                    temp_ft1 = spB4 - ((temp_fv0 * sp90) + (((Rec_func_80202424_sp2C *) sp2C)->m54));
                    sp9C = temp_ft1;
                    }
                    if (0)
                    {
                        goto loop_goto_1;
                    }
                    var_fa1 = (temp_ft3 * temp_ft3) + (sp94 * sp94) + (temp_ft1 * temp_ft1);
                }
            }
        } else if (sp28 & 1) {
            var_fa1 = sp84;
        } else {
            sp94 = (((Rec_func_80202424_sp2C *) sp2C)->m30) - sp6C;
            sp98 = (((Rec_func_80202424_sp2C *) sp2C)->m34) - sp70;
            sp9C = (((Rec_func_80202424_sp2C *) sp2C)->m38) - sp74;
            var_fa1 = (sp94 * sp94) + (sp98 * sp98) + (sp9C * sp9C);
        }
        temp_fv0_2 = (((Rec_func_80202424_sp2C *) sp2C)->m94);
        if (temp_fv0_2 < var_fa1) {
            (((Rec_func_80202424_sp2C *) sp2C)->m9C) = (f32) M2C_FIELD((gEmitterPool + sp24), f32 *, 0x74);
            (((Rec_func_80202424_sp2C *) sp2C)->mAE) = 0x40;
            (((Rec_func_80202424_sp2C *) sp2C)->mA4) = 0;
            return;
        }
        temp_fv1 = (((Rec_func_80202424_sp2C *) sp2C)->m90);
        if (var_fa1 <= temp_fv1) {
            var_ft4 = M2C_FIELD((gEmitterPool + sp24), f32 *, 0x70);
        } else {
            var_ft4 = ((((Rec_func_80202424_sp2C *) sp2C)->m70) * (temp_fv0_2 - var_fa1)) / (temp_fv0_2 - temp_fv1);
        }
        if ((sp30 != 1.0f) && (var_fa1 != 0.0f)) {
            sp84 = var_fa1;
            spB8 = var_ft4;
            temp_fv0_3 = func_80234C30((s32) &sp94, (s32) &spA0);
            var_ft4 = spB8;
            spB8 = (((Rec_func_80202424_sp2C *) sp2C)->m90);
            var_fa0 = temp_fv0_3;
            if (sp84 < spB8) {
                var_fa0 = temp_fv0_3 * (sp84 / spB8);
            }
            if (temp_t2 != 0) {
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
    var_ft4 = (((Rec_func_80202424_sp2C *) sp2C)->m70);
    var_a0 = 0x40;
    if (sp30 != 1.0f) {
        var_a0 = (s32) (((((Rec_func_80202424_sp2C *) sp2C)->m78) + 1.0f) * 64.0f);
        if (var_a0 == 0x80) {
            var_a0 = 0x7F;
        }
    }
block_29:
    if (sp28 & 4) {
        (((Rec_func_80202424_sp2C *) sp2C)->mAF) = (s8) (s32) (sp34 * 127.0f);
        (((Rec_func_80202424_sp2C *) sp2C)->mAE) = (s8) var_a0;
    } else {
        (((Rec_func_80202424_sp2C *) sp2C)->mAF) = (s8) (s32) ((((Rec_func_80202424_sp2C *) sp2C)->m7C) * 127.0f);
        (((Rec_func_80202424_sp2C *) sp2C)->mAE) = (s8) var_a0;
    }
    (((Rec_func_80202424_sp2C *) sp2C)->m9C) = (f32) M2C_FIELD((gEmitterPool + sp24), f32 *, 0x74);
    (((Rec_func_80202424_sp2C *) sp2C)->mA4) = (s32) (var_ft4 * sp38 * sPlayVolumeScale);
}
