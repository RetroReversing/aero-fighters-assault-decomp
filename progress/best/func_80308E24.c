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

s32 func_802C490C(s32); /* matched callee */
void SystemHeap_Malloc(s32); /* matched callee */
M2C_UNK func_8028B9E0(void *, void *);              /* extern */
extern M2C_UNK D_80346470;

void *func_80308E24(u8 *arg0) {
    s32 unset_v0;
    void *var_a1;

    var_a1 = arg0;
    if ((arg0 != NULL) || (SystemHeap_Malloc(0x484), var_a1 = unset_v0, (unset_v0 != 0))) {
        arg0 = var_a1;
        func_8028B9E0(var_a1, var_a1);
        M2C_FIELD(arg0, M2C_UNK **, 0x1A0) = &D_80346470;
        func_802C490C((s32) (arg0 + 0x2F0));
        var_a1 = arg0;
    }
    return var_a1;
}
