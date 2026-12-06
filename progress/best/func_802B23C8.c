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

M2C_UNK func_8022A0D0(M2C_UNK *, f32, f32, f32);    /* extern */
f32 func_8023499C();                                /* extern */
M2C_UNK func_802AB22C(s32, void *);                 /* extern */
M2C_UNK func_802B3EE4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802B43FC(void *, M2C_UNK, f32, f32, f32); /* extern */
M2C_UNK func_802B4438(void *, M2C_UNK);             /* extern */
M2C_UNK func_802B4464(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80302900(s32);                         /* extern */
M2C_UNK func_80302908(s32, M2C_UNK, f32, M2C_UNK);  /* extern */
M2C_UNK func_803029FC(s32);                         /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318F88(void *, M2C_UNK);             /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern f32 D_80341210;
extern f32 D_80341214;
extern f32 D_80341218;

void func_802B23C8(u8 *arg0) {
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 __repair_pin_2;
    s32 spA4;
    s32 spA8;
    s32 spAC;
    f32 spB4;
    M2C_UNK sp74;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    s32 temp_lo;
    s32 var_s3;
    u8 temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *var_s0;
    u8 *var_s1;
    u8 temp;

    do {
    temp = M2C_FIELD(arg0, u8 *, 0xEDAC);
    temp_v0 = temp;
    temp_lo = temp_v0 * 5;
    spB4 = D_80341210 * (f32) temp_v0;
    } while (0);
    if (temp_lo < (temp_lo + 5)) {
        var_s3 = temp_lo;
        var_s1 = arg0 + (temp_v0 * 0x2120);
        var_s0 = var_s1 + 0x5C8;
        __repair_rows: {
            temp_fs0 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * (__repair_pin_1 = 2.0f) * (__repair_pin_2 = 2000.0f);
            temp_fs1 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * (__repair_pin_1 = 2.0f) * (__repair_pin_2 = 2000.0f);
            temp_fs2 = func_8023499C() * 600.0f;
            math_mtx4Identity(&sp74);
            func_802D0154(&sp74, 0x3FA0D980, 0x7A);
            func_8022A0D0(&sp74, temp_fs0, temp_fs1, temp_fs2);
            func_802B3EE4(var_s0, 0x88);
            temp_v0_2 = M2C_FIELD(var_s1, M2C_UNK **, 0x768);
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_v0_2, s16 *, 0xA8) + var_s1 + 0x5C8, 1);
            func_802B43FC(var_s0, 0, spA4, spA8, spAC);
            func_802B43FC(var_s0, 1, 0.0f, 0.0f, 300.0f);
            func_80318C1C(var_s0, 0);
            temp_v0_3 = M2C_FIELD(var_s1, M2C_UNK **, 0x768);
            M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + var_s1 + 0x5C8, 5);
            func_80318F88(var_s0, 0x41700000);
            func_802B4438(var_s0, 1);
            func_802B4464(var_s0, 0);
            func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s0);
            /*__repair_loop_weight*/do { var_s3 += 1; } while (0);
            do { var_s1 += 0x6A0; } while (0);
            do { var_s0 += 0x6A0; } while (0);
            do { do { do { spB4 += D_80341214; } while (0); } while (0); } while (0);
        }
if (var_s3 < ((M2C_FIELD(arg0, u8 *, 0xEDAC) * 5) + 5)) goto __repair_rows;
    }
    func_80302900(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4);
    temp_fs0_2 = D_80341218;
    func_80302908(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x3B, temp_fs0_2, 0x3F800000);
    func_80302908(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x88, temp_fs0_2, 0x3F800000);
    func_803029FC(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4);
}
