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

void func_8020664C(s32, s32, s32); /* matched callee */
s16 func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_8021F4E4(void); /* matched callee */
void func_802230E4(void); /* matched callee */
void func_8022331C(void); /* matched callee */
f32 func_80320150(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_80221F44(f32, f32, f32, f32);          /* extern */
M2C_UNK func_80223108(f32 *);                       /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(f32, f32, s32);               /* extern */
M2C_UNK func_8022A210(f32 *, f32, f32, f32);        /* extern */
f32 func_8023CE00(f32, f32);                        /* extern */
M2C_UNK func_803201F0(f32, f32 *, f32 *, f32 *);    /* extern */
extern f32 D_803478D8;
extern f32 D_803478DC;
extern f32 D_803478E0;
extern f32 D_803478E4;
extern f32 D_803478E8;
extern f32 D_803478EC;
extern f32 D_803478F0;
extern f32 D_803478F4;
extern f32 D_803478F8;
extern f32 D_803478FC;
extern f32 D_80347900;
extern f32 D_80347904;
extern u8 D_80348BC0;
extern M2C_UNK D_80349440;

void func_8031E8EC(void *arg0, s32 arg1) {
    f32 __repair_pin_0;
    s32 sp14C[3];
    f32 sp1D8[6];
    f32 sp1C0[6];
    f32 sp1B4[3];
    f32 sp190[9];
    f32 sp188;
    f32 sp17C;
    f32 sp178;
    s16 sp174;
    s16 sp172;
    s16 sp170;
    s16 sp16E;
    s16 sp16C;
    s16 sp16A;
    s16 sp168;
    s16 sp166;
    s16 sp164;
    M2C_UNK sp11C;
    f32 sp10C[3];
    f32 spDC;
    f32 sp80[2];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft3_4;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs4;
    f32 var_fs5;
    f32 var_ft2;
    f32 var_fv1;
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_11;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v1_2;
    s16 var_s1;
    s16 var_s2;
    s16 var_s3;
    s16 var_s4;
    s16 var_s5;
    s16 var_s6;
    s16 var_v0;
    s32 temp_ft0;
    s32 temp_ft0_4;
    s32 temp_lo;
    void *temp_t0;
    void *temp_v0_5;
    void *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;
    void *temp_v1;

    var_s6 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0xAC) != 0) && (M2C_FIELD(arg0, s16 *, 0xD4) > 0)) {
        math_mtx4Identity(&spDC);
        temp_fv0 = (f32) M2C_FIELD(arg0, s16 *, 0x70);
        func_8022A210(&spDC, M2C_FIELD(arg0, f32 *, 0x44) / temp_fv0, M2C_FIELD(arg0, f32 *, 0x48) / temp_fv0, M2C_FIELD(arg0, f32 *, 0x4C) / temp_fv0);
        sp10C[0] = M2C_FIELD(arg0, f32 *, 0x34);
        sp10C[1] = M2C_FIELD(arg0, f32 *, 0x38);
        sp10C[2] = M2C_FIELD(arg0, f32 *, 0x3C);
        func_8020664C(arg1, 1, (s32) &sp11C);
        temp_fv0_2 = sp10C[0] - sp14C[0];
        temp_fv1 = sp10C[1] - sp14C[1];
        sp1C0[0] = temp_fv0_2;
        temp_fa1 = sp10C[2] - sp14C[2];
        sp1C0[1] = temp_fv1;
        sp1C0[2] = temp_fa1;
        temp_fv0_3 = func_8023CE00((temp_fv0_2 * temp_fv0_2) + (temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1), temp_fa1);
        if (!(temp_fv0_3 < D_803478D8) && !(M2C_FIELD(arg0, f32 *, 0x6C) < temp_fv0_3)) {
            sp1C0[0] /= temp_fv0_3;
            sp1C0[1] /= temp_fv0_3;
            sp1C0[2] /= temp_fv0_3;
            func_80223108(&spDC);
            func_8022331C();
            func_802233EC(0x800000);
            func_8022342C(0x04120000);
            if (M2C_FIELD(arg0, s16 *, 0x86) != 0) {
                func_802233EC(0x400000);
            } else {
                func_8022342C(0x400000);
            }
            if (M2C_FIELD(arg0, s16 *, 0x88) != 0) {
                func_802233EC(0x200000);
            } else {
                func_8022342C(0x200000);
            }
            func_80221F44((f32) M2C_FIELD(arg0, s16 *, 0x7E) * D_803478DC, (f32) M2C_FIELD(arg0, s16 *, 0x80) * D_803478DC, (f32) M2C_FIELD(arg0, s16 *, 0x82) * D_803478DC, (f32) M2C_FIELD(arg0, s16 *, 0x84) * D_803478DC);
            if (D_80348BC0 == 0) {
                temp_v0 = M2C_FIELD(arg0, s16 *, 0xA4);
                if (temp_v0 != 0) {
                    if (temp_v0 != 1) {
                        if (temp_v0 != 2) {

                        } else {
                            temp_v0_2 = M2C_FIELD(arg0, s16 *, 0xA6);
                            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (M2C_FIELD(arg0, f32 *, 0xA0) / 30.0f));
                            if ((f32) temp_v0_2 <= M2C_FIELD(arg0, f32 *, 0xA8)) {
                                var_ft2 = (f32) (temp_v0_2 - 1);
                                goto block_20;
                            }
                        }
                    } else {
                        M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (M2C_FIELD(arg0, f32 *, 0xA0) / 30.0f));
                        if ((f32) M2C_FIELD(arg0, s16 *, 0xA6) < M2C_FIELD(arg0, f32 *, 0xA8)) {
                            var_ft2 = 0.0f;
block_20:
                            M2C_FIELD(arg0, f32 *, 0xA8) = var_ft2;
                        }
                    }
                } else {
                    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
                }
            }
            temp_v0_3 = M2C_FIELD(arg0, s16 *, 0xD6);
            var_s5 = 0;
            sp17C = (f32) (M2C_FIELD(arg0, s16 *, 0xB4) - 1) / (f32) temp_v0_3;
            sp178 = (f32) M2C_FIELD(arg0, s16 *, 0xC2) / (f32) M2C_FIELD(arg0, s16 *, 0xC0);
            if (temp_v0_3 > 0) {
                do {
                    temp_fv0_4 = (f32) (M2C_FIELD(arg0, s16 *, 0xB4) - 1);
                    var_fs4 = ((f32) M2C_FIELD(arg0, s16 *, 0xBE) * D_803478E0) + (sp17C * (f32) var_s5);
                    if (temp_fv0_4 <= var_fs4) {
                        var_fs4 -= temp_fv0_4;
                    }
                    temp_ft0 = (s32) var_fs4;
                    temp_v0_4 = M2C_FIELD(arg0, s16 *, 0xD4);
                    temp_fv1_2 = var_fs4 - (f32) (s16) temp_ft0;
                    temp_fa0 = (__repair_pin_0 = 1.0f) - temp_fv1_2;
                    sp188 = var_fs4 / (f32) temp_v0_4;
                    if ((f32) (temp_v0_4 - 1) <= var_fs4) {
                        var_fs5 = 0.0f;
                        sp1D8[3] = 0.0f;
                        sp1D8[4] = 0.0f;
                        sp1D8[5] = 0.0f;
                        sp1D8[0] = 0.0f;
                        sp1D8[1] = 0.0f;
                        sp1D8[2] = 0.0f;
                        sp1B4[0] = 0.0f;
                        sp1B4[1] = 0.0f;
                        sp1B4[2] = 0.0f;
                    } else {
                        if ((s16) temp_ft0 < (M2C_FIELD(arg0, s16 *, 0xBC) - 1)) {
                            temp_v0_5 = M2C_FIELD(arg0, s32 *, 0xB8) + ((s16) temp_ft0 * 4);
                            var_fs5 = D_803478E4 * (f32) M2C_FIELD(arg0, s16 *, 0xC6) * ((M2C_FIELD(temp_v0_5, f32 *, 0) * temp_fa0) + (M2C_FIELD(temp_v0_5, f32 *, 4) * temp_fv1_2));
                        } else {
                            var_fs5 = D_803478E8 * (f32) M2C_FIELD(arg0, s16 *, 0xC6);
                        }
                        temp_lo = (s16) temp_ft0 * 0xC;
                        temp_v0_6 = M2C_FIELD(arg0, s32 *, 0xDC) + temp_lo;
                        temp_v1 = (var_s5 * 0xC) + &D_80349440;
                        temp_ft1 = ((M2C_FIELD(temp_v0_6, f32 *, 0) * temp_fa0) + (M2C_FIELD(temp_v0_6, f32 *, 0xC) * temp_fv1_2) + M2C_FIELD(arg0, f32 *, 0x50)) * (f32) M2C_FIELD(arg0, s16 *, 0x70);
                        sp1D8[3] = temp_ft1;
                        temp_v0_7 = M2C_FIELD(arg0, s32 *, 0xDC) + temp_lo;
                        temp_ft2 = ((M2C_FIELD(temp_v0_7, f32 *, 4) * temp_fa0) + (M2C_FIELD((temp_v0_7 + 0xC), f32 *, 4) * temp_fv1_2) + M2C_FIELD(arg0, f32 *, 0x54)) * (f32) M2C_FIELD(arg0, s16 *, 0x70);
                        sp1D8[4] = temp_ft2;
                        temp_v0_8 = M2C_FIELD(arg0, s32 *, 0xDC) + temp_lo;
                        temp_ft3 = ((M2C_FIELD(temp_v0_8, f32 *, 8) * temp_fa0) + (M2C_FIELD((temp_v0_8 + 0xC), f32 *, 8) * temp_fv1_2) + M2C_FIELD(arg0, f32 *, 0x58)) * (f32) M2C_FIELD(arg0, s16 *, 0x70);
                        sp1D8[5] = temp_ft3;
                        sp80[0] = temp_ft1;
                        temp_fv0_5 = ((f32) M2C_FIELD(arg0, s16 *, 0xE8) / 255.0f) * sp188;
                        sp1D8[3] = sp80[0] + (temp_fv0_5 * M2C_FIELD(temp_v1, f32 *, 0));
                        sp1D8[4] = temp_ft2 + (temp_fv0_5 * M2C_FIELD(temp_v1, f32 *, 4));
                        sp1D8[5] = temp_ft3 + (temp_fv0_5 * M2C_FIELD(temp_v1, f32 *, 8));
                        temp_v0_9 = M2C_FIELD(arg0, s32 *, 0xDC) + temp_lo;
                        temp_t0 = temp_v0_9 + 0xC;
                        sp1D8[0] = M2C_FIELD(temp_v0_9, f32 *, 0) - M2C_FIELD(temp_v0_9, f32 *, 0xC);
                        sp1D8[1] = M2C_FIELD(temp_v0_9, f32 *, 4) - M2C_FIELD(temp_t0, f32 *, 4);
                        sp1D8[2] = M2C_FIELD(temp_v0_9, f32 *, 8) - M2C_FIELD(temp_t0, f32 *, 8);
                        func_803201F0(temp_fa0, sp1B4, sp1D8, sp1C0);
                        func_80320150(sp1B4);
                    }
                    temp_fv0_6 = D_803478EC * (f32) M2C_FIELD(arg0, s16 *, 0xD8) * (f32) M2C_FIELD(arg0, s16 *, 0x70);
                    temp_ft0_2 = sp1D8[0] * temp_fv0_6;
                    temp_ft3_2 = sp1D8[1] * temp_fv0_6;
                    temp_ft2_2 = sp1D8[2] * temp_fv0_6;
                    sp190[6] = temp_ft0_2;
                    sp190[7] = temp_ft3_2;
                    sp190[8] = temp_ft2_2;
                    sp80[0] = temp_ft0_2;
                    temp_fv0_7 = var_fs5 * D_803478F0 * (f32) M2C_FIELD(arg0, s16 *, 0x70);
                    temp_fa0_2 = sp1B4[0] * temp_fv0_7;
                    temp_ft1_2 = sp80[0];
                    sp80[0] = temp_ft2_2;
                    temp_fa1_2 = sp1B4[1] * temp_fv0_7;
                    temp_ft0_3 = temp_ft1_2 * D_803478F4;
                    sp80[1] = temp_ft1_2;
                    temp_ft1_3 = sp80[0];
                    temp_ft2_3 = temp_ft3_2 * D_803478F8;
                    sp190[3] = temp_fa0_2;
                    sp190[4] = temp_fa1_2;
                    sp80[0] = temp_ft0_3;
                    sp1C0[3] = temp_ft0_3;
                    temp_fs1 = temp_ft2_3 + temp_fa1_2;
                    sp1C0[4] = temp_ft2_3;
                    sp1C0[5] = temp_ft1_3 * D_803478FC;
                    sp80[0] = temp_ft3_2;
                    temp_fs0 = temp_ft0_3 + temp_fa0_2;
                    temp_ft3_3 = temp_ft0_3 - sp190[3];
                    sp190[3] = temp_fs0;
                    sp190[0] = temp_ft3_3;
                    temp_ft3_4 = sp190[4];
                    sp190[4] = temp_fs1;
                    sp190[1] = temp_ft2_3 - temp_ft3_4;
                    temp_ft4 = sp1B4[2] * temp_fv0_7;
                    temp_ft5 = sp1C0[5] - temp_ft4;
                    temp_fs2 = sp1C0[5] + temp_ft4;
                    sp190[2] = temp_ft5;
                    sp190[5] = temp_fs2;
                    sp164 = (s16) (s32) (sp1D8[3] + sp80[1]);
                    sp166 = (s16) (s32) (sp1D8[4] + temp_ft3_2);
                    sp168 = (s16) (s32) (sp1D8[5] + temp_ft1_3);
                    sp16A = (s16) (s32) (sp1D8[3] + temp_fs0);
                    sp16C = (s16) (s32) (sp1D8[4] + temp_fs1);
                    sp16E = (s16) (s32) (sp1D8[5] + temp_fs2);
                    sp170 = (s16) (s32) (sp1D8[3] + sp190[0]);
                    temp_fs3 = 3.0f * sp188;
                    sp172 = (s16) (s32) (sp1D8[4] + sp190[1]);
                    sp174 = (s16) (s32) (sp1D8[5] + temp_ft5);
                    var_fv1 = temp_fs3;
                    if (temp_fs3 > (__repair_pin_0 = 1.0f)) {
                        var_fv1 = 1.0f;
                    }
                    temp_v1_2 = M2C_FIELD(arg0, s16 *, 0x72);
                    temp_fv0_8 = (__repair_pin_0 = 1.0f) - var_fv1;
                    var_s2 = (s16) (s32) (((f32) M2C_FIELD(arg0, s16 *, 0x76) * var_fv1) + ((f32) M2C_FIELD(arg0, s16 *, 0xE0) * temp_fv0_8));
                    var_s3 = (s16) (s32) (((f32) M2C_FIELD(arg0, s16 *, 0x78) * var_fv1) + ((f32) M2C_FIELD(arg0, s16 *, 0xE2) * temp_fv0_8));
                    var_s4 = (s16) (s32) (((f32) M2C_FIELD(arg0, s16 *, 0x7A) * var_fv1) + ((f32) M2C_FIELD(arg0, s16 *, 0xE4) * temp_fv0_8));
                    temp_ft0_4 = (s32) (((__repair_pin_0 = 1.0f) - sp188) * (f32) (s16) (s32) (((f32) M2C_FIELD(arg0, s16 *, 0x7C) * var_fv1) + ((f32) M2C_FIELD(arg0, s16 *, 0xE6) * temp_fv0_8)));
                    if (temp_v1_2 < (s16) temp_ft0_4) {
                        var_v0 = temp_v1_2;
                    } else {
                        var_v0 = (s16) temp_ft0_4;
                    }
                    var_s1 = var_v0;
                    if (((f32) M2C_FIELD(arg0, s16 *, 0xD4) - sp178) <= var_fs4) {
                        var_s2 = 0xFF;
                        var_s3 = 0;
                        var_s4 = 0;
                        var_s1 = 0xFF;
                    }
                    temp_v0_10 = M2C_FIELD(arg0, s16 *, 0xA4);
                    if (temp_v0_10 != 0) {
                        if (temp_v0_10 != 1) {
                            if (temp_v0_10 != 2) {

                            } else {
                                temp_v0_11 = M2C_FIELD(arg0, s16 *, 0xA6);
                                var_s6 = (s16) (s32) M2C_FIELD(arg0, f32 *, 0xA8);
                                if (var_s6 >= temp_v0_11) {
                                    var_s6 = temp_v0_11 - 1;
                                }
                            }
                        } else {
                            var_s6 = (s16) ((s32) (var_s5 + (s32) M2C_FIELD(arg0, f32 *, 0xA8)) % (s16) M2C_FIELD(arg0, s16 *, 0xA6));
                        }
                    } else {
                        var_s6 = 0;
                    }
                    func_80223468(temp_fa0_2, temp_fa1_2, M2C_FIELD(arg0, s16 *, 0x9C) + var_s6);
                    func_8021F4E4();
                    func_8021F35C((s32) sp164, (s32) sp166, (s32) sp168, (s32) ((f32) M2C_FIELD(arg0, s16 *, 0x98) * 0.5f) << 5, (s32) ((f32) M2C_FIELD(arg0, s16 *, 0x9A) * 1.5f) << 5, (s32) var_s2, (s32) var_s3, (s32) var_s4, (s32) var_s1);
                    func_8021F35C((s32) sp16A, (s32) sp16C, (s32) sp16E, (s32) ((f32) M2C_FIELD(arg0, s16 *, 0x98) * D_80347900) << 5, 0, (s32) var_s2, (s32) var_s3, (s32) var_s4, (s32) var_s1);
                    func_8021F35C((s32) sp170, (s32) sp172, (s32) sp174, (s32) ((f32) M2C_FIELD(arg0, s16 *, 0x98) * D_80347904) << 5, 0, (s32) var_s2, (s32) var_s3, (s32) var_s4, (s32) var_s1);
                    func_8021FCD0();
                    var_s5 += 1;
                } while (var_s5 < M2C_FIELD(arg0, s16 *, 0xD6));
            }
            func_802230E4();
            func_8022337C();
        }
    }
}
