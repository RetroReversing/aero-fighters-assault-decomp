/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80228DE0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f32 func_802D2574(void *);                          /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_8032AA80;

void func_802B1BB4(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 sp74;
    f32 sp70;
    M2C_UNK sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 temp_fv0;
    void *temp_v0;
    void *temp_v0_2;

    if (M2C_FIELD(arg0, u8 *, 0x364) != 0) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32), 0x9C)(M2C_FIELD(temp_v0, s16 *, 0x98) + arg0 + 0x1A4, func_802D2574(arg0 + 0x1A4) + (-15.0f * arg2));
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, f32 *, f32 *, f32 *), 0x54)(M2C_FIELD(temp_v0_2, s16 *, 0x50) + arg0 + 0x1A4, &sp38, &sp34, &sp30);
        math_mtx4Identity(&sp3C);
        sp70 = sp34;
        sp74 = sp30;
        func_802D0154(&sp3C, 0x40490FE0, 0x7A);
        func_80228DE0(arg0 + 0x45C, &sp3C);
        M2C_FIELD(arg0, s8 *, 0x504) = 1;
        func_80228DE0(arg0 + 0x36C, &sp3C);
        M2C_FIELD(arg0, s8 *, 0x414) = 1;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x555) != 0) && (D_8032AA80 != 9)) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x548);
        if (temp_fv0 > 15.0f) {
            M2C_FIELD(arg0, s8 *, 0x19B) = 1;
            M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x548) = (f32) (temp_fv0 + arg2);
    }
}
