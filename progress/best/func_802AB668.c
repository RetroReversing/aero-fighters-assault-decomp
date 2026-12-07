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
s32 func_802E4544(void *);                          /* extern */
s32 func_80317D90(void *);                          /* extern */
extern M2C_UNK D_8032623C;

void func_802AB668(const void *arg0, s32 arg1) {
char *__repair_addr;

    s32 var_s1;
    s32 var_s1_2;
    void *temp_a0;
    void *temp_a0_2;
    u8 *var_s0;
    u8 *var_s0_2;
    s32 temp;

    switch (arg1) {
    case 1:
    case 3:
        var_s1 = 0;
        var_s0 = arg0;
        temp = (s32) M2C_FIELD(arg0, const u8 *, 0x6FB8);
        if (temp > 0) {
            do {
                temp_a0 = M2C_FIELD(var_s0, M2C_UNK **, 0x6F94);
                if ((temp_a0 != NULL) && (func_80317D90(temp_a0) != 0) && (func_802E4544(M2C_FIELD(var_s0, M2C_UNK **, 0x6F94)) != 0)) {
                    M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x6F94), s8 *, 0xF9) = 1;
                }
                var_s1 += 1;
                var_s0 += 4;
            } while (var_s1 < (s32) M2C_FIELD(arg0, const u8 *, 0x6FB8));
            return;
        }
        return;
    case 2:
    case 4:
        var_s1_2 = 0;
        var_s0_2 = arg0;
        if ((s32) M2C_FIELD(arg0, const u8 *, 0x6EFC) > 0) {
            do {
                temp_a0_2 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x6EEC);
                if ((temp_a0_2 != NULL) && (func_80317D90(temp_a0_2) != 0) && (func_802E4544(M2C_FIELD(var_s0_2, M2C_UNK **, 0x6EEC)) != 0)) {
__repair_addr = (char *)(M2C_FIELD(var_s0_2, M2C_UNK **, 0x6EEC));

                    M2C_FIELD(__repair_addr, s8 *, 0xF9) = 1;
                }
                var_s1_2 += 1;
                var_s0_2 += 4;
            } while (var_s1_2 < (s32) M2C_FIELD(arg0, const u8 *, 0x6EFC));
            return;
        }
        break;
    case 0:
    default:
        func_80231A24(&D_8032623C);
        break;
    }
}
