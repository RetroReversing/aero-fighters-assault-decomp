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

M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
M2C_UNK func_80231A40();          /* extern */
M2C_UNK osPiReadIo(s32, u8 *);                   /* extern */
extern M2C_UNK D_80254000;

void func_8022B460(void *arg0_in_in, s32 arg1, u32 arg2_in) {
  void * arg0_in;
  u32 arg2;
  void * arg0;
    u8 sp40;
    u8 sp3C;
    s32 sp2C;
    s32 temp_a3;
    s32 temp_t2;
    
    s32 var_s1;
    s32 var_v0_2;
    u32 var_s0;
    u32 var_v0;
    u8 *var_a0_2;
    u8 temp_t5;
    u8 temp_t7;
    u8 *var_s2;
    u8 *var_v1;
    u8 *var_v1_2;
    unsigned int temp;
  arg0_in = arg0_in_in;
  arg0_in_in = 0;
  var_s0 = arg2_in;
  arg2 = arg2_in;
  arg2_in = 0;
  var_s2 = arg0_in;

    arg0_in = 0;
    var_s1 = arg1;
    temp = arg1 & 0x80000000;
    if (temp) {
        var_v0 = 0;
        if (arg2 != 0) {
            sp2C = arg1;
            var_v1 = var_s2;
            do {
                temp_t7 = *(u8 *)sp2C;
                var_v0 += 1;
                var_v1 += 1;
                sp2C += 1;
                M2C_FIELD(var_v1, u8 *, -1) = temp_t7;
            } while (var_v0 < var_s0);
        }
    } else {
        if (var_s0 >= 0x1001U) {
            do {
                func_8022B460(var_s2, var_s1, 0x1000U);
                var_s0 -= 0x1000;
                var_s2 += 0x1000;
                var_s1 += 0x1000;
            } while (var_s0 >= 0x1001U);
        }
        if (var_s0 != 0) {
            if ((var_s1 | (s32) var_s2 | var_s0) & 1) {
                func_80231A24(&D_80254000);
                *(s8 *)1 = (s8) (0U >> 8);
                *(s8 *)2 = 0;
                return;
            }
            if ((s32) var_s2 & 7) {
                temp_t2 = (s32) (var_s2 + 7) & ~7;
                temp_a3 = (s32)temp_t2 - (s32)var_s2;
                if (var_s0 != temp_a3) {
                    sp2C = temp_a3;
                    func_80231A40(temp_t2, var_s1 + temp_a3, var_s0 - ((s32)temp_t2 - (s32)var_s2), temp_a3);
                  sp2C = temp_a3;
                }
                else
                {
                  sp2C = temp_a3;
                }
                osPiReadIo(var_s1, &sp3C);
                osPiReadIo(var_s1 + 4, &sp40);
                var_v0_2 = 0;
                if ((sp2C > 0) && (var_v1_2 = var_s2, (var_s0 != 0))) {
                    var_a0_2 = &sp3C;
loop_16:
                    temp_t5 = *var_a0_2;/*__repair_loop_weight*/do {
                    var_v0_2 += 1;} while (0);
                    var_v1_2 += 1;
                    var_a0_2 += 1;
                    M2C_FIELD(var_v1_2, u8 *, -1) = temp_t5;
                    if (var_v0_2 < sp2C) {
                        if ((u32) var_v0_2 >= var_s0) {
                            return;
                        }
                        goto loop_16;
                    }
                }
            } else {
                func_80231A40((s32) var_s2, var_s1, var_s0);
            }
        }
    }
}
