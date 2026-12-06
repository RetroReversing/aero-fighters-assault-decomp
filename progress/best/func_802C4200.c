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

void func_802C47B8(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8022A0D0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8029F9FC(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32); /* extern */
M2C_UNK func_8029FAB4(s32, M2C_UNK);                /* extern */
s32 func_802AB448(s32, f32 *, M2C_UNK, M2C_UNK, f32, f32, f32, s32, s32); /* extern */
s32 func_802AD4E8(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_802C47CC(void *, s32, f32 *, f32 *, f32); /* extern */
M2C_UNK func_802C5150(void *, f32 *);               /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */
extern f32 D_80341B18;
extern f32 D_80341B1C;

void func_802C4200(void *arg0, f32 arg1) {
    s32 spA0;
    f32 sp98;
    f32 sp90;
    
    f32 sp4C;
    s32 sp48;
    s32 sp48_b1;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    s32 temp_v0;
    s32 temp_v0_2;

    do {
if (func_802AD4E8(M2C_FIELD(arg0, s32 *, 0), arg0, &spA0, &sp98, &sp90, 2, M2C_FIELD(arg0, f32 *, 0x154), M2C_FIELD(arg0, f32 *, 0x15C), M2C_FIELD(arg0, f32 *, 0x160), M2C_FIELD(arg0, f32 *, 0x164)) > 0) {
      f32 sp7C[3];
        func_802C5150(arg0, &sp4C);
        sp44 = sp7C[0];
        sp40 = sp7C[1];
        sp3C = sp7C[2];
        math_mtx4Identity(&sp4C);
        sp7C[0] = sp44;
        sp7C[1] = sp40;
        sp7C[2] = sp3C;
        func_802C47CC(arg0, spA0, &sp98, &sp90, 600.0f);
        func_802C47B8(arg0);
        func_802D0154(&sp4C, sp98 + M2C_FIELD(arg0, f32 *, 0x104), 0x7A);
        func_802D0154(&sp4C, sp90 + M2C_FIELD(arg0, f32 *, 0x108), 0x78);
        func_8022A0D0(&sp4C, 0x40000000, 0, 0);
        temp_v0 = func_802AB448(M2C_FIELD(arg0, s32 *, 0), &sp4C, 0, 0x44160000, 3.0f, 100.0f, 5.0f, M2C_FIELD(arg0, s32 *, 0x8C), 0x11);
        if (temp_v0 != 0) {
            sp48 = temp_v0;
            func_8029FAB4(temp_v0, 0x41200000);
            func_8029F9FC(sp48, 0x3F800000, 0x3F800000, 0x3F800000, 0.5f, D_80341B18, D_80341B18);
            func_8022A0D0(&sp4C, 0xC0800000, 0, 0);
            temp_v0 = func_802AB448(M2C_FIELD(arg0, s32 *, 0), &sp4C, 0, 0x44160000, 3.0f, 100.0f, 5.0f, M2C_FIELD(arg0, s32 *, 0x8C), 0x11);
            if (temp_v0 != 0) {
                sp48_b1 = temp_v0;
                func_8029FAB4(temp_v0, 0x41200000);
                func_8029F9FC(sp48_b1, 0x3F800000, 0x3F800000, 0x3F800000, 0.5f, D_80341B1C, D_80341B1C);
            }
        }
        M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    }
    } while (0);
}
