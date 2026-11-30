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

s32 func_8021B4B0(u8 *arg0, s32, s32); /* extern */
s32 math_mtx4Identity(f32, f32, void *, void *, void *); /* extern */

void func_802D4F90(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    void *sp1C;
    s32 sp18;
    s32 temp_t0;
    s32 temp_v1;
    void *temp_a2;
    void *temp_v0;

    temp_v1 = arg1 + 1;
    if ((*(s32 *)((s8 *)arg0 + 0xDC)) < temp_v1) {
        (*(s32 *)((s8 *)arg0 + 0xDC)) = temp_v1;
    }
    temp_t0 = arg1 * 0xC;
    temp_v0 = arg0 + temp_t0;
    (*(f32 *)((s8 *)temp_v0 + 0xE0)) = arg2;
    (*(f32 *)((s8 *)temp_v0 + 0xE4)) = arg3;
    (*(f32 *)((s8 *)temp_v0 + 0xE8)) = arg4;
    if (temp_v1 == 1) {
        temp_a2 = arg0 + 0x2C;
        sp1C = temp_a2;
        sp18 = temp_t0;
        math_mtx4Identity(arg2, arg3, temp_a2, temp_a2, arg0);
        (*(f32 *)((s8 *)arg0 + 0x5C)) = (f32) (*(f32 *)((s8 *)arg0 + 0xE0));
        (*(f32 *)((s8 *)arg0 + 0x60)) = (f32) (*(f32 *)((s8 *)arg0 + 0xE4));
        (*(f32 *)((s8 *)arg0 + 0x64)) = (f32) (*(f32 *)((s8 *)arg0 + 0xE8));
        func_8021B4B0(arg0, (*(s32 *)((s8 *)arg0 + 0)), 0);
    }
    if (temp_t0 == 0xC) {
        (*(s32 *)((s8 *)arg0 + 0x19C)) = 1;
        (*(f32 *)((s8 *)arg0 + 0x1A4)) = (f32) (*(f32 *)((s8 *)arg0 + 0xEC));
        (*(f32 *)((s8 *)arg0 + 0x1A8)) = (f32) (*(f32 *)((s8 *)arg0 + 0xF0));
        (*(f32 *)((s8 *)arg0 + 0x1AC)) = (f32) (*(f32 *)((s8 *)arg0 + 0xF4));
    }
}
