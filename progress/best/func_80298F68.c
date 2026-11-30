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

M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_80228DE0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_802FA298(s32, M2C_UNK *);              /* extern */
extern M2C_UNK D_803242DC;
extern M2C_UNK D_803242FC;
extern s32 D_8032AA74;
extern f32 D_8033FF40;
extern f32 D_8033FF44;

s32 func_80298F68(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp[256];
    s32 sp5C;
    M2C_UNK sp178;
    M2C_UNK spB8;
    s32 spB0;
    M2C_UNK sp70;
    M2C_UNK sp28;
    s32 sp24;
    M2C_UNK *temp_s0;
    M2C_UNK *temp_s0_2;
    s16 temp_t8;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1;

    M2C_FIELD(&sp178, s32 *, 0) = (s32) M2C_FIELD(&D_803242DC, s32 *, 0);
    M2C_FIELD(&sp178, s32 *, 4) = (s32) M2C_FIELD(&D_803242DC, s32 *, 4);
    M2C_FIELD(&sp178, s32 *, 0xC) = (s32) M2C_FIELD(&D_803242DC, s32 *, 0xC);
    M2C_FIELD(&sp178, s32 *, 8) = (s32) M2C_FIELD(&D_803242DC, s32 *, 8);
    M2C_FIELD(&sp178, s32 *, 0x10) = (s32) M2C_FIELD(&D_803242DC, s32 *, 0x10);
    M2C_FIELD(&sp178, s32 *, 0x14) = (s32) M2C_FIELD(&D_803242DC, s32 *, 0x14);
    M2C_FIELD(&sp178, s32 *, 0x1C) = (s32) M2C_FIELD(&D_803242DC, s32 *, 0x1C);
    M2C_FIELD(&sp178, s32 *, 0x18) = (s32) M2C_FIELD(&D_803242DC, s32 *, 0x18);
    M2C_MEMCPY_ALIGNED(&spB8, &D_803242FC, 0xC0);
    spB0 = D_8032AA74;
    temp_t8 = M2C_FIELD(arg0, s16 *, 0xC14);
    switch (temp_t8) {
    case 0x6D:
    case 0x6E:
    case 0x6F:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7A:
    case 0x7B:
    case 0x7C:
        break;
    }
    if (M2C_FIELD(arg0, s16 *, 0xB82) == 6) {
        temp_v0 = M2C_FIELD(arg0, s16 *, 0xC22);
        if (temp_v0 < 9) {
            temp_v1 = temp_v0 - 1;
            if (temp_v0 > 0) {
                M2C_FIELD(arg0, s16 *, 0xC22) = temp_v1;
                func_802D0154(arg0 + 0xB8C, D_8033FF40 * (-1.0f * M2C_FIELD((sp + (temp_v1 * 4)), f32 *, 0x178)), 0x78);
                M2C_FIELD(arg0, s16 *, 0xC22) = (s16) (M2C_FIELD(arg0, s16 *, 0xC22) + 1);
            }
        }
        temp_s0 = arg0 + 0xB8C;
        func_8022A0D0(temp_s0, 0, M2C_FIELD((sp + (M2C_FIELD(arg0, s16 *, 0xC24) * 4)), s32 *, 0xB8), 0);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xBD0), 0, temp_s0);
        func_80228DE0(&sp70, temp_s0);
        temp_v0_2 = M2C_FIELD(arg0, s16 *, 0xC22);
        if (temp_v0_2 < 8) {
            func_802D0154(temp_s0, D_8033FF44 * M2C_FIELD((sp + (temp_v0_2 * 4)), f32 *, 0x178), 0x78);
        }
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xB88), 0, temp_s0);
        M2C_FIELD(arg0, s16 *, 0xC22) = (s16) (M2C_FIELD(arg0, s16 *, 0xC22) + 1);
        func_802D0154(&sp70, 3.141594f, 0x7A);
        func_8022A0D0(&sp70, 0, 0xC1F00000, 0);
        func_802FA298(spB0 + 0x10, &sp70);
        M2C_FIELD(arg0, s16 *, 0xC24) = (s16) (M2C_FIELD(arg0, s16 *, 0xC24) + 1);
        if (M2C_FIELD(arg0, s16 *, 0xC24) >= 0x30) {
            M2C_FIELD(arg0, s16 *, 0xB82) = 0x13;
            M2C_FIELD(arg0, s8 *, 0xC26) = 1;
        }
    }
    temp_s0_2 = arg0 + 0xB8C;
    if (M2C_FIELD(arg0, s16 *, 0xB82) == 5) {
        sp24 = spB0 + 0x10;
        func_802D0154(temp_s0_2, -0.349066f, 0x78);
        func_8022A0D0(temp_s0_2, 0, 0x40C00000, 0);
        func_80228DE0(&sp28, temp_s0_2);
        func_802D0154(&sp28, 3.141594f, 0x7A);
        func_8022A0D0(&sp28, 0, 0xC1F00000, 0);
        func_802FA298(sp24, &sp28);
        func_802D0154(temp_s0_2, 0.349066f, 0x78);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xBD0), 0, temp_s0_2);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xB88), 0, temp_s0_2);
        if (sp5C <= 110.0f) {
            M2C_FIELD(arg0, s16 *, 0xB82) = 6;
            func_802D0154(temp_s0_2, -0.349066f, 0x78);
        }
    }
    return 1;
}
