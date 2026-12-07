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

M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
M2C_UNK func_80293010(f32);            /* extern */
M2C_UNK func_802AFFF8(void *, M2C_UNK);             /* extern */
f32 func_802CF60C(f32, M2C_UNK);                    /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK D_8032392C;
extern f32 D_8033F480;
extern M2C_UNK data_80347DA0;
extern M2C_UNK D_80347DA0;
extern f32 D_80347DA8[2];
extern M2C_UNK D_8034819C;

s32 func_802931D0(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK *var_s0;
    f32 *var_s0_2;
    f32 temp_fa1;
    f32 temp_fs0;
f32 __repair_phase_temp_fs0;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_ft5_3;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_fs2;
    void *temp_v0;

    temp_fs2 = D_8033F480;
    M2C_FIELD(arg0, M2C_UNK **, 0x74) = arg1;
    var_fs0 = temp_fs2;
    func_80224CA8(0x33);
    func_80224CA8(7);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(temp_v0, s32 *, 0x7168);
    M2C_FIELD(temp_v0, s32 *, 0x7168) = 9;
    func_80205E0C(0, 9);
    func_802AFFF8(M2C_FIELD(arg0, M2C_UNK **, 0x74), 0x41000000);
    M2C_FIELD(arg0, s8 *, 0x88) = 0;
    M2C_FIELD(arg0, s8 *, 0x89) = 0;
    var_s0 = &data_80347DA0;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    do {
        temp_ft0 = func_802CF60C(var_fs0, 3) * 1.0f;
        (s8 *)var_s0 += 4;
        var_fs0 += temp_fs2;
        M2C_FIELD(var_s0, f32 *, -4) = temp_ft0;
    } while ((u32) var_s0 < 0x8034819C);
    temp_ft5 = M2C_FIELD(&D_80347DA0, f32 *, 0);
    temp_ft3 = M2C_FIELD(&D_80347DA0, f32 *, 0) / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8);
    M2C_FIELD(&D_80347DA0, f32 *, 0) = temp_ft3;
    M2C_FIELD(&D_80347DA0, f32 *, 0) = (f32) (temp_ft3 * 255.0f);
    temp_ft1 = temp_ft5 / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8);
    M2C_FIELD(&D_80347DA0, f32 *, 0) = temp_ft1;
    M2C_FIELD(&D_80347DA0, f32 *, 0) = (f32) (temp_ft1 * 255.0f);
    temp_ft5_2 = D_80347DA8[0] / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8);
    D_80347DA8[0] = temp_ft5_2;
    D_80347DA8[0] = temp_ft5_2 * 255.0f;
    var_fa0 = D_80347DA8[1];
    var_s0_2 = &D_80347DA8[1] + 0x10;
    M2C_FIELD(var_s0_2, f32 *, -0x10) = (f32) (var_fa0 / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8));
    var_fs2 = M2C_FIELD(var_s0_2, f32 *, -0x10) * 255.0f;
    if ((s32)var_s0_2 != 0x8034819C) {
        f32 var_fa0_a1;
        do {
            temp_fs0 = M2C_FIELD(var_s0_2, f32 *, -0xC);
            temp_ft5_3 = M2C_FIELD(var_s0_2, f32 *, -8);
            temp_ft4 = M2C_FIELD(var_s0_2, f32 *, -4);
            M2C_FIELD(var_s0_2, f32 *, -0x10) = var_fs2;
            var_fa0_a1 = M2C_FIELD(var_s0_2, f32 *, 0);
            var_s0_2 += 0x10;
            M2C_FIELD(var_s0_2, f32 *, -0x1C) = (f32) (temp_fs0 / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8));
            __repair_phase_temp_fs0 = M2C_FIELD(var_s0_2, f32 *, -0x1C);
            M2C_FIELD(var_s0_2, f32 *, -0x1C) = (f32) (__repair_phase_temp_fs0 * 255.0f);
            M2C_FIELD(var_s0_2, f32 *, -0x18) = (f32) (temp_ft5_3 / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8));
            M2C_FIELD(var_s0_2, f32 *, -0x18) = (f32) (M2C_FIELD(var_s0_2, f32 *, -0x18) * 255.0f);
            M2C_FIELD(var_s0_2, f32 *, -0x14) = (f32) (temp_ft4 / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8));
            M2C_FIELD(var_s0_2, f32 *, -0x14) = (f32) (M2C_FIELD(var_s0_2, f32 *, -0x14) * 255.0f);
            M2C_FIELD(var_s0_2, f32 *, -0x10) = (f32) (var_fa0_a1 / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8));
            var_fs2 = M2C_FIELD(var_s0_2, f32 *, -0x10) * 255.0f;
        } while ((s32)var_s0_2 != 0x8034819C);
    }
    M2C_FIELD(var_s0_2, f32 *, -0x10) = var_fs2;
    M2C_FIELD(var_s0_2, f32 *, -0xC) = (f32) (M2C_FIELD(var_s0_2, f32 *, -0xC) / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8));
    M2C_FIELD(var_s0_2, f32 *, -0xC) = (f32) (M2C_FIELD(var_s0_2, f32 *, -0xC) * 255.0f);
    M2C_FIELD(var_s0_2, f32 *, -8) = (f32) (M2C_FIELD(var_s0_2, f32 *, -8) / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8));
    M2C_FIELD(var_s0_2, f32 *, -8) = (f32) (M2C_FIELD(var_s0_2, f32 *, -8) * 255.0f);
    M2C_FIELD(var_s0_2, f32 *, -4) = (f32) (M2C_FIELD(var_s0_2, f32 *, -4) / M2C_FIELD(&D_80347DA0, f32 *, 0x3F8));
    temp_fa1 = M2C_FIELD(var_s0_2, f32 *, -4) * 255.0f;
    M2C_FIELD(var_s0_2, f32 *, -4) = temp_fa1;
    M2C_FIELD(arg0, f32 *, 0x94) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    M2C_FIELD(arg0, f32 *, 0x98) = -1.0f;
    func_80293010(temp_fa1);
    func_80231A24(&D_8032392C);
    func_80309B08(0, 0, 0);
    return 1;
}
