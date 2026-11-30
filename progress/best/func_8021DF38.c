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

M2C_UNK func_80231A24(M2C_UNK *, u32);              /* extern */
extern M2C_UNK D_802535FC;
extern M2C_UNK D_80253620;
extern M2C_UNK D_80253644;
extern s32 D_8025C600;

void func_8021DF38(u32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK *var_s0;
    M2C_UNK *var_v0;
    M2C_UNK *var_v1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_t2;
    s32 temp_t6;
    s32 temp_t8;
    s32 temp_v0;
    u32 temp_a1;
    void *temp_s1;
    u8 *temp_s3;
    u32 temp;

    temp = arg0 * 0x18;
    temp_s3 = temp + D_8025C600;
    if ((temp_s3 == NULL) || (temp_s1 = temp_s3 + 8, var_s0 = &arg1, (temp_s1 == NULL))) {
        func_80231A24(&D_802535FC, arg0);
        return;
    }
loop_4:
    temp_s0 = (s32) ((s8 *) var_s0 + 3) & ~3;
    temp_a1 = *(u32 *)temp_s0;
    var_s0 = temp_s0 + 4;
    switch (temp_a1) {
    case 1:
        temp_s0_2 = (s32) (var_s0 + 3) & ~3;
        temp_t2 = *(s32 *)temp_s0_2;
        var_s0 = temp_s0_2 + 4;
        M2C_FIELD(temp_s3, s8 *, 0) = (s8) temp_t2;
        goto loop_4;
    case 3:
        temp_s0_3 = (s32) (var_s0 + 3) & ~3;
        temp_v0 = *(s32 *)temp_s0_3;
        var_s0 = temp_s0_3 + 4;
        if (temp_v0 >= (s32) M2C_FIELD(temp_s3, u8 *, 8)) {
            func_80231A24(&D_80253620, temp_a1);
        } else {
            M2C_FIELD(temp_s3, s8 *, 2) = (s8) temp_v0;
        }
        goto loop_4;
    case 2:
        temp_s0_4 = (s32) (var_s0 + 3) & ~3;
        temp_t6 = *(s32 *)temp_s0_4;
        var_s0 = temp_s0_4 + 4;
        M2C_FIELD(temp_s1, s8 *, 8) = (s8) temp_t6;
        goto loop_4;
    case 5:
        temp_s0_5 = (s32) (var_s0 + 3) & ~3;
        temp_t8 = *(s32 *)temp_s0_5;
        var_s0 = temp_s0_5 + 4;
        M2C_FIELD(temp_s1, s8 *, 9) = (s8) temp_t8;
        M2C_FIELD(temp_s3, s8 *, 2) = (s8) (M2C_FIELD(temp_s3, u8 *, 8) - 1);
        goto loop_4;
    case 4:
        if ((s32) var_s0 & 1) {
do {
            var_s0 += 7;
            var_v0 = var_s0 - 0x16;
} while (0);
} else {
            if ((s32) var_s0 & 2) {
                var_s0 += 0xA;
                var_v1 = var_s0 - 0x28;
            } else {
                var_s0 = ((s32) (var_s0 + 7) & ~7) + 8;
                var_v1 = var_s0;
            }
            var_v0 = var_v1;
        }
        M2C_FIELD(temp_s1, f32 *, 0xC) = (f32) M2C_FIELD(var_v0, f64 *, -8);
        goto loop_4;
    default:
        func_80231A24(&D_80253644, temp_a1);
        goto loop_4;
    }
}
