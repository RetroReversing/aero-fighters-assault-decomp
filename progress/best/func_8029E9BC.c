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

void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_80302558(s32, void *, s32); /* matched callee */
void func_803208E4(u8 *, s32, s32); /* matched callee */
M2C_UNK func_803207A4(f32, u8 *, M2C_UNK);          /* extern */
extern s32 D_803246D4;
extern s32 D_8033E63C;

u8 func_8029E9BC(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    u8 * __repair_arg0;
    u8 *var_v0;
    void *sp20;
    s32 var_v1;
    
    u8 *var_a0;
    void *temp_a0;
    u8 sp2F;
    void *temp_v0;
    f32 temp;

    sp2F = 1;
    temp_a0 = (void *) ((s32) arg0 + (0x80));
    sp20 = temp_a0;
    func_8022A0D0(temp_a0, 0.0f, M2C_FIELD(arg0, f32 *, 0x100) * arg2, 0.0f);
    if (M2C_FIELD(arg0, f32 *, 0x58) < M2C_FIELD(arg0, f32 *, 0x5C)) {
        func_803207A4(arg2, arg0, 0);
        func_803208E4(arg0, 0, (s32) sp20);
        sp2F = 0;
    }
    func_80302558(D_8033E63C + 0x8F4, arg0 + 0x64, (s32) sp20);
    /*__repair_loop_weight*/do {do {do { var_v1 = 2; } while (0);} while (0);} while (0);
    temp = M2C_FIELD(arg0, f32 *, 0x5C);
    var_v0 = (void *) ((s32) arg0 + (8));
loop_3:
    if (M2C_FIELD(var_v0, f32 *, 0x2F0) < temp) {
        M2C_FIELD(&arg0[var_v1], s8 *, 0x2EC) = 1;
    } else {
        var_v1 -= 1;
        var_v0 -= 4;
        if (var_v1 >= 0) {
            goto loop_3;
        }
    }
    var_v1 = 0;
    __repair_arg0 = arg0;
    var_a0 = __repair_arg0;
    do { do {
        temp_v0 = (void *) ((s32) __repair_arg0 + ((var_v1 * 4)));
        if (M2C_FIELD(var_a0, u8 *, 0x2EC) != 0) {
            M2C_FIELD(temp_v0, f32 *, 0x308) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x308) + arg2);
        }
        var_v1 += 1;
        var_a0 += 1;
    } while (var_v1 != 3); } while (0);
    M2C_FIELD(__repair_arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(__repair_arg0, f32 *, 0x5C) + arg2);
    if (D_803246D4 != 0) {
        func_803208E4(__repair_arg0, D_803246D4, (s32) sp20);
    }
    return sp2F;
}
