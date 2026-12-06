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

void copy_matrix(void *, void *); /* matched callee */
void func_802AFEF0(u8 *, s32, f32, f32, f32); /* matched callee */
void func_802AFFF8(void *, f32); /* matched callee */
void func_80302900(s32); /* matched callee */
void func_80302908(void *, s32, f32, f32); /* matched callee */
void func_803029FC(s32); /* matched callee */
void func_803096C0(f32); /* matched callee */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_802AED6C(u8 *, M2C_UNK);                 /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_8030888C(f32, void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
extern u8 D_8033E6EC;
extern f32 D_80347AD0;
extern f32 D_80347AD4;
extern f32 D_80347AD8;

s32 func_80322BB0(u8 *arg0, f32 arg1, f32 arg2) {
    s32 spB4;
    s32 spB8;
    s32 spBC;
    M2C_UNK sp84;
    M2C_UNK sp44;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    void *temp_v0;
    void *temp_v0_2;

    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    if (M2C_FIELD(arg0, u8 *, 0xC08) != 0) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x210);
        M2C_FIELD(temp_v0, M2C_UNK (**)(f32, void *, M2C_UNK *), 0x64)(arg2, M2C_FIELD(temp_v0, s16 *, 0x60) + arg0 + 0x70, &sp44);
        copy_matrix(&sp84, &sp44);
        func_802D0154(&sp84, M2C_FIELD(arg0, f32 *, 0x544C), 0x7A);
        func_8022A0D0(&sp84, 0, 0x43FA0000, 0x43480000);
        func_802AFEF0(M2C_FIELD(arg0, u8 **, 0x14), (s32) (arg0 + 0x70), spB4, spB8, spBC);
        M2C_FIELD(arg0, f32 *, 0x544C) = (f32) (M2C_FIELD(arg0, f32 *, 0x544C) + D_80347AD0);
        if ((D_80347AD4 <= M2C_FIELD(arg0, f32 *, 0x544C)) && (D_8033E6EC == 0)) {
            D_8033E6EC = 1;
            if (arg1 > 600.0f) {
                func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x8F, 0.05f, 1.0f);
                func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            } else {
                func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCA, 0.05f, 1.0f);
                func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x5451) == 0) {
            M2C_FIELD(arg0, u8 *, 0x5451) = 1U;
            M2C_FIELD(arg0, f32 *, 0x5454) = arg1;
            func_803096C0(arg1);
            temp_a0 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD((temp_a0 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_a0, f32 *, 0x32AC) - arg1);
            temp_a0_2 = M2C_FIELD(arg0, u8 **, 0x14);
            if (M2C_FIELD(temp_a0_2, f32 *, 0x32AC) < 3600.0f) {
                func_802AFFF8(temp_a0_2, M2C_FIELD(temp_a0_2, f32 *, 0x32AC) + 60.0f);
            }
        } else if (((arg1 - M2C_FIELD(arg0, f32 *, 0x5454)) >= 5.0f) && (M2C_FIELD(arg0, u8 *, 0x5450) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x5450) = 1U;
            func_8030888C(arg1, arg0, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x5458) == 0) {
        temp_a0_3 = M2C_FIELD(arg0, u8 **, 0x14);
        if (D_80347AD8 <= M2C_FIELD(temp_a0_3, f32 *, 0x32A8)) {
            M2C_FIELD(arg0, u8 *, 0x5458) = 1U;
            func_802AFFF8(temp_a0_3, 3600.0f);
            temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, u8 **, 0x14), 1);
            M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~4);
            M2C_FIELD(temp_v0_2, s32 *, 0x248) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x248) & ~4);
        }
    }
    return 1;
}
