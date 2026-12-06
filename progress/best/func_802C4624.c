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

typedef f32 Mtx[4][4];
void * func_802AAEF0(s32, s32, s32, s32, f32, f32, s32, s32); /* matched callee */
void func_802E93A0(void *, f32, f32, f32, f32, f32, f32); /* matched callee */
void func_802E97AC(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 func_802AD4E8(s32, void *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_802C5150(void *, f32 *);               /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */
extern f32 D_80341B24;
extern f32 D_80341B28;

void func_802C4624(void *arg0, f32 arg1) {
    M2C_UNK spA0;
    M2C_UNK sp98;
    M2C_UNK sp90;
    Mtx sp4C;
    void *sp48;
    f32 sp3C[3];
    void *temp_v0;

    if (func_802AD4E8(M2C_FIELD(arg0, s32 *, 0), arg0, &spA0, &sp98, &sp90, 2, M2C_FIELD(arg0, f32 *, 0x154), M2C_FIELD(arg0, f32 *, 0x15C), M2C_FIELD(arg0, f32 *, 0x160), M2C_FIELD(arg0, f32 *, 0x164)) > 0) {
        func_802C5150(arg0, &sp4C);
        sp3C[2] = sp4C[3][0];
        sp3C[1] = sp4C[3][1];
        sp3C[0] = sp4C[3][2];
        math_mtx4Identity(&sp4C);
        sp4C[3][0] = sp3C[2];
        sp4C[3][1] = sp3C[1];
        sp4C[3][2] = sp3C[0];
        func_802D0154(&sp4C, D_80341B24 * M2C_FIELD(arg0, f32 *, 0x16C), 0x7A);
        func_802D0154(&sp4C, D_80341B28 * M2C_FIELD(arg0, f32 *, 0x170), 0x78);
        temp_v0 = func_802AAEF0(M2C_FIELD(arg0, s32 *, 0), (s32) &sp4C, 0x44160000, 0x40000000, 200.0f, 1.0f, M2C_FIELD(arg0, s32 *, 0x8C), (s32) arg0);
        if (temp_v0 != NULL) {
            sp48 = temp_v0;
            func_802E93A0(temp_v0, 1.0f, 1.0f, 0.0f, 1.0f, 1.0f, 0.0f);
            func_802E97AC(sp48, 1.0f);
        }
        M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    }
}
