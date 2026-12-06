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
f32 func_80234B48(f32); /* matched callee */
void * func_802AA800(s32, s32, s32, s32, f32, f32, s32); /* matched callee */
void func_802CF148(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void func_80302558(s32, void *, s32); /* matched callee */
M2C_UNK func_8021B4B0(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_8022A0D0(void *, M2C_UNK, f32, f32);   /* extern */
f32 func_802AEE88(s32, s32, s32);                   /* extern */
s32 func_802AF29C(s32, void *, void *, s32, f32, s32, s32); /* extern */
M2C_UNK func_802E8AB0(void *, M2C_UNK);             /* extern */
f32 func_803003A4(f32);                             /* extern */
s32 func_80309D2C();                             /* extern */
M2C_UNK func_803207A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_803208E4(void *, s32, void *);         /* extern */
extern u8 D_8032AA80;
extern s32 D_8033E63C;
extern f32 D_80344088[];

u8 func_802E8FAC(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    u8 sp7F;
    s32 sp78;
    s32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    void *sp3C;
    void *sp38;
    f32 temp_fv1;
    f32 var_fa1;
    f32 var_ft4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    void *temp_a0;
    void *temp_a1;
    u8 *temp;

    temp = arg0 + 0x88;
    temp_a1 = temp;
    temp_a0 = arg0 + 0xC8;
    sp7F = 1;
    sp3C = temp_a0;
    sp38 = temp_a1;
    copy_matrix(temp_a0, temp_a1);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if ((temp_v0 == 4) || (temp_v0 == 3)) {
        func_802CF148(sp38, &sp68, &sp68, &sp68, &sp64, &sp60, &sp5C);
        M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (M2C_FIELD(arg0, f32 *, 0x10C) + (4.0f * arg2));
        sp58 = -func_803003A4(sp60) * M2C_FIELD(arg0, f32 *, 0x10C);
        var_ft4 = -func_80234B48(func_803003A4(sp60 + D_80344088[0])) * M2C_FIELD(arg0, f32 *, 0x10C);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x84) * arg2;
        M2C_FIELD(arg0, f32 *, 0x108) = temp_fv1;
        var_fa1 = sp58 + temp_fv1;
    } else {
        var_ft4 = 0.0f;
        var_fa1 = M2C_FIELD(arg0, f32 *, 0x84) * arg2;
    }
    func_8022A0D0(sp38, 0, var_fa1, var_ft4);
    if (M2C_FIELD(arg0, s16 *, 0x80) == 3) {
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, sp38);
    }
    func_80302558(D_8033E63C + 0x8F4, arg0 + 0x64, (s32) sp38);
    temp_v0_2 = func_802AF29C(D_8033E63C, sp3C, sp38, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x4C), 0);
    sp78 = temp_v0_2;
    if (temp_v0_2 != 0) {
        var_a0 = temp_v0_2 == 5;
        if (var_a0 != 0) {
            var_a0 = func_80309D2C(var_a0) != 0;
        }
        if (var_a0 == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x60) == 0x18) {
                func_802AA800(D_8033E63C, (s32) sp3C, 0, 0x40400000, 2000.0f, 1.0f, M2C_FIELD(arg0, s32 *, 0x4C));
            } else {
                func_802E8AB0(arg0, 0);
            }
            func_803207A4(arg0, 0);
            func_803208E4(arg0, sp78, sp38);
            sp7F = 0;
        }
    }
    sp6C = (s32) D_8032AA80;
    if ((func_80309D2C() == 0) && (sp6C != 7) && ((M2C_FIELD(arg0, f32 *, 0xC0) - func_802AEE88(D_8033E63C, M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 0xBC))) <= 0.0f)) {
        sp7F = 0;
        if (M2C_FIELD(arg0, s32 *, 0x60) == 0x18) {
            func_802AA800(D_8033E63C, (s32) sp3C, 0, 0x40400000, 2000.0f, 1.0f, M2C_FIELD(arg0, s32 *, 0x4C));
        } else {
            func_802E8AB0(arg0, 0);
        }
        func_803207A4(arg0, 0);
        func_803208E4(arg0, 5, sp38);
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + arg2);
    if (M2C_FIELD(arg0, f32 *, 0x58) < M2C_FIELD(arg0, f32 *, 0x5C)) {
        sp7F = 0;
        if (M2C_FIELD(arg0, s32 *, 0x60) == 0x18) {
            func_802AA800(D_8033E63C, (s32) sp3C, 0, 0x40400000, 2000.0f, 1.0f, M2C_FIELD(arg0, s32 *, 0x4C));
        }
        func_803207A4(arg0, 0);
        func_803208E4(arg0, 0, sp38);
    }
    return sp7F;
}
