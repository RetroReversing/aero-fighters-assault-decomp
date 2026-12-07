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
extern f32 D_8034791C;
extern M2C_UNK func_8028A440;

void *func_8031FF28(void *arg0_in) {
  void * arg0;
    void *sp20;
    s32 temp_ft4;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1;
    u8 *var_s0;
    u8 *temp;
    f32 k_255p0;
  arg0 = arg0_in;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x11C), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_8031F520(var_s0);
        temp = var_s0 + 0xEC;
        temp_a0 = temp;
        sp20 = temp_a0;
        SystemHeap_RunBlockFunc8(temp_a0, 4, 0xC, &func_8028A440);
        M2C_FIELD(var_s0, u16 *, 0) = 0x1E;
        temp_v1 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        M2C_FIELD(var_s0, u16 *, 0xB4) = 4;
        M2C_FIELD(var_s0, u16 *, 0xD6) = 8;
        M2C_FIELD(var_s0, u16 *, 0xA6) = 1;
        M2C_FIELD(var_s0, u16 *, 0x9C) = 0x1CF;
        M2C_FIELD(var_s0, u16 *, 0x9A) = M2C_FIELD(var_s0, u16 *, 0x98) = 0x20;
        M2C_FIELD(var_s0, u16 *, 0xA4) = 0;
        M2C_FIELD(var_s0, M2C_UNK **, 0xDC) = sp20;
        M2C_FIELD(var_s0, f32 *, 0xA0) = 2.0f;
        do { M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_v1, s16 *, 0x50) + var_s0, 0x3F800000); } while (0);
        M2C_FIELD(var_s0, u16 *, 0x8A) = 1;
        k_255p0 = 255.0f;
        temp_ft4 = (s32) (k_255p0 * 1.0f);
        M2C_FIELD(var_s0, u16 *, 0x76) = (s16) temp_ft4;
        M2C_FIELD(var_s0, u16 *, 0x78) = (M2C_FIELD(var_s0, u16 *, 0x76));
        M2C_FIELD(var_s0, u16 *, 0x7A) = (M2C_FIELD(var_s0, u16 *, 0x76));
        M2C_FIELD(var_s0, u16 *, 0x7C) = (M2C_FIELD(var_s0, u16 *, 0x76));
        M2C_FIELD(var_s0, u16 *, 0xE0) = (M2C_FIELD(var_s0, u16 *, 0x76));
        M2C_FIELD(var_s0, u16 *, 0xE2) = (M2C_FIELD(var_s0, u16 *, 0x76));
        M2C_FIELD(var_s0, u16 *, 0xE4) = (M2C_FIELD(var_s0, u16 *, 0x76));
        M2C_FIELD(var_s0, u16 *, 0xE6) = (M2C_FIELD(var_s0, u16 *, 0x76));
        M2C_FIELD(var_s0, f32 *, 0x64) = (f32) D_8034791C;
    }
    return var_s0;
}
