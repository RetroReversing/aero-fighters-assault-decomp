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

f32 func_802D254C(void *); /* matched callee */
f32 func_802D2574(void *); /* matched callee */
f32 func_802D25E0(void *); /* matched callee */
f32 func_802D25E8(void *); /* matched callee */
void func_802D273C(void *, f32, f32, f32); /* matched callee */
void func_802D2910(void *, f32); /* matched callee */
M2C_UNK func_802E07A0(void *, s32, s32);            /* extern */
extern f32 D_80343CD0;
extern f32 D_80343CD4;

void func_802E0438(void *arg0, s32 arg1, s32 arg2) {
    f32 sp50;
    f32 sp40;
    f32 sp34[2];
    f32 sp24;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_ft4;
    s32 temp_v0_5;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    M2C_FIELD(arg0, f32 *, 0x94) = func_802D254C(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    M2C_FIELD(arg0, f32 *, 0x8C) = func_802D25E0(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    M2C_FIELD(arg0, f32 *, 0xA8) = func_802D2574(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0xD8);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    M2C_FIELD(arg0, f32 *, 0x90) = M2C_FIELD(temp_v1, f32 (**)(void *), 0x5C)(M2C_FIELD(temp_v1, s16 *, 0x58) + temp_v0);
    temp_v1_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0xD8);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(temp_v1_2, f32 (**)(void *), 0x3C)(M2C_FIELD(temp_v1_2, s16 *, 0x38) + temp_v0_2);
    temp_v1_3 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0xD8);
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(temp_v1_3, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v1_3, s16 *, 0x48) + temp_v0_3);
    temp_v1_4 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0xD8);
    M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(temp_v1_4, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1_4, s16 *, 0x40) + temp_v0_4);
    if (M2C_FIELD(arg0, f32 *, 0x98) == -1.0f) {
        f32 temp;
        temp = (f32) D_80343CD0;
        M2C_FIELD(arg0, f32 *, 0x98) = temp;
        M2C_FIELD(arg0, f32 *, 0x5CC) = 800.0f;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x24) == 0) && (M2C_FIELD(arg0, f32 *, 0xA8) > 0.0f) && (M2C_FIELD(arg0, f32 *, 0x4C) > 0.0f)) {
        func_802E07A0(arg0, arg1, arg2);
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) ((M2C_FIELD(arg0, f32 *, 0x5CC) - M2C_FIELD(arg0, f32 *, 0xAC)) * D_80343CD4);
        if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) * M2C_FIELD(arg0, f32 *, 0x8E8));
        }
    }
    if (M2C_FIELD(arg0, f32 *, 0x9C) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x9C) = 1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x9C) < -1.0f) {
        M2C_FIELD(arg0, f32 *, 0x9C) = -1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0xA0) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xA0) = 1.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0xA0) < -1.0f) {
        M2C_FIELD(arg0, f32 *, 0xA0) = -1.0f;
    }
    var_ft4 = (M2C_FIELD(arg0, f32 *, 0xB4) - M2C_FIELD(arg0, f32 *, 0xA0)) * 1.0f;
    if (var_ft4 > 1.0f) {
        var_ft4 = 1.0f;
    }
    if (var_ft4 < -1.0f) {
        var_ft4 = -1.0f;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5F8) == 0) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x3C);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) * temp_fv0);
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (M2C_FIELD(arg0, f32 *, 0x9C) * temp_fv0);
    }
    sp50 = var_ft4;
    sp34[1] = func_802D25E8(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    sp34[0] = func_802D25E0(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    if ((M2C_FIELD(arg0, s32 *, 0x28) != 0) && (M2C_FIELD(arg0, u8 *, 0x934) == 0)) {
        temp_fv0_2 = func_802D25E8(M2C_FIELD(arg0, M2C_UNK **, 0xC));
        temp_ft4 = (sp34[0] - sp34[1]) * 0.5f;
        sp24 = temp_ft4;
        temp_fa0 = temp_fv0_2 + (temp_ft4 * (1.0f - M2C_FIELD(arg0, f32 *, 0x38)));
        sp40 = temp_fa0;
        temp_fa1 = func_802D25E0(M2C_FIELD(arg0, M2C_UNK **, 0xC)) - (temp_ft4 * (1.0f - M2C_FIELD(arg0, f32 *, 0x38)));
        if (M2C_FIELD(arg0, f32 *, 0x98) < temp_fa0) {
            M2C_FIELD(arg0, f32 *, 0x98) = temp_fa0;
        }
        if (temp_fa1 < M2C_FIELD(arg0, f32 *, 0x98)) {
            M2C_FIELD(arg0, f32 *, 0x98) = temp_fa1;
        }
    }
    temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    if ((temp_v0_5 == 0xE) && (temp_v0_5 == 0xF) && (temp_v0_5 == 0x10)) {
        M2C_FIELD(arg0, f32 *, 0x94) = sp34[0];
    }
    func_802D273C(M2C_FIELD(arg0, M2C_UNK **, 0xC), M2C_FIELD(arg0, f32 *, 0x9C), sp50, 0.0f);
    func_802D2910(M2C_FIELD(arg0, M2C_UNK **, 0xC), M2C_FIELD(arg0, f32 *, 0x94));
}
