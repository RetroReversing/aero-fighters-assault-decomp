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

extern u8 D_8032AA04;
extern u8 D_8032AA80;
extern s32 D_80348B50;

void func_802A8844(void *arg0) {
    u8 __repair_narrow_0;
    s32 sp0;
    s32 var_v0;
    s32 temp;

    switch (D_8032AA80) {
    case 31:
        sp0 = 0x20;
        break;

    case 32:
        sp0 = 0x21;
        break;

    case 33:
        sp0 = 0x1E;
        break;

    case 30:
        sp0 = 0x10;
        break;

    case 1:
        sp0 = 0x11;
        break;

    case 2:
    {
        s32 var_v0;
        var_v0 = 0x12;
        temp = *(s32 *)((s8 *)arg0 + 0x4E14);
        if (temp >= 0x19F0A1) {
            var_v0 = 0x18;
        }
        sp0 = var_v0;
        break;
    }

    case 24:
        sp0 = 9;
        break;

    case 9:
        sp0 = 0x12;
        break;

    case 3:
        sp0 = 0x13;
        break;

    case 4:
    {
        s32 var_v0;
        var_v0 = 0x17;
        if (D_8032AA04 != 0) {
            var_v0 = 0x14;
        }
        sp0 = var_v0;
        break;
    }

    case 8:
        sp0 = 0x14;
        break;

    case 5:
    {
        s32 var_v0;
        if (!(((*(u16 *)((s8 *)&D_80348B50 + 0x52)) & 0x80) && ((*(u16 *)((s8 *)&D_80348B50 + 0x52)) & 0x100))) {
            var_v0 = 0x15;
            sp0 = var_v0;
        } else {
            var_v0 = 0x19;
            sp0 = var_v0;
        }
        break;
    }

    case 10:
        sp0 = 0x15;
        break;

    case 6:
        sp0 = 0x16;
        break;

    case 7:
    {
        s32 var_v0;
        sp0 = ((*(u16 *)((s8 *)&D_80348B50 + 0x52)) & 0x200) ? 0x1A : 0x22;
        break;
    }

    case 11:
        __repair_narrow_0 = (u8) ((*(u8 *)((s8 *)&D_80348B50 + 0x5C)) | 0x20);
        (*(u8 *)((s8 *)&D_80348B50 + 0x5C)) = __repair_narrow_0;
        sp0 = 0xF;
        break;

    case 34:
        sp0 = 0x1F;
        break;

}
    D_8032AA80 = (u8) sp0;
}
