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
M2C_UNK func_8031C530(void *);                      /* extern */
M2C_UNK func_8031DC5C(void *);                      /* extern */
M2C_UNK func_80320BB8(void *);                      /* extern */
extern M2C_UNK D_803406B0;

void *func_8029E5DC(void *arg0) {
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x320), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_80320BB8(var_s0);
        M2C_FIELD(var_s0, M2C_UNK **, 0x7C) = &D_803406B0;
        func_8031C530(var_s0 + 0x104);
        func_8031DC5C(var_s0 + 0x1F4);
        M2C_FIELD(var_s0, s16 *, 0x1A8) = 1;
        M2C_FIELD(var_s0, s16 *, 0x1AA) = 0xE;
        M2C_FIELD(var_s0, s16 *, 0x1A0) = 0x199;
        M2C_FIELD(var_s0, s16 *, 0x19C) = 0x20;
        M2C_FIELD(var_s0, s16 *, 0x19E) = 0x20;
        M2C_FIELD(var_s0, f32 *, 0x1A4) = 30.0f;
        M2C_FIELD(var_s0, f32 *, 0x148) = 30.0f;
        M2C_FIELD(var_s0, f32 *, 0x14C) = 30.0f;
        M2C_FIELD(var_s0, f32 *, 0x238) = 20.0f;
        M2C_FIELD(var_s0, f32 *, 0x23C) = 20.0f;
        M2C_FIELD(var_s0, f32 *, 0x240) = 20.0f;
        M2C_FIELD(var_s0, f32 *, 0x150) = 25.0f;
    }
    return var_s0;
}
