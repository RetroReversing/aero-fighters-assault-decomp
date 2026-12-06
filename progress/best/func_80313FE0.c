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

M2C_UNK func_803140D8(void *, M2C_UNK);             /* extern */

void func_80313FE0(u8 *arg0, s32 arg1) {
    s32 temp_at;
    s32 var_s0;
    s32 var_v0;
    u8 *var_s2;
    int temp;

    temp = M2C_FIELD(arg0, s16 *, 0x400) - 1;
    var_v0 = temp;
    /*__repair_loop_weight*/do { do { var_s0 = 1; } while (0); } while (0);
    if (var_v0 > 0) {
        var_s2 = arg0;
        __repair_rows: {
            if (M2C_FIELD(var_s2, f32 *, 0x484) != 0.0f) {
                if ((M2C_FIELD((arg0 + (var_s0 * 4)), f32 *, 0x480) - M2C_FIELD(var_s2, f32 *, 0x480)) > 5.0f) {
                    if (var_s0 == arg1) {
                        func_803140D8(arg0, 1);
                    } else {
                        func_803140D8(arg0, 0);
                    }
                } else {
                    func_803140D8(arg0, 0);
                }
                var_v0 = M2C_FIELD(arg0, s16 *, 0x400) - 1;
            }
            temp_at = var_s0 < var_v0;
            do { do { var_s0 += 1; } while (0); } while (0);
            do { do { var_s2 += 4; } while (0); } while (0);
        }
if (temp_at != 0) goto __repair_rows;
    }
}
