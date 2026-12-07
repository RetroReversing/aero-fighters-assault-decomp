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

f32 func_802AED5C(void *); /* matched callee */
void func_803205B4(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 func_802AAB50(s32, f32 *);                      /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK, void *); /* extern */
M2C_UNK func_80320520(s32, M2C_UNK);                /* extern */
extern void *D_8032AA74;
extern u8 D_8032AA80;
extern s32 D_8032B734;
extern f32 D_80341118;

struct __table_54C_M2C_UNK_p { char pad[0x54C]; M2C_UNK * a[1]; };
void func_802B1A00(u8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    f32 sp6C;
    f32 sp5C[3];
    f32 sp2C;
    f32 var_ft0;
    f32 sum;
    u8 temp_v0_2;
    void *temp_v0;

    if ((M2C_FIELD(arg0, u8 *, 0x555) != 0) && (D_8032AA80 != 9)) {
        sp6C = func_802AED5C(D_8032AA74);
        math_mtx4Identity(&sp2C);
        sp5C[0] = M2C_FIELD(arg1, f32 *, 0x30);
        sp5C[1] = M2C_FIELD(arg1, f32 *, 0x34);
        sp5C[2] = M2C_FIELD(arg1, f32 *, 0x38) - (20.0f * sp6C);
        do { func_802D0154(&sp2C, M2C_FIELD(arg0, f32 *, 0x548) * D_80341118, 0x78, arg1); } while (0);
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
        M2C_FIELD(temp_v0, void (**)(void *, f32 *), 0xAC)(M2C_FIELD(temp_v0, s16 *, 0xA8) + arg0 + 0x1A4, &sp2C);
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x554);
        var_ft0 = (f32) temp_v0_2;
        if ((s32) temp_v0_2 < 0) {
            sum = 4294967296.0f + var_ft0;
        }
        if (((7.5f * sum) < M2C_FIELD(arg0, f32 *, 0x548)) && (M2C_FIELD((arg0 + (temp_v0_2 * 4)), s32 *, 0x54C) == 0)) {
            math_mtx4Identity(&sp2C);
            sp5C[0] = 0.0f;
            sp5C[1] = 0.0f;
            sp5C[2] = 10.0f;
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x554) * 4)), s32 *, 0x54C) = func_802AAB50(D_8032B734, &sp2C);
            func_803205B4(((struct __table_54C_M2C_UNK_p *)(arg0))->a[M2C_FIELD(arg0, u8 *, 0x554)], 150.0f, 300.0f, 75.0f);
            func_80320520(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x554) * 4)), s32 *, 0x54C), 0x3F000000);
            M2C_FIELD(arg0, u8 *, 0x554) = (u8) (M2C_FIELD(arg0, u8 *, 0x554) + 1);
        }
    }
}
