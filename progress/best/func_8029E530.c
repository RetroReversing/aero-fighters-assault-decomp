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

s32 func_802AF580(f32, f32, s32, void *, f32, f32, f32, s32, s32); /* extern */
s32 func_80309D2C();                                /* extern */
extern s32 D_8033E63C;

s32 func_8029E530(u8 *arg0, f32 arg1, f32 arg2) {
    f32 temp_fa0;
    s32 temp_v0;
    f32 temp;

    temp = (*(f32 *)((s8 *)arg0 + 0x2E8)) * arg2;
    temp_fa0 = arg1 * temp;
    temp_v0 = func_802AF580(temp_fa0, arg2, D_8033E63C, arg0 + 0xC0, temp_fa0, (*(f32 *)((s8 *)arg0 + 0x50)) / 3.0f, (*(f32 *)((s8 *)arg0 + 0x54)), (*(s32 *)((s8 *)arg0 + 0x4C)), 1);
    if ((temp_v0 != 0) && (temp_v0 != 5) && (func_80309D2C() != 0)) {

    }
    return temp_v0;
}
