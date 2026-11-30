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

M2C_UNK func_802208B4(s32, s32, s32, s32);          /* extern */
M2C_UNK func_80228DE0(M2C_UNK *, s32);              /* extern */
M2C_UNK func_802291F8(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_802297A8(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_802743B0;
extern M2C_UNK D_802743F0;

void func_80221B2C(s32 arg0) {
    u8 sp[256];
    s32 subroutine_arg0;
    s32 subroutine_arg1;
    s32 subroutine_arg2;
    s32 subroutine_arg3;
    M2C_UNK sp88;
    M2C_UNK sp48;

    func_80228DE0(&D_802743F0, arg0);
    func_802297A8(&sp88, &D_802743F0, &D_802743B0);
    func_802291F8(&sp48, &sp88);
    M2C_MEMCPY_ALIGNED(sp, &sp48, 0x3C);
    M2C_FIELD(sp, s32 *, 0x3C) = (s32) M2C_FIELD(&sp48, s32 *, 0x3C);
    func_802208B4(subroutine_arg0, subroutine_arg1, subroutine_arg2, subroutine_arg3);
}
