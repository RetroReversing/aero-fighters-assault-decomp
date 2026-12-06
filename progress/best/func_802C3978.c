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

void * func_802AAE40(s32, s32, s32, s32, f32, f32, s32, s32, s32); /* matched callee */
void func_802C47B8(void *); /* matched callee */
void func_802E93A0(void *, f32, f32, f32, f32, f32, f32); /* matched callee */
void func_802E97AC(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8022A0D0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_802AD4E8(s32, void *, M2C_UNK *, f32 *, f32 *, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_802C5150(void *, f32 *);               /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */

void func_802C3978(void *arg0, f32 arg1) {
    M2C_UNK spB0;
    f32 spA8;
    f32 spA0;
    
    f32 sp5C;
    void *sp58;
    f32 sp4C[2];
    void *temp_v0;
    void *temp_v0_2;

    if (func_802AD4E8(M2C_FIELD(arg0, s32 *, 0), arg0, &spB0, &spA8, &spA0, 2, M2C_FIELD(arg0, f32 *, 0x154), M2C_FIELD(arg0, f32 *, 0x15C), M2C_FIELD(arg0, f32 *, 0x160), M2C_FIELD(arg0, f32 *, 0x164)) > 0) {
      f32 sp8C[3];
        func_802C5150(arg0, &sp5C);
        func_8022A0D0(&sp5C, 0, 0x40E00000, 0x40400000);
        sp4C[1] = sp8C[1];
        sp4C[0] = sp8C[2];
        math_mtx4Identity(&sp5C);
        sp8C[1] = sp4C[1];
        sp8C[2] = sp4C[0];
        func_802C47B8(arg0);
        func_802D0154(&sp5C, spA8 + M2C_FIELD(arg0, f32 *, 0x104), 0x7A);
        func_802D0154(&sp5C, spA0 + M2C_FIELD(arg0, f32 *, 0x108), 0x78);
        temp_v0 = func_802AAE40(M2C_FIELD(arg0, s32 *, 0), (s32) &sp5C, 0x447A0000, 0x40400000, 12.0f, 1.0f, M2C_FIELD(arg0, s32 *, 0x8C), 0x10, 1);
        if (temp_v0 != NULL) {
            sp58 = temp_v0;
            func_802E93A0(temp_v0, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f);
            func_802E97AC(sp58, 0.33f);
        }
        func_8022A0D0(&sp5C, 0, 0x40E00000, 0xC0400000);
        temp_v0_2 = func_802AAE40(M2C_FIELD(arg0, s32 *, 0), (s32) &sp5C, 0x447A0000, 0x40400000, 12.0f, 1.0f, M2C_FIELD(arg0, s32 *, 0x8C), 0x10, 1);
        if (temp_v0_2 != NULL) {
            sp58 = temp_v0_2;
            func_802E93A0(temp_v0_2, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f);
            func_802E97AC(sp58, 0.33f);
        }
        M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    }
}
