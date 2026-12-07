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

void func_802238F0(s32); /* matched callee */
s32 func_80234880(s32, s32); /* matched callee */
s32 func_80223840(s32);                             /* extern */
s32 func_80223B30(s32, M2C_UNK *, s32 *, M2C_UNK, s32, s32); /* extern */
u64 func_8022B5E0(s32, M2C_UNK);                    /* extern */
M2C_UNK func_80231A24(M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_8032B518;

void func_80313D8C(u8 *arg0, s16 arg1) {
  s32 sentinel_const0 = 6;
  s32 sentinel_const1 = 6;
    u32 sp6C;
    s32 sp74;
    M2C_UNK sp7C;
    s32 sp88;
    int temp_s6 ;
    s32 temp_a0;
    s16 temp_a0_2;
    s32 temp_a2;
    s32 temp_t1;
    s32 temp_t4;
    s32 var_s0;
    s32 var_s0_2;
    u32 temp_v1;
    
    u8 *var_s1;
    u8 *var_s1_2;
    u8 *var_s4;
    void *var_s5;

    var_s0_2 = func_80223840(func_80234880((s32) arg1, 2));
    sp88 = var_s0_2;
    if (func_80223B30(var_s0_2, &sp7C, &sp74, 0x47415445, 0, 0) == 0x47415445) {
        temp_v1 = (u32) func_8022B5E0(sp74, 2);
        temp_a0 = sp74 + 2;
        temp_s6 = (s16) temp_v1;
        sp74 = temp_a0;
        if (((s16) temp_v1 - 1) > 0) {
            var_s4 = arg0;
            sp74 = temp_a0;
loop_3:
            temp_a0 = (u32) func_8022B5E0(sp74, 2);
            temp_a2 = temp_a0 << 0x10;
            temp_a0_2 = temp_a0;
            sp74 += 2;
            temp_t1 = temp_a2 >> 0x10;
            temp_t4 = temp_a0_2;
            M2C_FIELD(M2C_FIELD(var_s4, M2C_UNK **, 0x550), s8 *, 0x18) = (s8) temp_t4;
            if (temp_t4 != 0) {
                var_s0 = 0;
                if (temp_t4 != 1) {
                    if (temp_t4 != 2) {
                        func_80231A24(&D_8032B518, temp_t1);
                        return;
                    }
                    func_802238F0(sp88);
                    return;
                }
                var_s1 = M2C_FIELD(var_s4, M2C_UNK **, 0x550);
                var_s5 = ((temp_s6 - 1) * 4) + arg0;
                do {
                    sp6C = (u32) func_8022B5E0(sp74, 4);
                    var_s0 += 1;
                    var_s1 += 4;
                    M2C_FIELD(var_s1, u32 *, -4) = (u32) sp6C;
                    sp74 += 4;
                } while (var_s0 != sentinel_const1);
                goto block_15;
            }
            var_s1_2 = M2C_FIELD(var_s4, M2C_UNK **, 0x550);
            var_s5 = ((temp_s6 - 1) * 4) + arg0;
            var_s0_2 = 0;
            loop_goto_1:
            {
                sp6C = (u32) func_8022B5E0(sp74, 4);
                var_s0_2 += 1;
                var_s1_2 += 4;
                M2C_FIELD(var_s1_2, u32 *, -4) = (u32) sp6C;
                sp74 += 4;
            }
            if (var_s0_2 != sentinel_const0)
            {
                goto loop_goto_1;
            }
block_15:
            var_s4 += 4;
            if ((u32) var_s4 >= (u32) var_s5) {
                goto block_16;
            }
            goto loop_3;
        }
    }
block_16:
    func_802238F0(sp88);
}
