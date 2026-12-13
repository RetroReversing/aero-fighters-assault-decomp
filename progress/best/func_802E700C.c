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

f32 func_8022AA40(f32);                             /* extern */
s32 func_80231A24();
f32 func_802D2554();
f32 func_802D25D0();
f32 func_802D25E0();
f32 func_802D25E8();
extern char D_80327C54[];
extern char D_80327C98[];
extern char D_80327CDC[];
extern char D_80327D20[];
extern char D_80327D64[];
extern char D_80327DA8[];
extern char D_80327DEC[];
extern char D_80327E30[];
extern char D_80327E74[];
extern char D_80327EB8[];
extern char D_80327EFC[];
extern char D_80327F40[];
extern char D_80327F88[];
extern char D_80327FD8[];
extern char D_80328010[];
extern char D_80328044[];
extern char D_80328088[];
extern char D_803280CC[];
extern char D_80328110[];
extern char D_80328154[];
extern char D_80328194[];
extern f32 D_80343F74;
extern f32 D_80343F78;
extern f32 D_80343F7C;
extern f32 D_80343F80;
extern f32 D_80343F84;
extern f32 D_80343F88;
extern f32 D_80343F8C;
extern f32 D_80343F90;
extern f32 D_80343F94;
extern f32 D_80343F98;
extern f32 D_80343F9C;
extern f32 D_80343FA0;
extern f32 D_80343FA4;

void func_802E700C(void *arg0_in) {
  void * arg0;
    s32 k_;
    f32 __repair_pin_0;
    f32 __repair_pin_1;
f32 __repair___repair_pin_1_1;
    f32 __repair_pin_2;
    s32 __repair_unused_frame_0;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 sp8C;
    f32 sp70;
    f32 sp74;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fv0_1;
    f32 temp_fv0_2_;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
  arg0 = arg0_in;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
    k_ = 3;
    if (temp_v0 == k_) {
        func_80231A24(D_80327C54);
    } else if (temp_v0 == 2) {
        func_80231A24(D_80327C98);
    } else if (temp_v0 == 1) {
        func_80231A24(D_80327CDC);
    } else if (temp_v0 == 4) {
        func_80231A24(D_80327D20);
    } else if (temp_v0 == 0xA) {
        func_80231A24(D_80327D64);
    } else if (temp_v0 == 0xB) {
        func_80231A24(D_80327DA8);
    } else if (temp_v0 == 6) {
        func_80231A24(D_80327DEC);
    } else if (temp_v0 == 5) {
        func_80231A24(D_80327E30);
    } else if (temp_v0 == 7) {
        func_80231A24(D_80327E74);
    } else if (temp_v0 == 9) {
        func_80231A24(D_80327EB8);
    } else if (temp_v0 == 0xC) {
        func_80231A24(D_80327EFC);
    } else if (temp_v0 == 8) {
        func_80231A24(D_80327F40);
    } else {
        func_80231A24(D_80327F88);
        func_80231A24(D_80327FD8);
        func_80231A24(D_80328010);
    }
    func_80231A24(D_80328044);
    var_s1 = 0;
    var_s2 = 0;
    var_s3 = 0;
    spA0 = func_802D25E8(M2C_FIELD(arg0, s32 *, 0xC));
    sp9C = func_802D2554(M2C_FIELD(arg0, s32 *, 0xC));
    temp_fv0_1 = func_802D25E0(M2C_FIELD(arg0, s32 *, 0xC));
    sp98 = temp_fv0_1;
    temp_fv0_2_ = temp_fv0_1 * D_80343F74;
    temp_fs3 = func_802D25D0(M2C_FIELD(arg0, s32 *, 0xC));
    var_s0 = 0x64;
    sp74 = spA0 * D_80343F78;
    sp70 = sp9C * D_80343F7C;
    do {
        if ((sp74 <= ((f32) var_s0)) && (var_s1 == 0)) {
            var_s1 = 1;
            temp_fv0_2 = (((sp74 - (__repair_pin_0 = 100.0f)) / (sp70 - (__repair_pin_0 = 100.0f))) * (temp_fs3 - (__repair_pin_1 = 1.0f)));
            temp_fv0_2 += (__repair_pin_1 = 1.0f);
            temp_fv1 = (spA0 * spA0) / (func_8022AA40((temp_fv0_2 * temp_fv0_2) - (__repair_pin_1 = 1.0f)) * D_80343F80);
            do { func_80231A24(D_80328088, (f64) temp_fv0_2, (f64) temp_fv1, (f64) (((spA0 / temp_fv1) * (__repair_pin_2 = 180.0f)) / D_80343F84)); } while (0);
        }
        if ((sp70 <= ((f32) var_s0)) && (var_s2 == 0)) {
            var_s2 = 1;
            temp_fv1_2 = (sp9C * sp9C) / (func_8022AA40((temp_fs3 * temp_fs3) - (__repair___repair_pin_1_1 = 1.0f)) * D_80343F88);
            func_80231A24(D_803280CC, (f64) temp_fs3, (f64) temp_fv1_2, (f64) (((sp9C / temp_fv1_2) * (__repair_pin_2 = 180.0f)) / D_80343F8C));
        }
        if ((temp_fv0_2_ <= ((f32) var_s0)) && (var_s3 == 0)) {
            var_s3 = 1;
            temp_fv1_3 = (sp98 * sp98) / (func_8022AA40((temp_fs3 * temp_fs3) - (__repair_pin_1 = 1.0f)) * D_80343F90);
            func_80231A24(D_80328110, (f64) temp_fs3, (f64) temp_fv1_3, (f64) (((sp98 / temp_fv1_3) * (__repair_pin_2 = 180.0f)) / D_80343F94));
        }
        if ((sp74 < ((f32) var_s0)) && (((f32) var_s0) < temp_fv0_2_) && (sp70 != ((f32) var_s0))) {
            if (((f32) var_s0) < sp70) {
                temp_fv1_3 = (((((f32) var_s0) - (__repair_pin_0 = 100.0f)) / (sp70 - (__repair_pin_0 = 100.0f))) * (temp_fs3 - (__repair_pin_1 = 1.0f))) + (__repair_pin_1 = 1.0f);
            } else {
                temp_fv1_3 = temp_fs3;
            }
            temp_fv1_4 = ((f32) (var_s0 * var_s0) * D_80343F98) / (func_8022AA40((temp_fv1_3 * temp_fv1_3) - (__repair_pin_1 = 1.0f)) * D_80343F9C);
            func_80231A24(D_80328154, M2C_BITWISE(f64, var_s0), 0.0, (f64) temp_fv1_3, (f64) temp_fv1_4, (f64) ((((((f32) var_s0) * D_80343FA0) / temp_fv1_4) * (__repair_pin_2 = 180.0f)) / D_80343FA4));
        }
        var_s0 += 0x64;
    } while (var_s0 != 0x3E8);
    func_80231A24(D_80328194);
}
