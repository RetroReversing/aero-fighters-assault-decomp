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
s32 func_80223840(s32);                             /* extern */
s32 func_8022393C(s32, u32 *, M2C_UNK **, M2C_UNK);    /* extern */
M2C_UNK func_8022B460(void *, void *, u32);         /* extern */
void *func_8022B948(u32, M2C_UNK);                  /* extern */
extern s32 D_80275230;

struct __table_10_M2C_UNK_p { char pad[0x10]; M2C_UNK * a[1]; };
struct __table_10_s32 { char pad[0x10]; s32 a[1]; };
void *func_8021E400(s32 arg0, f32 unused_parameter) {
    s32 carry;
M2C_UNK * __repair_operand;

    u32 sp64;
    void *sp60;
    s32 sp54;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 var_a0;
    s32 var_fp;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u8 *temp_s0;
    void *temp_v0_10;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    s32 temp;
    s32 temp2;

    var_s2 = 0;
    temp_s0 = func_8022B948(0xB0U, 4);
    temp2 = arg0 * 4;
    temp = temp2;
    carry = *(s32 *)(D_80275230 + temp);
    carry = func_80223840(carry);
    temp_v0 = carry;
    var_v0 = func_8022393C(temp_v0, &sp64, &sp60, 1);
    if (var_v0 != 0) {
        var_fp = sp54;
        do {
            if (var_v0 != 0x4249544D) {
                if (var_v0 != 0x46524D54) {
                    if (var_v0 != 0x494D4147) {
                        if (var_v0 == 0x53545247) {
                            temp_v0_2 = func_8022B948(sp64, 4);
                            M2C_FIELD(temp_s0, M2C_UNK **, 0) = temp_v0_2;
                            func_8022B460(temp_v0_2, sp60, sp64);
                        }
                    } else {
                        temp_v0_3 = func_8022B948(sp64, 8);
                        ((struct __table_10_M2C_UNK_p *)(temp_s0))->a[var_s2] = temp_v0_3;
                        var_s2 += 1;
                        func_8022B460(temp_v0_3, sp60, sp64);
                    }
                } else {
                    M2C_FIELD(temp_s0, s8 *, 8) = (s8) M2C_FIELD(sp60, s32 *, 0);
                    M2C_FIELD(temp_s0, s8 *, 9) = (s8) M2C_FIELD(sp60, s32 *, 4);
                }
            } else {
                var_fp = (s32) (sp64 >> 4);
                temp_v0_4 = func_8022B948(sp64, 8);
                M2C_FIELD(temp_s0, M2C_UNK **, 0xC) = temp_v0_4;
                func_8022B460(temp_v0_4, sp60, sp64);
            }
            var_v0 = func_8022393C(temp_v0, &sp64, &sp60, 1);
        } while (var_v0 != 0);
        sp54 = var_fp;
    }
    func_802238F0(temp_v0);
    var_a0 = 0;
    if (sp54 > 0) {
        temp_v0_5 = sp54 & 3;
        if (temp_v0_5 != 0) {
            var_v1 = 0 * 0x10;
            __repair_rows: {
                var_a0 += 1;
                __repair_operand = M2C_FIELD(temp_s0, M2C_UNK **, 0xC);
                temp_v0_6 = (void *) ((var_v1) + (s32) __repair_operand);
                
                var_v1 += 0x10;
                { s32 __word_first = M2C_FIELD(temp_v0_6, s32 *, 8); M2C_FIELD(temp_v0_6, s32 *, 8) = (s32) ((struct __table_10_s32 *)(temp_s0))->a[__word_first]; }
            }
if (temp_v0_5 != var_a0) goto __repair_rows;
            if (var_a0 != sp54) {
                var_a0 = var_a0 * 0x10;
            
                goto loop_1;
            }
        } else {
block_17:
            var_a0 = var_a0 * 0x10;
            loop_1: {
                temp_v0_7 = M2C_FIELD(temp_s0, s8 **, 0xC) + var_a0;
                { s32 __word_first = M2C_FIELD(temp_v0_7, s32 *, 8); M2C_FIELD(temp_v0_7, s32 *, 8) = (s32) ((struct __table_10_s32 *)(temp_s0))->a[__word_first]; }
                M2C_FIELD((M2C_FIELD(temp_s0, M2C_UNK **, 0xC) + var_a0), s32 *, 0x18) = (s32) ((struct __table_10_s32 *)(temp_s0))->a[M2C_FIELD((M2C_FIELD(temp_s0, M2C_UNK **, 0xC) + var_a0), s32 *, 0x18)];
                M2C_FIELD((M2C_FIELD(temp_s0, M2C_UNK **, 0xC) + var_a0), s32 *, 0x28) = (s32) ((struct __table_10_s32 *)(temp_s0))->a[M2C_FIELD((M2C_FIELD(temp_s0, M2C_UNK **, 0xC) + var_a0), s32 *, 0x28)];
                temp_v0_10 = M2C_FIELD(temp_s0, M2C_UNK **, 0xC) + var_a0;
                
                var_a0 += 0x40;
                M2C_FIELD(temp_v0_10, s32 *, 0x38) = (s32) ((struct __table_10_s32 *)(temp_s0))->a[M2C_FIELD(temp_v0_10, s32 *, 0x38)];
            } if (var_a0 != (sp54 * 0x10)) { goto loop_1; }
        }
    }
    return temp_s0;
}
