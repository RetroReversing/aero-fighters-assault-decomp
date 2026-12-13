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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

void copy_matrix(void *, void *); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_802FA278();
void func_802FA298();
void math_mtx4Identity(float *); /* matched callee */
s32 func_80200B20(s32, s32, f32);           /* extern */
s32 func_8021B4B0();
s32 func_8022A614();
s32 func_80293978();
s32 func_80304B04(f32 *, s32, f32);             /* extern */
extern s32 D_8032AA74;
extern f32 D_8033FB00;
extern f32 D_8033FB04;
extern f32 D_8033FB08;
extern f32 D_8033FB0C;
extern char D_803481A0[];

s32 func_8029409C(u8 *arg0, s32 arg1, f32 arg2) {
    s32 spEC;
    u8 spAC[0x30];
    
    
    s32 sp20;
    f32 *temp_a0;
    s32 temp_a0_2;
    f32 *sp24;

    spEC = D_8032AA74;
    M2C_FIELD(arg0, f32 *, 0x1C) += arg2;
    if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
      u8 sp6C[0x40];
        if ((M2C_FIELD(arg0, f32 *, 0x118)) >= 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x118) = (f32) ((M2C_FIELD(arg0, f32 *, 0x118)) - 1.0f);
        }
        temp_a0 = arg0 + 0xD4;
        M2C_FIELD(arg0, f32 *, 0x118) += (M2C_FIELD(arg0, f32 *, 0x11C));
        M2C_FIELD(arg0, f32 *, 0x11C) = (f32) ((M2C_FIELD(arg0, f32 *, 0x11C)) + D_8033FB00);
        if ((M2C_FIELD(arg0, f32 *, 0x11C)) < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x11C) = 0.0f;
        } else if (D_8033FB04 < (M2C_FIELD(arg0, f32 *, 0x11C))) {
            M2C_FIELD(arg0, f32 *, 0x11C) = (f32) D_8033FB08;
        }
        math_mtx4Identity(temp_a0);
        func_80304B04(temp_a0, M2C_FIELD(arg0, s32 *, 0x124), M2C_FIELD(arg0, f32 *, 0x118));
        sp24 = temp_a0;
        copy_matrix(sp6C, sp24);
        func_8022A0D0(sp6C, 0.0f, -50.0f, 0.0f);
        temp_a0_2 = spEC + 0x10;
        temp_a0_2 = sp20;
        func_802FA298(temp_a0_2);
        func_802FA278(temp_a0_2);
        func_8022A614(spAC, sp24, sp6C);
        sp20 = temp_a0_2;
        func_802FA298(sp20);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xC8), 0, sp24);
    }
    if (M2C_FIELD(arg0, u8 *, 0x12E) != 0) {
      u8 sp28[0x44];
        func_802FA278((spEC + 0x10));
        func_8022A614(spAC, arg0 + 0x80, sp28);
        sp20 = (spEC + 0x10);
        func_802FA298(sp20);
    }
    if (M2C_FIELD(arg0, u8 *, 0xC1) != 0) {
        M2C_FIELD(arg0, f32 *, 0xC4) -= D_8033FB0C;
        if ((M2C_FIELD(arg0, f32 *, 0xC4)) < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
        } else if ((M2C_FIELD(arg0, f32 *, 0xC4)) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xC4) = 1.0f;
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 0x78), 0x24, M2C_FIELD(arg0, f32 *, 0xC4));
    }
    if (M2C_FIELD(arg0, u8 *, 0x12F) != 0) {
        sp24 = (arg0 + 0x80);
        func_8022A0D0((arg0 + 0x80), 0.0f, -0.5f, 0.0f);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x78), 0, sp24);
    }
    func_80293978(D_803481A0);
    return 1;
}
