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

void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK SystemHeap_RunBlockFunc8(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8031F520(void *);                      /* extern */
extern f32 D_80347908;
extern f32 D_8034790C;
extern M2C_UNK func_8028A440;

void *func_8031F81C(void *arg0) {
    void *sp20;
    s32 temp_ft0;
    s32 temp_ft3;
    s32 temp_ft3_2;
    s32 temp_ft5;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x1DC), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_8031F520(var_s0);
        temp_a0 = var_s0 + 0xEC;
        sp20 = temp_a0;
        SystemHeap_RunBlockFunc8(temp_a0, 0x14, 0xC, &func_8028A440);
        M2C_FIELD(var_s0, s16 *, 0) = 0x1D;
        temp_v1 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        M2C_FIELD(var_s0, s16 *, 0xD6) = 0x14;
        M2C_FIELD(var_s0, s16 *, 0xA6) = 1;
        M2C_FIELD(var_s0, s16 *, 0xB4) = 0x14;
        M2C_FIELD(var_s0, s16 *, 0x98) = 0x20;
        M2C_FIELD(var_s0, s16 *, 0x9A) = 0x20;
        M2C_FIELD(var_s0, s16 *, 0x9C) = 0x18D;
        M2C_FIELD(var_s0, M2C_UNK **, 0xDC) = sp20;
        M2C_FIELD(var_s0, f32 *, 0xA0) = 0.0f;
        M2C_FIELD(var_s0, s16 *, 0xA4) = 0;
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x54)(M2C_FIELD(temp_v1, s16 *, 0x50) + var_s0, 0x40E00000, 0x14, 0x20);
        temp_v1_2 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK), 0x5C)(M2C_FIELD(temp_v1_2, s16 *, 0x58) + var_s0, 0x40800000);
        temp_v1_3 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        temp_ft0 = (s32) (0.0625f * 255.0f);
        M2C_FIELD(var_s0, s16 *, 0x76) = (s16) (s32) (0.125f * 255.0f);
        M2C_FIELD(var_s0, s16 *, 0x78) = (s16) temp_ft0;
        M2C_FIELD(var_s0, s16 *, 0x7A) = (s16) temp_ft0;
        M2C_FIELD(var_s0, s16 *, 0x8A) = 1;
        temp_ft3 = (s32) (D_80347908 * 255.0f);
        M2C_FIELD(var_s0, s16 *, 0x7C) = (s16) temp_ft3;
        M2C_FIELD(var_s0, s16 *, 0xE0) = (s16) (s32) (0.25f * 255.0f);
        M2C_FIELD(var_s0, s16 *, 0xE6) = (s16) temp_ft3;
        temp_ft3_2 = (s32) (D_8034790C * 255.0f);
        temp_ft5 = (s32) (1.0f * 255.0f);
        M2C_FIELD(var_s0, s16 *, 0xE2) = (s16) temp_ft3_2;
        M2C_FIELD(var_s0, s16 *, 0xE4) = (s16) temp_ft3_2;
        M2C_FIELD(var_s0, s16 *, 0x7E) = (s16) temp_ft5;
        M2C_FIELD(var_s0, s16 *, 0x80) = (s16) temp_ft5;
        M2C_FIELD(var_s0, s16 *, 0x82) = (s16) temp_ft5;
        M2C_FIELD(var_s0, s16 *, 0x84) = (s16) temp_ft5;
        M2C_FIELD(temp_v1_3, M2C_UNK (**)(void *, M2C_UNK, s32, s32), 0x6C)(M2C_FIELD(temp_v1_3, s16 *, 0x68) + var_s0, 0x3F800000, temp_ft0, temp_ft3);
    }
    return var_s0;
}
