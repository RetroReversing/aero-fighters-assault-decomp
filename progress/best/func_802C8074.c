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

M2C_UNK func_802D0154(void *, f32, M2C_UNK, void *); /* extern */
M2C_UNK math_mtx4Identity(void *);          /* extern */
extern f32 D_80341EF8;
extern f32 D_80341EFC;

void func_802C8074(u8 *arg0, void *arg1) {
    math_mtx4Identity(arg1);
    M2C_FIELD(arg1, f32 *, 0x30) = (f32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1120) * 0xC)), f32 *, 0xFA4);
    M2C_FIELD(arg1, f32 *, 0x34) = (f32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1120) * 0xC)), f32 *, 0xFA8);
    M2C_FIELD(arg1, f32 *, 0x38) = (f32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1120) * 0xC)), f32 *, 0xFAC);
    func_802D0154(arg1, D_80341EF8 * M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1120) * 4)), f32 *, 0x1088), 0x7A, arg0);
    func_802D0154(arg1, D_80341EFC * M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1120) * 4)), f32 *, 0x10D4), 0x78, arg0);
}
