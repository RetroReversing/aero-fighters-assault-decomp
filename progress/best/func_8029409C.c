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
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_802FA278(s32); /* matched callee */
void func_802FA298(s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_80200B20(s32, M2C_UNK, f32);           /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_8022A614(M2C_UNK *, f32 *, M2C_UNK *); /* extern */
M2C_UNK func_80293978(M2C_UNK *);                   /* extern */
M2C_UNK func_80304B04(f32 *, s32, f32);             /* extern */
extern s32 D_8032AA74;
extern f32 D_8033FB00;
extern f32 D_8033FB04;
extern f32 D_8033FB08;
extern f32 D_8033FB0C;
extern M2C_UNK D_803481A0;

s32 func_8029409C(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    s32 spEC;
    M2C_UNK spAC;
    M2C_UNK sp6C;
    M2C_UNK sp28;
    f32 *sp24;
    s32 sp20;
    f32 *temp_a0;
    f32 *temp_a0_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    s32 temp_a0_2;
    s32 temp_a0_3;

    spEC = D_8032AA74;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x118);
        if (temp_fv1 >= 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x118) = (f32) (temp_fv1 - 1.0f);
        }
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x11C);
        temp_a0 = arg0 + 0xD4;
        M2C_FIELD(arg0, f32 *, 0x118) = (f32) (M2C_FIELD(arg0, f32 *, 0x118) + temp_fv0);
        M2C_FIELD(arg0, f32 *, 0x11C) = (f32) (temp_fv0 + D_8033FB00);
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x11C);
        if (temp_fv0_2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x11C) = 0.0f;
        } else if (D_8033FB04 < temp_fv0_2) {
            M2C_FIELD(arg0, f32 *, 0x11C) = (f32) D_8033FB08;
        }
        sp24 = temp_a0;
        math_mtx4Identity(temp_a0);
        func_80304B04(temp_a0, M2C_FIELD(arg0, s32 *, 0x124), M2C_FIELD(arg0, f32 *, 0x118));
        copy_matrix(&sp6C, sp24);
        func_8022A0D0(&sp6C, 0.0f, -50.0f, 0.0f);
        temp_a0_2 = spEC + 0x10;
        sp20 = temp_a0_2;
        func_802FA298(temp_a0_2);
        func_802FA278(temp_a0_2);
        func_8022A614(&spAC, sp24, &sp6C);
        func_802FA298(sp20);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xC8), 0, sp24);
    }
    temp_a0_3 = spEC + 0x10;
    if (M2C_FIELD(arg0, u8 *, 0x12E) != 0) {
        sp20 = temp_a0_3;
        func_802FA278(temp_a0_3);
        func_8022A614(&spAC, arg0 + 0x80, &sp28);
        func_802FA298(sp20);
    }
    if (M2C_FIELD(arg0, u8 *, 0xC1) != 0) {
        M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (M2C_FIELD(arg0, f32 *, 0xC4) - D_8033FB0C);
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0xC4);
        if (temp_fv0_3 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
        } else if (temp_fv0_3 > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xC4) = 1.0f;
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 0x78), 0x24, M2C_FIELD(arg0, f32 *, 0xC4));
    }
    temp_a0_4 = arg0 + 0x80;
    if (M2C_FIELD(arg0, u8 *, 0x12F) != 0) {
        sp24 = temp_a0_4;
        func_8022A0D0(temp_a0_4, 0.0f, -0.5f, 0.0f);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x78), 0, sp24);
    }
    func_80293978(&D_803481A0);
    return 1;
}
