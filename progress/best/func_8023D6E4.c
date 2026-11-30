/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_80283970;
extern u8 D_80285EB1;

void func_8023D6E4(s8 *arg0, void *arg1) {
    s32 spE;
    s32 sp11;
    s32 sp10;
    s32 sp12;
    M2C_UNK spC;
    M2C_UNK *var_v1;
    s32 temp_at;
    s32 temp_t2;
    s32 var_a2;
    s8 var_v0;
    u8 *var_a1;

    var_a1 = arg1;
    var_v0 = 0;
    var_v1 = &D_80283970;
    var_a2 = 0;
    if ((s32) D_80285EB1 > 0) {
        do {
            temp_at = M2C_UNALIGNED32(*var_v1);
            var_v1 += 8;
            M2C_FIELD(&spC, s32 *, 0) = temp_at;
            M2C_FIELD(&spC, s32 *, 4) = (s32) M2C_UNALIGNED32(M2C_FIELD(var_v1, M2C_UNK *, -4));
            temp_t2 = (s32) (spE & 0xC0) >> 4;
            M2C_FIELD(var_a1, s8 *, 3) = (s8) temp_t2;
            if (!(temp_t2 & 0xFF)) {
                M2C_FIELD(var_a1, s16 *, 0) = (s16) ((sp11 << 8) | sp10);
                var_v0 = (var_v0 | (1 << var_a2)) & 0xFF;
                M2C_FIELD(var_a1, u8 *, 2) = sp12;
            }
            var_a2 += 1;
            var_a1 += 4;
        } while (var_a2 < (s32) D_80285EB1);
    }
    *arg0 = var_v0;
}
