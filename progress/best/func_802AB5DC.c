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

void *func_802A3AF0(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK func_8031648C(void *, s32, void *);         /* extern */
extern M2C_UNK D_80326230;

void *func_802AB5DC(s32 arg0, s32 arg1) {
int *__repair_home0 = &arg0;

    u8 *sp24;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a2;

    temp_v0 = func_802A3AF0((*__repair_home0) + 0x6600, (*__repair_home0) + 0x6648, 0x12, (*__repair_home0) + 0x6649, &D_80326230);
    var_a2 = temp_v0;
    if (temp_v0 != NULL) {
        sp24 = temp_v0;
        func_8031648C(temp_v0, arg1, var_a2);
        temp_v0_2 = M2C_FIELD(sp24, M2C_UNK **, 0x100);
        M2C_FIELD(sp24, s16 *, 0x1B4) = 1;
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x7C)(M2C_FIELD(temp_v0_2, s16 *, 0x78) + sp24 + 0x50);
        var_a2 = sp24;
    }
    return var_a2;
}
