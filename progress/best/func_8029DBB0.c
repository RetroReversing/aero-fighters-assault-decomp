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

M2C_UNK func_80228DE0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
f32 func_802D2618(s32);                             /* extern */
M2C_UNK func_80318194(void *);                      /* extern */
f32 func_8031823C(void *);                          /* extern */
M2C_UNK func_80318418(void *, f32 *, f32 *, f32 *); /* extern */
M2C_UNK math_mtx4Identity(f32); /* extern */
extern s32 D_8032AA74;
extern f32 D_80340590;
extern f32 D_80340594;

s32 func_8029DBB0(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *sp80;
    f32 sp78;
    f32 sp74;
    M2C_UNK sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp28;
    f32 temp_fv0;
    f32 var_fa0;
    void *temp_v0;
    float temp;

    temp_v0 = func_802AEDD4(D_8032AA74, 1);
    sp80 = temp_v0;
    func_80318194(temp_v0);
    func_80318418(sp80, &sp3C, &sp38, &sp34);
    temp_fv0 = func_802D2618(M2C_FIELD(sp80, s32 *, 0xC));
    if ((temp_fv0 < 60.0f) && (temp_fv0 > 0.0f)) {
        temp = 1.0f - (temp_fv0 * D_80340590);
        var_fa0 = temp;
        if (D_80340594 < var_fa0) {
            var_fa0 = 1.0f;
        }
        sp28 = var_fa0;
        math_mtx4Identity(var_fa0);
        func_802D0154(&sp40, func_8031823C(sp80), 0x7A);
        sp74 = sp38;
        sp78 = sp34;
        func_8022A0D0(&sp40, 0, 0xC1700000, 0);
        do { do { func_80228DE0(arg0 + 4, &sp40); } while (0); } while (0);
        M2C_FIELD(arg0, s8 *, 0xAC) = 1;
    } else {
        sp28 = 0.0f;
    }
    do { do { M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (s32) (sp28 * 255.0f); } while (0); } while (0);
    if (M2C_FIELD(arg0, s16 *, 0x68) == -1) {
        return 0;
    }
    return 1;
}
