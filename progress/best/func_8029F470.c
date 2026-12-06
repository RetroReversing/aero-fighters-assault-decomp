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

void *SystemHeap_Malloc(M2C_UNK, void *);               /* extern */
M2C_UNK func_8031FF28(void *, void *);              /* extern */
M2C_UNK func_80320BB8(void *, void *);              /* extern */
extern M2C_UNK D_80340700;

void *func_8029F470(u8 *arg0) {
    M2C_UNK *__base_D_80340700;
    void *temp_v0;
    void *var_a1;

    do { var_a1 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x1B0, var_a1), var_a1 = temp_v0, (temp_v0 != NULL))) {
        { void *__fence_var_a1; do { { void *__fence_var_a1; do { __fence_var_a1 = var_a1; } while (0); __fence_var_a1 = __fence_var_a1; } } while (0); arg0 = __fence_var_a1; }
        func_80320BB8(var_a1, var_a1);
        __base_D_80340700 = &D_80340700;
        M2C_FIELD(arg0, M2C_UNK **, 0x7C) = __base_D_80340700;
        func_8031FF28(arg0 + 0x80, arg0);
        var_a1 = arg0;
        M2C_FIELD(var_a1, s32 *, 4) = 0xFFFF;
    } } while (0);
    return var_a1;
}
