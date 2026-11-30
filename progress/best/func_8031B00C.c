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

extern float D_803493C8;
extern float D_803493CC;
extern float D_803493F0;
extern float D_803493F4;
extern float D_80349418;
extern float D_8034941C;
s32 func_8020664C();
s32 func_8021F35C();
s32 func_8021F4E4();
s32 func_8021FCD0();
s32 func_80221F44(f32, f32, f32, f32);          /* extern */
s32 func_80222F30();
s32 func_802230E4();
s32 func_80223108();
s32 func_8022331C();
s32 func_8022337C();
s32 func_802233EC();
s32 func_8022342C();
s32 func_80223468(f32, f32, s32);               /* extern */
s32 func_802297A8();
s32 func_8022A0D0();
s32 func_8022A210(s32 *, f32, f32, f32);    /* extern */
s32 func_8022A2F0();
f32 func_8023CE00(f32, f32);                        /* extern */
s32 func_802AFD20();
s32 func_80320150();
s32 func_803201F0();
s32 func_80320264();
s32 math_mtx4Identity();
extern s32 D_8032AA74;
extern f32 D_80347770;
extern f32 D_80347774;
extern f32 D_8034778C;
extern f32 D_80347790;
extern f32 D_80347794;
extern f32 D_80347798;
extern u8 D_80348BC0;

void func_8031B00C(u8 *arg0, s32 arg1) {
    s32 sp200;
    s32 sp204;
    s32 sp208;
    s16 sp2A8;
    s16 sp2A6;
    s16 sp2A4;
    s16 sp2A2;
    s16 sp2A0;
    s16 sp29E;
    f32 sp298;
    f32 sp294;
    f32 sp290;
    s16 sp280;
    s16 sp27E;
    s16 sp27C;
    s16 sp27A;
    s16 sp278;
    s16 sp276;
    s16 sp274;
    s16 sp272;
    s16 sp270;
    f32 sp26C;
    f32 sp268;
    f32 sp264;
    f32 sp260;
    f32 sp25C;
    f32 sp258;
    f32 sp254;
    f32 sp250;
    f32 sp24C;
    f32 sp248;
    f32 sp244;
    f32 sp240;
    f32 sp23C;
    f32 sp238;
    f32 sp234;
    f32 sp230;
    f32 sp22C;
    f32 sp228;
    f32 sp224;
    f32 sp220;
    f32 sp21C;
    f32 sp218;
    f32 sp214;
    f32 sp210;
    s32 sp1D0;
    f32 sp190;
    s32 sp150;
    s32 sp14C;
    s32 sp108;
    f32 sp100;
    f32 spFC;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA0;
    f32 sp9C;
    f32 sp98;
    f32 sp94;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft4;
    f32 var_ft5;
    f32 var_fv0;
    s16 temp_a0_2;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_lo;
    s16 temp_lo_2;
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_11;
    s16 temp_v0_15;
    s16 temp_v0_16;
    s16 temp_v0_17;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v0_6;
    s16 var_s1;
    s16 var_s2;
    s16 var_s3;
    s16 var_s6;
    s16 var_s7;
    s32 temp_ft0;
    s32 temp_ft0_2;
    s32 temp_ft1;
    s32 temp_ft2;
    s32 temp_lo_3;
    s32 temp_t7_2;
    s32 temp_t8;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_t2;
    s32 var_t8;
    u16 temp_t7;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_4;
    void *temp_s2;
    void *temp_v0_14;
    void *temp_v1;
    void *var_a0;
    void *var_v1;

    sp14C = D_8032AA74;
    var_s7 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x7C) > 0) {
        func_8020664C(arg1, 1, &sp1D0);
        temp_s2 = arg0 + 4;
        func_8022A2F0(&sp150, temp_s2);
        func_802297A8(&sp190, &sp150, &sp1D0);
        sp24C = M2C_FIELD(arg0, f32 *, 0x34) - sp200;
        sp250 = M2C_FIELD(arg0, f32 *, 0x38) - sp204;
        sp254 = M2C_FIELD(arg0, f32 *, 0x3C) - sp208;
        temp_fv0 = func_8023CE00((sp24C * sp24C) + (sp250 * sp250) + (sp254 * sp254), sp24C);
        if (!(temp_fv0 < D_80347770) && !(M2C_FIELD(arg0, f32 *, 0x6C) < temp_fv0)) {
            temp_fv1 = 1.0f / temp_fv0;
            sp24C *= temp_fv1;
            sp250 *= temp_fv1;
            sp254 *= temp_fv1;
            temp_fa0 = temp_fv0 / M2C_FIELD(arg0, f32 *, 0x6C);
            if (temp_fa0 > 0.5f) {
                M2C_FIELD(arg0, s16 *, 0x72) = (s16) (s32) ((f32) M2C_FIELD(arg0, s16 *, 0x72) * (1.0f - temp_fa0));
            }
            sp264 = 0.0f;
            sp268 = 0.0f;
            sp26C = 1.0f;
            func_80320264(temp_fa0, &sp264, &sp264, &sp190);
            func_80320150(&sp264);
            sp248 = 0.0f;
            temp_fv1_2 = (f32) M2C_FIELD(arg0, s16 *, 0x70);
            sp244 = 0.0f;
            sp240 = 1.0f;
            sp264 *= temp_fv1_2;
            sp268 *= temp_fv1_2;
            sp26C *= temp_fv1_2;
            func_80320264(M2C_BITS_F32(&sp240), &sp240, &sp190);
            func_80320150(&sp240);
            temp_fv1_3 = (f32) M2C_FIELD(arg0, s16 *, 0x70);
            sp240 *= temp_fv1_3;
            sp244 *= temp_fv1_3;
            sp248 *= temp_fv1_3;
            func_8022331C();
            temp_fs0 = 1.0f / (f32) M2C_FIELD(arg0, s16 *, 0x70);
            math_mtx4Identity(&sp108);
            func_8022A0D0(&sp108, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58));
            func_8022A210(&sp108, M2C_FIELD(arg0, f32 *, 0x44) * temp_fs0, M2C_FIELD(arg0, f32 *, 0x48) * temp_fs0, M2C_FIELD(arg0, f32 *, 0x4C) * temp_fs0);
            func_80223108(temp_s2);
            func_80222F30(&sp108, 0);
            if (D_80348BC0 == 0) {
                temp_v0 = M2C_FIELD(arg0, s16 *, 0xA4);
                switch (temp_v0) {                  /* switch 1; irregular */
                    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
                    break;
                    M2C_FIELD(arg0, f32 *, 0xA8) += (M2C_FIELD(arg0, f32 *, 0xA0) * M2C_FIELD(arg0, f32 *, 0xC8));
                    if ((f32) M2C_FIELD(arg0, s16 *, 0xA6) < M2C_FIELD(arg0, f32 *, 0xA8)) {
                        M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
                    }
                    break;
                    temp_v0_2 = M2C_FIELD(arg0, s16 *, 0xA6);
                    M2C_FIELD(arg0, f32 *, 0xA8) += (M2C_FIELD(arg0, f32 *, 0xA0) * M2C_FIELD(arg0, f32 *, 0xC8));
                    if ((f32) temp_v0_2 <= M2C_FIELD(arg0, f32 *, 0xA8)) {
                        M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (temp_v0_2 - 1);
                    }
                    break;
                }
            }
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
            func_80221F44((f32) M2C_FIELD(arg0, s16 *, 0x7E) * D_80347774, (f32) M2C_FIELD(arg0, s16 *, 0x80) * D_80347774, (f32) M2C_FIELD(arg0, s16 *, 0x82) * D_80347774, (f32) M2C_FIELD(arg0, s16 *, 0x84) * D_80347774);
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0xE0);
            var_s6 = 0;
            sp100 = M2C_FIELD(arg0, f32 *, 0xD4) * temp_fv0_2;
            spFC = M2C_FIELD(arg0, f32 *, 0xC0) * temp_fv0_2;
            if (M2C_FIELD(arg0, s16 *, 0xE6) > 0) {
                do {
                    var_t2 = 0;
                    if (M2C_FIELD(arg0, u8 *, 0xEC) != 0) {
                        temp_v0_3 = (s16) (var_s6 % 5) * 8;
                        temp_fv0_3 = (f32) M2C_FIELD(arg0, s16 *, 0x98);
                        temp_v1 = temp_v0_3 + &D_803493C8;
                        temp_a0 = temp_v0_3 + &D_803493F0;
                        temp_a1 = temp_v0_3 + &D_80349418;
                        sp2A8 = (s32) (M2C_FIELD(temp_v1, f32 *, 0) * temp_fv0_3) << 5;
                        sp2A6 = (s32) (M2C_FIELD(temp_v1, f32 *, 4) * temp_fv0_3) << 5;
                        sp2A4 = (s32) (M2C_FIELD(temp_a0, f32 *, 0) * temp_fv0_3) << 5;
                        sp2A2 = (s32) (M2C_FIELD(temp_a0, f32 *, 4) * temp_fv0_3) << 5;
                        sp2A0 = (s32) (M2C_FIELD(temp_a1, f32 *, 0) * temp_fv0_3) << 5;
                        sp29E = (s32) (M2C_FIELD(temp_a1, f32 *, 4) * temp_fv0_3) << 5;
                    } else {
                        temp_fv0_4 = (f32) M2C_FIELD(arg0, s16 *, 0x98);
                        sp2A8 = (s32) (D_803493C8 * temp_fv0_4) << 5;
                        sp2A6 = (s32) (D_803493CC * temp_fv0_4) << 5;
                        sp2A4 = (s32) (D_803493F0 * temp_fv0_4) << 5;
                        sp2A2 = (s32) (D_803493F4 * temp_fv0_4) << 5;
                        sp2A0 = (s32) (D_80349418 * temp_fv0_4) << 5;
                        sp29E = (s32) (D_8034941C * temp_fv0_4) << 5;
                    }
                    if (M2C_FIELD(arg0, s16 *, 0xE4) == 0) {
                        var_fv0 = (M2C_FIELD(arg0, f32 *, 0xC0) + (M2C_FIELD(arg0, f32 *, 0xC4) * (f32) var_s6)) * M2C_FIELD(arg0, f32 *, 0xE0);
                        if (sp100 < var_fv0) {
                            var_fv0 -= sp100;
                            if (M2C_FIELD(arg0, u8 *, 0xEB) != 0) {
                                var_t2 = 1;
                            }
                        } else if (var_fv0 < 0.0f) {
                            var_fv0 = 0.0f;
                        }
                    } else {
                        var_fv0 = spFC;
                    }
                    temp_ft0 = (s32) var_fv0;
                    temp_a0_2 = M2C_FIELD(arg0, s16 *, 0xBC);
                    temp_v0_4 = (temp_ft0 * M2C_FIELD(arg0, s16 *, 0xE6)) + var_s6;
                    temp_lo = temp_v0_4 * temp_a0_2;
                    temp_fs0_2 = var_fv0 - (f32) temp_ft0;
                    sp9C = 1.0f - temp_fs0_2;
                    temp_t7 = M2C_FIELD(arg0, u16 *, 0x8A);
                    temp_lo_2 = (temp_v0_4 + M2C_FIELD(arg0, s16 *, 0xE6)) * temp_a0_2;
                    switch (temp_t7) {              /* switch 2 */
                        temp_t8 = M2C_FIELD(arg0, s32 *, 0xB8);
                        var_a2 = temp_lo * 2;
                        var_a3 = temp_lo_2 * 2;
                        var_s1 = M2C_FIELD(arg0, s16 *, 0x76);
                        var_s2 = M2C_FIELD(arg0, s16 *, 0x78);
                        var_s3 = M2C_FIELD(arg0, s16 *, 0x7A);
                        var_v1 = temp_t8 + var_a3;
                        var_a0 = temp_t8 + var_a2;
                        break;
                        temp_v0_5 = M2C_FIELD(arg0, s32 *, 0xB8);
                        var_a2 = temp_lo * 2;
                        var_a3 = temp_lo_2 * 2;
                        var_a0 = temp_v0_5 + var_a2;
                        var_v1 = temp_v0_5 + var_a3;
                        temp_a1_2 = M2C_FIELD(arg0, s16 *, 0x76);
                        temp_v0_6 = M2C_FIELD(arg0, s16 *, 0x78);
                        temp_ft0_2 = (s32) (((f32) M2C_FIELD(var_a0, s16 *, 6) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 6) * temp_fs0_2));
                        temp_ft2 = (s32) (((f32) M2C_FIELD(var_a0, s16 *, 8) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 8) * temp_fs0_2));
                        temp_a1_3 = M2C_FIELD(arg0, s16 *, 0x7A);
                        temp_ft1 = (s32) (((f32) M2C_FIELD(var_a0, s16 *, 0xA) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 0xA) * temp_fs0_2));
                        var_s1 = (s16) ((s32) (((0xFF - (s16) temp_ft0_2) * temp_a1_2) + ((0xFF - temp_a1_2) * (s16) temp_ft0_2)) / 255);
                        var_s2 = (s16) ((s32) (((0xFF - (s16) temp_ft2) * temp_v0_6) + ((0xFF - temp_v0_6) * (s16) temp_ft2)) / 255);
                        var_s3 = (s16) ((s32) (((0xFF - (s16) temp_ft1) * temp_a1_3) + ((0xFF - temp_a1_3) * (s16) temp_ft1)) / 255);
                        break;
                        temp_v0_7 = M2C_FIELD(arg0, s32 *, 0xB8);
                        var_a2 = temp_lo * 2;
                        var_a3 = temp_lo_2 * 2;
                        var_a0 = temp_v0_7 + var_a2;
                        var_v1 = temp_v0_7 + var_a3;
                        var_s1 = (s16) ((s32) ((s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 6) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 6) * temp_fs0_2)) * M2C_FIELD(arg0, s16 *, 0x76)) >> 8);
                        var_s2 = (s16) ((s32) ((s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 8) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 8) * temp_fs0_2)) * M2C_FIELD(arg0, s16 *, 0x78)) >> 8);
                        var_t8 = ((s32) ((s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 0xA) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 0xA) * temp_fs0_2)) * M2C_FIELD(arg0, s16 *, 0x7A)) >> 8) << 0x10;
block_39:
                        var_s3 = (s16) (var_t8 >> 0x10);
                        break;
                        temp_v0_8 = M2C_FIELD(arg0, s32 *, 0xB8);
                        var_a2 = temp_lo * 2;
                        var_a3 = temp_lo_2 * 2;
                        var_a0 = temp_v0_8 + var_a2;
                        var_v1 = temp_v0_8 + var_a3;
                        temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x8C);
                        temp_fv1_4 = 1.0f - temp_fv0_5;
                        var_s1 = (s16) (s32) (((f32) (s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 6) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 6) * temp_fs0_2)) * temp_fv1_4) + ((f32) M2C_FIELD(arg0, s16 *, 0x76) * temp_fv0_5));
                        var_s2 = (s16) (s32) (((f32) (s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 8) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 8) * temp_fs0_2)) * temp_fv1_4) + ((f32) M2C_FIELD(arg0, s16 *, 0x78) * temp_fv0_5));
                        var_s3 = (s16) (s32) (((f32) (s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 0xA) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 0xA) * temp_fs0_2)) * temp_fv1_4) + ((f32) M2C_FIELD(arg0, s16 *, 0x7A) * temp_fv0_5));
                        break;
                        temp_v0_9 = M2C_FIELD(arg0, s32 *, 0xB8);
                        var_a2 = temp_lo * 2;
                        var_a3 = temp_lo_2 * 2;
                        var_a0 = temp_v0_9 + var_a2;
                        var_v1 = temp_v0_9 + var_a3;
                        var_s1 = (s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 6) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 6) * temp_fs0_2));
                        var_s2 = (s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 8) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 8) * temp_fs0_2));
                        var_t8 = (s32) (((f32) M2C_FIELD(var_a0, s16 *, 0xA) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 0xA) * temp_fs0_2)) << 0x10;
                        goto block_39;
                    }
                    temp_fv0_6 = sp9C * D_8034778C;
                    temp_v0_10 = M2C_FIELD(var_v1, s16 *, 0xE);
                    temp_fv1_5 = temp_fs0_2 * D_80347790;
                    var_ft4 = temp_fv0_6;
                    var_ft5 = temp_fv1_5;
                    var_fs1 = ((f32) M2C_FIELD(var_a0, s16 *, 0xE) * temp_fv0_6) + ((f32) temp_v0_10 * temp_fv1_5);
                    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
                        var_fs0 = ((f32) M2C_FIELD(var_a0, s16 *, 0x10) * var_ft4) + ((f32) M2C_FIELD(var_v1, s16 *, 0x10) * var_ft5);
                    } else {
                        var_fs0 = -1.0f;
                    }
                    if (var_t2 != 0) {
                        var_fs1 = 0.0f;
                    }
                    if (temp_v0_10 == 0) {
                        M2C_FIELD(var_v1, s16 *, 0xC) = 0;
                        temp_t7_2 = M2C_FIELD(arg0, s32 *, 0xB8);
                        var_ft4 = D_80347794;
                        var_ft5 = 0.0f;
                        var_a0 = temp_t7_2 + var_a2;
                        var_v1 = temp_t7_2 + var_a3;
                    }
                    temp_v0_11 = M2C_FIELD(arg0, s16 *, 0x72);
                    temp_lo_3 = (s32) ((s16) (s32) (((f32) M2C_FIELD(var_a0, s16 *, 0xC) * sp9C) + ((f32) M2C_FIELD(var_v1, s16 *, 0xC) * temp_fs0_2)) * M2C_FIELD(arg0, s16 *, 0x7C)) / 255;
                    var_a1 = temp_lo_3;
                    if (temp_v0_11 < temp_lo_3) {
                        var_a1 = (s32) temp_v0_11;
                    }
                    temp_ft0_3 = ((f32) M2C_FIELD(var_a0, s16 *, 0) * var_ft4) + ((f32) M2C_FIELD(var_v1, s16 *, 0) * var_ft5);
                    sp290 = temp_ft0_3;
                    temp_v0_12 = M2C_FIELD(arg0, s32 *, 0xB8);
                    temp_ft1_2 = ((f32) M2C_FIELD((temp_v0_12 + var_a2), s16 *, 2) * var_ft4) + ((f32) M2C_FIELD((temp_v0_12 + var_a3), s16 *, 2) * var_ft5);
                    sp294 = temp_ft1_2;
                    temp_v0_13 = M2C_FIELD(arg0, s32 *, 0xB8);
                    temp_ft2_2 = ((f32) M2C_FIELD((temp_v0_13 + var_a2), s16 *, 4) * var_ft4) + ((f32) M2C_FIELD((temp_v0_13 + var_a3), s16 *, 4) * var_ft5);
                    sp298 = temp_ft2_2;
                    if (var_fs0 > 0.0f) {
                        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0xB4);
                        if (temp_v1_2 != 0) {
                            temp_v0_14 = temp_v1_2 + (var_s6 * 0xC);
                            sp234 = temp_ft0_3 - M2C_FIELD(temp_v0_14, f32 *, 0);
                            sp238 = temp_ft1_2 - M2C_FIELD(temp_v0_14, f32 *, 4);
                            sp23C = temp_ft2_2 - M2C_FIELD(temp_v0_14, f32 *, 8);
                            func_80320150(M2C_PTR_FROM_F32(f32 *, temp_fs0_2), sp9C, &sp234, (s16) var_a1, var_a2, var_a3);
                            temp_fv1_6 = var_fs0 * (f32) M2C_FIELD(arg0, s16 *, 0x70);
                            sp264 = sp234 * temp_fv1_6;
                            sp268 = sp238 * temp_fv1_6;
                            sp26C = sp23C * temp_fv1_6;
                            temp_v0_15 = M2C_FIELD(arg0, s16 *, 0xEE);
                            if (temp_v0_15 == 0) {
                                func_803201F0(&sp240, &sp234, &sp24C);
                            } else if (temp_v0_15 == 1) {
                                spA8 = 0.0f;
                                spAC = 0.0f;
                                spB0 = 1.0f;
                                func_803201F0(&sp240, &sp234, &spA8);
                            }
                            func_80320150(&sp240);
                            temp_fv1_7 = (f32) M2C_FIELD(arg0, s16 *, 0x70);
                            sp240 *= temp_fv1_7;
                            sp244 *= temp_fv1_7;
                            sp248 *= temp_fv1_7;
                        }
                    }
                    if ((M2C_FIELD(arg0, s32 *, 0xB4) != 0) && (func_802AFD20(sp14C) == 0)) {
                        temp_a1_4 = M2C_FIELD(arg0, s32 *, 0xB4) + (var_s6 * 0xC);
                        M2C_FIELD(temp_a1_4, f32 *, 0) = (f32) M2C_FIELD(&sp290, f32 *, 0);
                        M2C_FIELD(temp_a1_4, s32 *, 4) = (s32) M2C_FIELD(&sp290, s32 *, 4);
                        M2C_FIELD(temp_a1_4, s32 *, 8) = (s32) M2C_FIELD(&sp290, s32 *, 8);
                    }
                    temp_fv1_8 = (f32) M2C_FIELD(arg0, s16 *, 0x70);
                    temp_ft2_3 = sp290 * temp_fv1_8;
                    temp_ft3 = sp294 * temp_fv1_8;
                    temp_ft1_3 = sp298 * temp_fv1_8;
                    sp290 = temp_ft2_3;
                    sp70 = temp_ft2_3;
                    temp_ft0_4 = sp264 * var_fs1;
                    sp294 = temp_ft3;
                    sp74 = temp_ft3;
                    temp_ft2_4 = sp268 * var_fs1;
                    sp298 = temp_ft1_3;
                    sp78 = temp_ft1_3;
                    temp_fa0_2 = sp26C * var_fs1;
                    sp228 = temp_ft0_4;
                    sp22C = temp_ft2_4;
                    temp_fv0_7 = var_fs1 * D_80347798;
                    sp230 = temp_fa0_2;
                    temp_fa1 = sp240 * temp_fv0_7;
                    temp_ft4 = sp244 * temp_fv0_7;
                    temp_ft3_2 = temp_ft0_4 * -0.5f;
                    sp21C = temp_fa1;
                    sp220 = temp_ft4;
                    sp258 = temp_ft3_2;
                    sp25C = temp_ft2_4 * -0.5f;
                    temp_ft3_3 = sp230 * -0.5f;
                    sp260 = temp_ft3_3;
                    sp210 = temp_ft3_2 - sp21C;
                    temp_ft1_4 = sp25C - sp220;
                    temp_ft5 = sp248 * temp_fv0_7;
                    sp214 = temp_ft1_4;
                    sp94 = sp260 - temp_ft5;
                    sp218 = sp94;
                    sp9C = temp_ft3_2 + temp_fa1;
                    sp21C = sp9C;
                    sp98 = sp25C + temp_ft4;
                    sp220 = sp98;
                    spA0 = temp_ft3_3 + temp_ft5;
                    sp224 = spA0;
                    sp270 = (s16) (s32) (sp70 + temp_ft0_4);
                    sp272 = (s16) (s32) (temp_ft3 + temp_ft2_4);
                    sp274 = (s16) (s32) (sp78 + temp_fa0_2);
                    sp276 = (s16) (s32) (sp70 + sp9C);
                    sp278 = (s16) (s32) (temp_ft3 + sp98);
                    sp27A = (s16) (s32) (sp78 + spA0);
                    sp27C = (s16) (s32) (sp70 + sp210);
                    sp27E = (s16) (s32) (temp_ft3 + temp_ft1_4);
                    sp280 = (s16) (s32) (sp78 + sp94);
                    temp_v0_16 = M2C_FIELD(arg0, s16 *, 0xA4);
                    switch (temp_v0_16) {           /* switch 3; irregular */
                        var_s7 = 0;
                        break;
                        var_s7 = (s16) ((s32) (var_s6 + (s32) M2C_FIELD(arg0, f32 *, 0xA8)) % (s16) M2C_FIELD(arg0, s16 *, 0xA6));
                        break;
                        temp_v0_17 = M2C_FIELD(arg0, s16 *, 0xA6);
                        var_s7 = (s16) (s32) M2C_FIELD(arg0, f32 *, 0xA8);
                        if (var_s7 >= temp_v0_17) {
                            var_s7 = temp_v0_17 - 1;
                        }
                        break;
                    }
                    func_80223468(temp_fa0_2, temp_fa1, M2C_FIELD(arg0, s16 *, 0x9C) + var_s7);
                    func_8021F4E4();
                    func_8021F35C(sp270, sp272, sp274, sp2A8, (s32) sp2A6, (s32) var_s1, (s32) var_s2, (s32) var_s3, (s32) (s16) var_a1);
                    func_8021F35C(sp276, sp278, sp27A, sp2A4, (s32) sp2A2, (s32) var_s1, (s32) var_s2, (s32) var_s3, (s32) (s16) var_a1);
                    func_8021F35C(sp27C, sp27E, sp280, sp2A0, (s32) sp29E, (s32) var_s1, (s32) var_s2, (s32) var_s3, (s32) (s16) var_a1);
                    func_8021FCD0();
                    var_s6 += 1;
                } while (var_s6 < M2C_FIELD(arg0, s16 *, 0xE6));
            }
            func_802230E4();
            func_8022337C();
        }
    }
}
