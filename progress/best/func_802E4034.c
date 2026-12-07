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
void math_mtx4Identity(u8 *, float *); /* matched callee */
f32 func_802AEE88(s32, M2C_UNK32, M2C_UNK32);       /* extern */
s32 func_802AF29C(s32, f32 *, M2C_UNK *, f32, f32, s32, s32); /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */
extern s32 D_8032B734;

void func_802E4034(u8 *arg0, void *arg1) {
    f32 spD0;
    M2C_UNK32 spCC;
    M2C_UNK32 spC8;
    f32 sp98;
    M2C_UNK sp58;
    M2C_UNK32 sp54;
    M2C_UNK32 sp50;
    f32 sp4C;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v1;
    u8 *temp_v1_2;

    copy_matrix(&sp98, arg1);
    copy_matrix(&sp58, arg1);
    do { temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC); } while (0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
    func_802D0154(&sp98, -M2C_FIELD(temp_v0, f32 (**)(void *), 0x6C)(M2C_FIELD(temp_v0, s16 *, 0x68) + temp_v1), 0x79);
    do { temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC); } while (0);
    temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0xD8);
    func_802D0154(&sp98, -M2C_FIELD(temp_v0_2, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v0_2, s16 *, 0x48) + temp_v1_2), 0x78);
    func_8022A0D0(&sp98, 200.0f, -300.0f, 75.0f);
    temp_fv0 = func_802AEE88(D_8032B734, spC8, spCC);
    if ((spD0 - temp_fv0) < 50.0f) {
        spD0 = temp_fv0 + 50.0f;
    }
    temp_v0_3 = func_802AF29C(D_8032B734, &sp98, &sp58, 0.0f, 2.0f, M2C_FIELD(arg0, s32 *, 0x14), 1);
    if ((temp_v0_3 != 0) && (temp_v0_3 != 2)) {
        func_8022A0D0(&sp98, -400.0f, 0.0f, 0.0f);
        temp_fv0_2 = func_802AEE88(D_8032B734, spC8, spCC);
        if ((spD0 - temp_fv0_2) < 50.0f) {
            spD0 = temp_fv0_2 + 50.0f;
        }
        temp_v0_4 = func_802AF29C(D_8032B734, &sp98, &sp58, 0, 2.0f, M2C_FIELD(arg0, s32 *, 0x14), 1);
        if ((temp_v0_4 != 0) && (temp_v0_4 != 2)) {
            func_8022A0D0(&sp98, 200.0f, 0.0f, 0.0f);
            temp_fv0_3 = func_802AEE88(D_8032B734, spC8, spCC);
            if ((spD0 - temp_fv0_3) < 50.0f) {
                spD0 = temp_fv0_3 + 50.0f;
            }
        }
    }
    sp54 = spC8;
    sp50 = spCC;
    sp4C = spD0;
    math_mtx4Identity(arg0, &sp98);
    spC8 = sp54;
    spCC = sp50;
    spD0 = sp4C;
    copy_matrix(arg0 + 0x604, &sp98);
}
