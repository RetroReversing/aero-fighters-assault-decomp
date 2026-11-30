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

M2C_UNK func_8021F6F8(f32, M2C_UNK, s32, s32, s32, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_80221F44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(M2C_UNK);                     /* extern */

void func_80309088(void *arg0) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    if (!(M2C_FIELD(arg0, f32 *, 0x58) < 0.0f)) {
        func_8022331C();
        func_802233EC(0x04C00000);
        func_8022342C(0x320FFF);
        func_80223468(0x14D);
        func_80221F44(0x3F800000, 0x3F800000, 0x3E800000, 0x3F000000);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x50);
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x5C);
        temp_fa0 = M2C_FIELD(arg0, f32 *, 0x54);
        func_8021F6F8(temp_fa0, 0xBF800000, (s32) (temp_fv1 - temp_fv0), (s32) (temp_fv1 + temp_fv0), (s32) (temp_fa0 - temp_fv0), (s32) (temp_fa0 + temp_fv0), -1.0f, 1.0f, -1.0f, 1.0f);
        func_8022337C();
    }
}
