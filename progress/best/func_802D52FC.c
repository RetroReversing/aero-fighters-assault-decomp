/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK math_mtx4Identity(void *, void *);          /* extern */
extern f32 D_80343210;

void func_802D52FC(u8 *arg0) {
    f32 temp;
    temp = (f32) D_80343210;
    M2C_FIELD(arg0, f32 *, 0x14) = temp;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) D_80343210;
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) D_80343210;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xEC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    math_mtx4Identity(arg0 + 0x2C, arg0);
    M2C_FIELD(arg0, s8 *, 0xC6) = 0;
    M2C_FIELD(arg0, s8 *, 0xC7) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC9) = 0;
    M2C_FIELD(arg0, s16 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xF4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
}
