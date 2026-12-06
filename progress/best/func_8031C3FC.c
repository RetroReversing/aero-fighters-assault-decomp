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

void *SystemHeap_Malloc(M2C_UNK);               /* extern */
M2C_UNK func_8031A4DC(void *, void *);              /* extern */
M2C_UNK math_mtx4Identity(void *, void *);          /* extern */
extern M2C_UNK D_80347710;
extern f32 D_803477A0;

void *func_8031C3FC(u8 *arg0) {
  f32 lit_0p0;
    void *temp_v0;
    void *var_a1;

    var_a1 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0xF0), var_a1 = temp_v0, (temp_v0 != NULL))) {
        { void *__fence_var_a1; do { { void *__fence_var_a1; do { __fence_var_a1 = var_a1; } while (0); __fence_var_a1 = __fence_var_a1; } } while (0); arg0 = __fence_var_a1; }
        func_8031A4DC(var_a1, var_a1);
        lit_0p0 = 0.0f;
        M2C_FIELD(arg0, s16 *, 0xBC) = 8;
        M2C_FIELD(arg0, M2C_UNK **, 0xB0) = &D_80347710;
        M2C_FIELD(arg0, f32 *, 0xC0) = lit_0p0;
        M2C_FIELD(arg0, s8 *, 0xEA) = 1;
        M2C_FIELD(arg0, s16 *, 0xEE) = 0;
        M2C_FIELD(arg0, s8 *, 0xEC) = 0;
        M2C_FIELD(arg0, s16 *, 0xE8) = 0;
        M2C_FIELD(arg0, f32 *, 0xD8) = lit_0p0;
        M2C_FIELD(arg0, f32 *, 0xDC) = lit_0p0;
        M2C_FIELD(arg0, f32 *, 0xD0) = lit_0p0;
        M2C_FIELD(arg0, f32 *, 0xC8) = (f32) D_803477A0;
        math_mtx4Identity(arg0 + 4, arg0);
        var_a1 = arg0;
    }
    return var_a1;
}
