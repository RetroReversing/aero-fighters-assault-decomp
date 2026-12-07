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
extern M2C_UNK D_8025271C;
extern M2C_UNK D_80256EA0;

void func_80203C18(s32 arg0, M2C_UNK arg1) {
    char sp7C[0x14];
    u8 sp64[0x18];
    M2C_UNK *var_s0_3;
    s32 *var_a2;
    s32 temp_a0;
    s32 temp_at;
    s32 temp_s2;
    s32 temp_t2;
    
    s32 temp_t4;
    s32 var_s1;
    u8 *temp_t3;
    
    u8 *var_a1;
    u8 *var_a3;
    
    u8 *var_t0;
    u8 *var_v0;
    u8 *var_v1;

    if (arg0 >= 0x23) {
        func_80231A24(&D_8025271C);
        return;
    }
    temp_a0 = (arg0 * 0x24); temp_t3 = (void *)(temp_a0); temp_t3 = (void *)((char *)temp_t3 + (s32)(&D_80256EA0));
    temp_s2 = M2C_FIELD(temp_t3, s32 *, 0x20);
    var_s1 = 0;
    if (temp_s2 > 0) {
        temp_a0 = temp_s2 & 3;
        if (temp_a0 != 0) {
u8 *var_s0;

            temp_t2 = 0 * 8;
            var_v0 = temp_t3 + temp_t2;
            var_s0 = temp_t2 + sp64;
            loop_0: {
                var_s1 += 1;
                var_s0 += 8;
                M2C_FIELD(var_s0, s32 *, -8) = (s32) M2C_FIELD(var_v0, s32 *, 0);
                temp_t4 = M2C_FIELD(var_v0, s32 *, 4);
                var_v0 += 8;
                M2C_FIELD(var_s0, s32 *, -4) = temp_t4;
            } if (temp_a0 != var_s1) { goto loop_0; }
            if (var_s1 != temp_s2) {
                goto block_7;
            }
        } else {
u8 *var_s0;

block_7:
            temp_a0 = var_s1 * 8;
            var_s0 = temp_a0 + sp64;
            var_v0 = temp_t3 + temp_a0;
            var_a2 = var_v0 + 8;
            var_a3 = var_v0 + 0x10;
            var_t0 = var_v0 + 0x18;
            temp_t3 = var_s0 + 8;
            var_a1 = var_s0 + 0x10;
            var_v1 = var_s0 + 0x18;
            loop_1: {
                var_v1 += 0x20;
                var_s0 += 0x20;
                M2C_FIELD(var_s0, s32 *, -0x20) = (s32) M2C_FIELD(var_v0, s32 *, 0);
                temp_t3 += 0x20;
                var_a1 += 0x20;
                M2C_FIELD(var_s0, s32 *, -0x1C) = (s32) M2C_FIELD(var_v0, s32 *, 4);
                temp_at = *var_a2;
                var_v0 += 0x20;
                (s8 *)var_a2 += 8;
                M2C_FIELD(temp_t3, s32 *, -0x20) = temp_at;
                var_a3 += 0x20;
                var_t0 += 0x20;
                M2C_FIELD(temp_t3, s32 *, -0x1C) = (s32) M2C_FIELD(var_a2, s32 *, -0x1C);
                M2C_FIELD(var_a1, s32 *, -0x20) = (s32) M2C_FIELD(var_a3, s32 *, -0x20);
                M2C_FIELD(var_a1, s32 *, -0x1C) = (s32) M2C_FIELD(var_a3, s32 *, -0x1C);
                M2C_FIELD(var_v1, s32 *, -0x20) = (s32) M2C_FIELD(var_t0, s32 *, -0x20);
                M2C_FIELD(var_v1, s32 *, -0x1C) = (s32) M2C_FIELD(var_t0, s32 *, -0x1C);
            } if ((s32)var_v1 != (s32)((temp_s2 * 8) + sp7C)) { goto loop_1; }
        }
        var_s1 = 0;
    }
    var_s0_3 = sp64;
    if (temp_s2 > 0) {
        do {
            M2C_FIELD(var_s0_3, M2C_UNK (**)(s32, s32, M2C_UNK), 0)(arg0, M2C_FIELD(var_s0_3, s32 *, 4), arg1);
            var_s1 += 1;
            var_s0_3 += 8;
        } while (var_s1 != temp_s2);
    }
}
