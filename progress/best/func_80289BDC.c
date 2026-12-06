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

f32 func_8023499C();
extern f32 D_8033EAE0;
extern f32 D_8033EAE4;

void func_80289BDC(u8 *arg0, f32 arg1) {
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 *temp_s0_3;
    f32 *temp_s0_4;
    char *var_s4;
    char *var_s4_2;
    char *var_s5;
    char *var_s5_2;
    char *var_s6;
    char *var_s6_2;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 var_s3;
    
    
    void *temp_s0;
    void *temp_s0_2;
    char *var_s1;
    char *var_s1_2;

    M2C_FIELD(arg0, f32 *, 0x188C) = arg1;
    temp_fs1 = arg1 * D_8033EAE0;
    var_s1 = arg0;
    /*__repair_loop_weight*/do { var_s3 = 0; } while (0);
    var_s4 = arg0 + 0x17D4;
    var_s5 = arg0 + 0x17D8;
    var_s6 = arg0 + 0x17DC;
    do {
        temp_s0 = M2C_FIELD(var_s1, s32 **, 0xE48);
        M2C_FIELD(temp_s0, s32 (**)(void *, f32), 0x54)(M2C_FIELD(temp_s0, s16 *, 0x50) + var_s1 + 0xD98, arg1);
        temp_s0_2 = M2C_FIELD(var_s1, s32 **, 0xE48);
        M2C_FIELD(temp_s0_2, s32 (**)(void *, f32), 0x6C)(M2C_FIELD(temp_s0_2, s16 *, 0x68) + var_s1 + 0xD98, temp_fs1);
        *(f32 *)var_s4 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * M2C_FIELD(arg0, f32 *, 0x188C) * (__repair_pin_0 = 0.5f);
        *(f32 *)var_s5 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * M2C_FIELD(arg0, f32 *, 0x188C) * (__repair_pin_0 = 0.5f);
        do { var_s3 += 0xC; } while (0);
        do { var_s1 += 0x1DC; } while (0);
        do { var_s4 += 0xC; } while (0);
        do { var_s5 += 0xC; } while (0);
        temp_s0_3 = var_s6;
        var_s6 += 0xC;
        *temp_s0_3 = (func_8023499C() + (__repair_pin_0 = 0.5f)) * M2C_FIELD(arg0, f32 *, 0x188C) * (__repair_pin_0 = 0.5f);
    } while (var_s3 < 0x3C);
    do { var_s3 = 0; } while (0);
    var_s1_2 = arg0;
    var_s4_2 = arg0 + 0x184C;
    var_s5_2 = arg0 + 0x1850;
    var_s6_2 = arg0 + 0x1854;
    do {
        temp_fv1 = (func_8023499C() * (__repair_pin_1 = 15.0f)) + (__repair_pin_1 = 15.0f);
        M2C_FIELD(var_s1_2, f32 *, 0x134) = temp_fv1;
        M2C_FIELD(var_s1_2, f32 *, 0x138) = temp_fv1;
        M2C_FIELD(var_s1_2, f32 *, 0x13C) = temp_fv1;
        *(f32 *)var_s4_2 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * M2C_FIELD(arg0, f32 *, 0x188C);
        temp_s0_4 = var_s6_2;
        *(f32 *)var_s5_2 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * M2C_FIELD(arg0, f32 *, 0x188C);
        do { var_s3 += 0x258; } while (0);
        do { var_s1_2 += 0x258; } while (0);
        do { var_s4_2 += 0xC; } while (0);
        do { var_s5_2 += 0xC; } while (0);
        do { var_s6_2 += 0xC; } while (0);
        *temp_s0_4 = func_8023499C() * M2C_FIELD(arg0, f32 *, 0x188C);
    } while (var_s3 != 0xBB8);
    M2C_FIELD(arg0, f32 *, 0xCEC) = arg1;
    M2C_FIELD(arg0, f32 *, 0xCF0) = arg1;
    M2C_FIELD(arg0, f32 *, 0xCF4) = arg1;
    temp_fv0 = arg1 * D_8033EAE4;
    temp_fv1_2 = arg1 * 5.0f;
    M2C_FIELD(arg0, f32 *, 0x1728) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x172C) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x1730) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_fv1_2;
    M2C_FIELD(arg0, f32 *, 0x48) = temp_fv1_2;
    M2C_FIELD(arg0, f32 *, 0x4C) = temp_fv1_2;
}
