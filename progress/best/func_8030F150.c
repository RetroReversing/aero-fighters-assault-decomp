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
void func_80205B0C(s32, s32, s32); /* matched callee */
void func_80205BBC(s32, void *); /* matched callee */
void func_80205E0C(s32, s32); /* matched callee */
void func_80205F60(s32); /* matched callee */
s32 func_8021BA90(void); /* matched callee */
void func_8021E66C(s32); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_80220340();                            /* extern */
M2C_UNK func_80221BC4();                            /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */
M2C_UNK func_8030888C(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
M2C_UNK func_80308924(s32);                         /* extern */
M2C_UNK func_80309CC8(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern f32 D_803469E0;
extern f32 D_803469E4;
extern f32 D_803469E8;
extern f32 D_803469EC;
extern f32 D_803469F0;
extern f32 D_803469F4;
extern f32 D_803469F8;
extern M2C_UNK func_8030DE3C;

void func_8030F150(s32 arg0) {
    f32 sp120[3];
    f32 spF0;
    f32 spB0;
    f32 sp70;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 var_fs0;
    s32 temp_v0;

    var_fs0 = 0.0f;
    func_80224CA8(0xF);
    func_80224CA8(6);
    temp_v0 = func_8021BA90();
    func_8021ACB0(temp_v0, 0x57);
    math_mtx4Identity(&spB0);
    func_8022A0D0(&spB0, 0.0f, -220.0f, 10.0f);
    func_8021B4B0(temp_v0, 0, &spB0);
    math_mtx4Identity(&spF0);
    sp120[0] = D_803469E0;
    sp120[1] = D_803469E4;
    sp120[2] = D_803469E8;
    func_8021E66C(0);
    func_80205E0C(0, 2);
    func_80309CC8(0, 0, 0);
    func_8030888C(arg0, 0xFF, 0xFF, 0xFF, 0xFF, 0, -7.0f, 0);
    func_80205B0C(0, 1, (s32) &func_8030DE3C);
    temp_fs4 = D_803469EC;
    temp_fs3 = D_803469F0;
    temp_fs2 = D_803469F4;
    temp_fs1 = D_803469F8;
loop_1:
    var_fs0 += temp_fs2;
    if (temp_fs3 < var_fs0) {
        var_fs0 -= temp_fs1;
    } else if (var_fs0 < temp_fs4) {
        var_fs0 += temp_fs1;
    }
    copy_matrix(&sp70, &spB0);
    func_802D0154(&sp70, var_fs0, 0x7A);
    func_8021B4B0(temp_v0, 0, &sp70);
    func_80220340();
    func_80205BBC(0, &spF0);
    func_80205F60(0);
    func_80308924(arg0);
    func_80221BC4();
    goto loop_1;
}
