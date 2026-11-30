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

M2C_UNK func_8022B780(s32, M2C_UNK, s32, s32 *);    /* extern */
s32 func_8022BA58();                      /* extern */
extern M2C_UNK D_80280BC0;
extern s32 D_80283940;
extern s32 D_80283944;
extern s32 D_80283948;
extern s32 D_8028394C;
extern s8 D_80283954;

void func_80233224(void) {
    s32 sp24;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0_2;

    temp_v0 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x34) * 0x1C);
    D_80283940 = temp_v0;
    func_8022B780(temp_v0, 0, M2C_FIELD(&D_80280BC0, u16 *, 0x34) * 0x1C, &D_80283940);
    var_v1 = 0;
    if ((s32) M2C_FIELD(&D_80280BC0, u16 *, 0x34) > 0) {
        var_a0 = 0;
        do {
            var_v1 += 1;
            temp_v0_2 = var_a0 + D_80283940;
            M2C_FIELD(temp_v0_2, s8 *, 0x1A) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x1B) = 0;
            M2C_FIELD(temp_v0_2, f32 *, 0x14) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x10) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0xC) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 4) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0) = 0.0f;
            M2C_FIELD(temp_v0_2, s8 *, 0x18) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x19) = 0;
            var_a0 += 0x1C;
        } while (var_v1 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x34));
        var_v1 = 0;
    }
    if (D_80283944 == 0) {
        sp24 = 0;
        D_80283944 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x16) * 2, &D_80283944);
        var_v1 = 0;
    }
    if (D_8028394C == 0) {
        sp24 = var_v1;
        D_8028394C = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x16) * 8, &D_80283944);
    }
    var_v0 = 0;
    if ((s32) M2C_FIELD(&D_80280BC0, u16 *, 0x16) > 0) {
        do {
            var_v1 += 1;
            *(s32 *)(D_80283944 + var_v0) = 0xFF;
            var_v0 += 2;
        } while (var_v1 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x16));
    }
    D_80283948 = 0;
    D_80283954 = 1;
}
