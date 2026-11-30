/* Partial candidate from function #1322849927495 in project #308; rechecked locally. */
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

void func_80228DE0(void *, void *); /* matched callee */
void func_80228F38(M2C_UNK *arg0, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, s16 arg11, s16 arg12, s16 arg13, s16 arg14, s16 arg15, s16 arg16, s16 arg17) {
    M2C_UNK sp18;
    M2C_UNK *var_v0;

    var_v0 = arg0;
    if ((s32)arg0 == (s32)&arg2) {
        var_v0 = &sp18;
    }
    M2C_FIELD(var_v0, f32 *, 0) = (f32) ((f32) ((arg10 & 0xFFFF) | (arg2 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 4) = (f32) ((f32) ((arg10 & 0xFFFF) | (arg2 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 8) = (f32) ((f32) ((arg11 & 0xFFFF) | (arg3 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0xC) = (f32) ((f32) ((arg11 & 0xFFFF) | (arg3 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x10) = (f32) ((f32) ((arg12 & 0xFFFF) | (arg4 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x14) = (f32) ((f32) ((arg12 & 0xFFFF) | (arg4 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x18) = (f32) ((f32) ((arg13 & 0xFFFF) | (arg5 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x1C) = (f32) ((f32) ((arg13 & 0xFFFF) | (arg5 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x20) = (f32) ((f32) ((arg14 & 0xFFFF) | (arg6 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x24) = (f32) ((f32) ((arg14 & 0xFFFF) | (arg6 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x28) = (f32) ((f32) ((arg15 & 0xFFFF) | (arg7 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x2C) = (f32) ((f32) ((arg15 & 0xFFFF) | (arg7 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x30) = (f32) ((f32) ((arg16 & 0xFFFF) | (arg8 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x34) = (f32) ((f32) ((arg16 & 0xFFFF) | (arg8 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x38) = (f32) ((f32) ((arg17 & 0xFFFF) | (arg9 << 0x10)) / 65536.0f);
    M2C_FIELD(var_v0, f32 *, 0x3C) = (f32) ((f32) ((arg17 & 0xFFFF) | (arg9 << 0x10)) / 65536.0f);
    if ((s32)var_v0 == (s32)&arg2) {
        func_80228DE0(arg0, &sp18);
    }
}
