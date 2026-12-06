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

void func_8030CC58(s32, s32); /* matched callee */
extern M2C_UNK D_80348B50;
extern M2C_UNK D_80348B58;
extern M2C_UNK D_80348B64;
extern M2C_UNK D_80348B6D;
extern M2C_UNK D_80348B70;
extern M2C_UNK D_80348B7C;
extern M2C_UNK D_80348B84;
extern M2C_UNK D_80348B8C;
extern M2C_UNK D_80348B94;

void func_8030CFB4(s32 arg0, s32 arg1, s8 arg2, u32 arg3, s32 arg4, u8 arg5, u8 arg6, u8 arg7) {
    void *temp_v0;

    switch (arg3) {
    case 0:
        *((M2C_UNK *)((s8 *)&D_80348B70 + (arg1 * 2))) = 0;
        *((M2C_UNK *)((s8 *)&D_80348B58 + (arg1 * 4))) = arg0;
        *((M2C_UNK *)((s8 *)&D_80348B6D + arg1)) = arg2;
        temp_v0 = (arg1 * 3) + &D_80348B64;
        M2C_FIELD(temp_v0, u8 *, 0) = arg5;
        M2C_FIELD(temp_v0, u8 *, 1) = arg6;
        M2C_FIELD(temp_v0, u8 *, 2) = arg7;
        func_8030CC58(arg4, arg1);
        return;
    case 1:
        M2C_FIELD(&D_80348B50, s32 *, 0x28) = arg0;
        M2C_FIELD(&D_80348B50, s8 *, 0x2F) = arg2;
        M2C_FIELD(&D_80348B7C, u8 *, 0) = arg5;
        M2C_FIELD(&D_80348B7C, u8 *, 1) = arg6;
        M2C_FIELD(&D_80348B7C, u8 *, 2) = arg7;
        return;
    case 2:
        M2C_FIELD(&D_80348B50, s32 *, 0x30) = arg0;
        M2C_FIELD(&D_80348B50, s8 *, 0x37) = arg2;
        M2C_FIELD(&D_80348B84, u8 *, 0) = arg5;
        M2C_FIELD(&D_80348B84, u8 *, 1) = arg6;
        M2C_FIELD(&D_80348B84, u8 *, 2) = arg7;
        return;
    case 3:
        M2C_FIELD(&D_80348B50, s32 *, 0x38) = arg0;
        M2C_FIELD(&D_80348B50, s8 *, 0x3F) = arg2;
        M2C_FIELD(&D_80348B8C, u8 *, 0) = arg5;
        M2C_FIELD(&D_80348B8C, u8 *, 1) = arg6;
        M2C_FIELD(&D_80348B8C, u8 *, 2) = arg7;
        return;
    case 4:
        M2C_FIELD(&D_80348B50, s32 *, 0x40) = arg0;
        M2C_FIELD(&D_80348B50, s8 *, 0x47) = arg2;
        M2C_FIELD(&D_80348B94, u8 *, 0) = arg5;
        M2C_FIELD(&D_80348B94, u8 *, 1) = arg6;
        M2C_FIELD(&D_80348B94, u8 *, 2) = arg7;
        /* fallthrough */
    default:
        return;
    }
}
