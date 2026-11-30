/* Partial candidate from function #1322849927504 in project #308; rechecked locally. */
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

void func_80228DE0(void *, void *); /* matched callee */
M2C_UNK func_8022A0D0(M2C_UNK *, f32, f32, f32);    /* extern */

void func_8022A2F0(void *arg0, u8 *arg1) {
    f32 sp88;
    f32 sp84;
    f32 sp80;
    M2C_UNK sp50;
    f32 *var_a1;
    f32 *var_a1_2;
    f32 *var_v1;
    f32 *var_v1_2;
    f32 temp_ft1;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t2;
    s32 temp_t3;
    s32 var_a2;
    s32 var_t0;
    u8 *temp_t4;
    u8 *temp_t5;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_v0;
    u8 *var_v0_2;

    func_80228DE0(&sp50, arg1);
    var_t0 = 0;
    do {
        var_a2 = 0;
        if (var_t0 > 0) {
            temp_t3 = var_t0 & 3;
            temp_t5 = arg1 + (var_t0 * 0x10);
            temp_t4 = (var_t0 * 0x10) + &sp50;
            temp_t2 = var_t0 * 4;
            if (temp_t3 != 0) {
                temp_t1 = 0 * 4;
                var_a0 = (0 * 0x10) + temp_t2 + &sp50;
                var_v0 = temp_t4 + temp_t1;
                var_a1 = temp_t5 + temp_t1;
                var_v1 = arg1 + (0 * 0x10) + temp_t2;
                do {
                    var_a2 += 1;
                    var_v0 += 4;
                    M2C_FIELD(var_v0, f32 *, -4) = (f32) *var_v1;
                    temp_ft1 = *var_a1;
                    var_v1 += 0x10;
                    var_a0 += 0x10;
                    var_a1 += 4;
                    M2C_FIELD(var_a0, f32 *, -0x10) = temp_ft1;
                } while (temp_t3 != var_a2);
                if (var_a2 != var_t0) {
                    goto block_6;
                }
            } else {
block_6:
                temp_t1_2 = var_a2 * 4;
                var_a0_2 = (var_a2 * 0x10) + temp_t2 + &sp50;
                var_v0_2 = temp_t4 + temp_t1_2;
                var_a1_2 = temp_t5 + temp_t1_2;
                var_v1_2 = arg1 + (var_a2 * 0x10) + temp_t2;
                __repair_rows: {
                    var_a2 += 4;
                    var_v0_2 += 0x10;
                    M2C_FIELD(var_v0_2, f32 *, -0x10) = (f32) *var_v1_2;
                    var_v1_2 += 0x40;
                    var_a0_2 += 0x40;
                    M2C_FIELD(var_a0_2, f32 *, -0x40) = (f32) *var_a1_2;
                    var_a1_2 += 0x10;
                    M2C_FIELD(var_v0_2, f32 *, -0xC) = (f32) M2C_FIELD(var_v1_2, f32 *, -0x30);
                    M2C_FIELD(var_a0_2, f32 *, -0x30) = (f32) M2C_FIELD(var_a1_2, f32 *, -0xC);
                    M2C_FIELD(var_v0_2, f32 *, -8) = (f32) M2C_FIELD(var_v1_2, f32 *, -0x20);
                    M2C_FIELD(var_a0_2, f32 *, -0x20) = (f32) M2C_FIELD(var_a1_2, f32 *, -8);
                    M2C_FIELD(var_v0_2, f32 *, -4) = (f32) M2C_FIELD(var_v1_2, f32 *, -0x10);
                    M2C_FIELD(var_a0_2, f32 *, -0x10) = (f32) M2C_FIELD(var_a1_2, f32 *, -4);
                }
if (var_a2 != var_t0) goto __repair_rows;
            }
        }
        var_t0 += 1;
    } while (var_t0 != 3);
    sp80 = 0.0f;
    sp84 = 0.0f;
    sp88 = 0.0f;
    func_8022A0D0(&sp50, -M2C_FIELD(arg1, f32 *, 0x30), -M2C_FIELD(arg1, f32 *, 0x34), -M2C_FIELD(arg1, f32 *, 0x38));
    func_80228DE0(arg0, &sp50);
}
