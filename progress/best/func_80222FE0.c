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

s32 func_80222D4C();
s32 func_80222E24();
s32 osVirtualToPhysical();
extern u16 D_8024E874;
extern void *D_80273B90;
extern char D_80273BB0[];
extern char D_80273BB8[];

void func_80222FE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, u8 arg16) {
    u8 sp[256];
    s32 subroutine_arg0;
    s32 subroutine_arg1;
    s32 subroutine_arg2;
    s32 subroutine_arg3;
    u8 sp4B;
    s32 *temp_a2;
    s32 *temp_a3;
    s32 temp_t6;
    s32 temp_v0;
    u8 var_t0;
    u8 *temp_a0;

    M2C_MEMCPY_ALIGNED(sp, &arg0, 0x3C);
    M2C_FIELD(sp, s32 *, 0x3C) = (s32) M2C_FIELD(&arg0, s32 *, 0x3C);
    func_80222D4C(subroutine_arg0, subroutine_arg1, subroutine_arg2, subroutine_arg3);
    var_t0 = 0;
    if (arg16 != 0) {
        var_t0 = 4;
    }
    sp4B = var_t0;
    temp_v0 = osVirtualToPhysical(func_80222E24());
    temp_a0 = D_80273B90;
    D_80273B90 = temp_a0 + 8;
    M2C_FIELD(temp_a0, s32 *, 0) = (s32) ((sp4B << 0x10) | 0x01000000 | 0x40);
    M2C_FIELD(temp_a0, s32 *, 4) = temp_v0;
    temp_t6 = D_8024E874 * 4;
    temp_a2 = temp_t6 + D_80273BB0;
    temp_a3 = temp_t6 + D_80273BB8;
    *temp_a2 += 1;
    *temp_a3 += 1;
}
