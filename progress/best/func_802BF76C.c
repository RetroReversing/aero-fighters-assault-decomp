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

M2C_UNK func_802C490C(void *);                      /* extern */
void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK func_802D65A0(void *);                      /* extern */
M2C_UNK func_80314230(void *);                      /* extern */
M2C_UNK func_803172C4(void *);                      /* extern */
M2C_UNK func_8031DC5C(void *);                      /* extern */
extern M2C_UNK D_80341930;

void *func_802BF76C(void *arg0) {
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0xF34), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_803172C4(var_s0);
        M2C_FIELD(var_s0, M2C_UNK **, 0x1A0) = &D_80341930;
        func_802D65A0(var_s0 + 0x1A4);
        func_80314230(var_s0 + 0x2F0);
        func_802C490C(var_s0 + 0x490);
        func_802C490C(var_s0 + 0x624);
        func_802C490C(var_s0 + 0x7B8);
        func_802C490C(var_s0 + 0x94C);
        func_802C490C(var_s0 + 0xAE0);
        func_802C490C(var_s0 + 0xC74);
        func_8031DC5C(var_s0 + 0xE28);
        M2C_FIELD(var_s0, s8 *, 0xF1C) = 0;
    }
    return var_s0;
}
