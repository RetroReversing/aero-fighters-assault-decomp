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
f32 func_802D2574(void *); /* matched callee */
f32 func_802AEE88(void *, s32, s32);                /* extern */
s32 func_802B1884(void *, M2C_UNK *, M2C_UNK *);    /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
extern u8 D_8032AA80;
extern void *D_8032B734;

u8 func_802E0228(void *arg0, void *arg1, f32 arg2, f32 arg3) {
    s32 sp80;
    s32 sp84;
    s32 sp88;
    M2C_UNK sp90;
    u8 sp50[0x30];
    f32 sp44;
    f32 sp40;
    s32 sp30;
    s32 sp2C;
    u8 sp2B;
    f32 var_fv1;
    s32 var_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;

    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x44)(M2C_FIELD(temp_v0, s16 *, 0x40) + temp_v1);
    temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0xD8);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x4C)(M2C_FIELD(temp_v0_2, s16 *, 0x48) + temp_v1_2);
    temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_v0_3 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0xD8);
    sp44 = M2C_FIELD(temp_v0_3, f32 (**)(void *), 0x6C)(M2C_FIELD(temp_v0_3, s16 *, 0x68) + temp_v1_3);
    sp40 = func_802D2574(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    sp30 = (s32) D_8032AA80;
    sp2B = 1;
    sp2C = M2C_FIELD(D_8032B734, s32 *, 0x7168);
    copy_matrix(&sp90, arg1);
    copy_matrix(sp50, &sp90);
    func_802D0154(sp50, -sp44, 0x79);
    func_802D0154(sp50, arg2 * 3.0f, 0x7A);
    func_802D0154(sp50, arg3 * 3.0f, 0x78);
    func_8022A0D0(sp50, 0.0f, sp40 * 3.0f, 0.0f);
    if ((sp2C == 5) && (sp30 != 7)) {
        var_fv1 = 0.0f;
    } else {
        var_fv1 = func_802AEE88(D_8032B734, sp80, sp84);
    }
    if ((sp88 <= var_fv1) && (sp2C != 4) && (sp30 != 7)) {
        var_v1 = 5;
    } else {
        var_v1 = func_802B1884(D_8032B734, &sp90, sp50);
    }
    if (((var_v1 != 0) && (var_v1 != 2) && (sp2C != 4)) || (var_v1 == 4)) {
        sp2B = 0;
    }
    return sp2B;
}
