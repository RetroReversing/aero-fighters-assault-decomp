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

s32 func_802E4544(void *);                          /* extern */
s32 func_80317D90(void *);                          /* extern */
M2C_UNK func_80319E80(u8 *, void *);                      /* extern */

void func_802A79A0(u8 *arg0_in) {
  u8 * arg0;
    u8 temp_t0;
    u8 temp_t2;
    u8 temp_t3;
    s32 var_s4;
    
    u8 *temp_a3_2;
    u8 *temp_a3_3;
    
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s1;
    u8 *temp_s1_2;
    u8 *temp_s1_3;
    u8 *temp_s1_4;
    u8 *temp_s1_5;
    u8 *temp_s1_6;
    u8 *temp_s1_7;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
  arg0 = arg0_in;

    var_s4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6EFC) > 0) {
        loop_0: {
            temp_s2 = arg0 + (var_s4 * 4);
            temp_s0 = M2C_FIELD(temp_s2, M2C_UNK **, 0x6EEC);
            if ((temp_s0 != NULL) && (func_80317D90(temp_s0) != 0) && (func_802E4544(M2C_FIELD(temp_s2, M2C_UNK **, 0x6EEC)) != 0)) {
                temp_a3_2 = M2C_FIELD(temp_s2, M2C_UNK **, 0x6EEC);
                temp_s0 = M2C_FIELD(temp_a3_2, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_s0, M2C_UNK (**)(void *, s32, s32, void *), 0x54)(M2C_FIELD(temp_s0, s16 *, 0x50) + temp_a3_2, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_2);
                func_80319E80(arg0_in, M2C_FIELD(temp_s2, M2C_UNK **, 0x6EEC));
                temp_a3_3 = M2C_FIELD(temp_s2, M2C_UNK **, 0x6EEC);
                temp_s0 = M2C_FIELD(temp_a3_3, M2C_UNK **, 0x1A0);
                if (!(M2C_FIELD(temp_s0, s32 (**)(void *, s32, s32, void *), 0x9C)(M2C_FIELD(temp_s0, s16 *, 0x98) + temp_a3_3, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_3) & 0xFF)) {
                    temp_a3_2 = M2C_FIELD(temp_s2, M2C_UNK **, 0x6EEC);
                    temp_s0 = M2C_FIELD(temp_a3_2, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_s0, s16 *, 0xA8) + temp_a3_2, 0);
                }
            }
            temp_t3 = (var_s4 + 1) & 0xFF;
            var_s4 = temp_t3;
        } if (temp_t3 < (s32) M2C_FIELD(arg0, u8 *, 0x6EFC)) { goto loop_0; }
        var_s4 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6FB8) > 0) {
        do {
            temp_s2_2 = arg0 + (var_s4 * 4);
            temp_s0 = M2C_FIELD(temp_s2_2, M2C_UNK **, 0x6F94);
            if ((temp_s0 != NULL) && (func_80317D90(temp_s0) != 0) && (func_802E4544(M2C_FIELD(temp_s2_2, M2C_UNK **, 0x6F94)) != 0)) {
                temp_s1_2 = M2C_FIELD(temp_s2_2, M2C_UNK **, 0x6F94);
                temp_s0_4 = M2C_FIELD(temp_s1_2, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, s32, s32), 0x54)(M2C_FIELD(temp_s0_4, s16 *, 0x50) + temp_s1_2, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0));
                temp_s1_3 = M2C_FIELD(temp_s2_2, M2C_UNK **, 0x6F94);
                temp_s0_5 = M2C_FIELD(temp_s1_3, M2C_UNK **, 0x1A0);
                if (!(M2C_FIELD(temp_s0_5, s32 (**)(void *, s32, s32), 0x9C)(M2C_FIELD(temp_s0_5, s16 *, 0x98) + temp_s1_3, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                    temp_s1_4 = M2C_FIELD(temp_s2_2, M2C_UNK **, 0x6F94);
                    temp_s0_6 = M2C_FIELD(temp_s1_4, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_s0_6, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_s0_6, s16 *, 0xA8) + temp_s1_4, 0);
                }
            }
            temp_t2 = (var_s4 + 1) & 0xFF;
            var_s4 = temp_t2;
        } while (temp_t2 < (s32) M2C_FIELD(arg0, u8 *, 0x6FB8));
        var_s4 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x70F0) > 0) {
        do {
            temp_s2_3 = arg0 + (var_s4 * 4);
            temp_s1_5 = M2C_FIELD(temp_s2_3, M2C_UNK **, 0x7050);
            if (temp_s1_5 != NULL) {
                temp_s0_7 = M2C_FIELD(temp_s1_5, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_s0_7, M2C_UNK (**)(void *, s32, s32), 0x54)(M2C_FIELD(temp_s0_7, s16 *, 0x50) + temp_s1_5, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0));
                temp_s1_6 = M2C_FIELD(temp_s2_3, M2C_UNK **, 0x7050);
                temp_s0_8 = M2C_FIELD(temp_s1_6, M2C_UNK **, 0x1A0);
                if (!(M2C_FIELD(temp_s0_8, s32 (**)(void *, s32, s32), 0x9C)(M2C_FIELD(temp_s0_8, s16 *, 0x98) + temp_s1_6, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                    temp_s1_7 = M2C_FIELD(temp_s2_3, M2C_UNK **, 0x7050);
                    temp_s0_9 = M2C_FIELD(temp_s1_7, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_s0_9, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_s0_9, s16 *, 0xA8) + temp_s1_7, 0);
                    M2C_FIELD(temp_s2_3, M2C_UNK **, 0x7050) = NULL;
                }
            }
            temp_t0 = (var_s4 + 1) & 0xFF;
            var_s4 = temp_t0;
        } while (temp_t0 < (s32) M2C_FIELD(arg0, u8 *, 0x70F0));
    }
}
