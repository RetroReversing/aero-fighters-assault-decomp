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

M2C_UNK func_802C5364(void *, M2C_UNK, M2C_UNK, M2C_UNK *, f32); /* extern */
M2C_UNK func_802C53E8(void *, M2C_UNK, M2C_UNK);    /* extern */
f32 func_80318194(void *);                          /* extern */

void func_803054F8(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK sp48;
    void *sp3C;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp48);
    if (M2C_FIELD(arg0, u8 *, 0xC55) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0xC2C) > 0.0f) {
            temp_fv0 = func_80318194(arg0);
            temp_a0 = arg0 + 0x448;
            sp3C = temp_a0;
            func_802C5364(temp_a0, arg1, arg2, &sp48, temp_fv0);
            func_802C53E8(sp3C, arg1, arg2);
        }
        if (M2C_FIELD(arg0, f32 *, 0xC30) > 0.0f) {
            temp_fv0_2 = func_80318194(arg0);
            temp_a0_2 = arg0 + 0x5DC;
            sp3C = temp_a0_2;
            func_802C5364(temp_a0_2, arg1, arg2, &sp48, temp_fv0_2);
            func_802C53E8(sp3C, arg1, arg2);
        }
        if (M2C_FIELD(arg0, f32 *, 0xC34) > 0.0f) {
            temp_fv0_3 = func_80318194(arg0);
            temp_a0_3 = arg0 + 0x770;
            sp3C = temp_a0_3;
            func_802C5364(temp_a0_3, arg1, arg2, &sp48, temp_fv0_3);
            func_802C53E8(sp3C, arg1, arg2);
        }
        if (M2C_FIELD(arg0, f32 *, 0xC38) > 0.0f) {
            temp_fv0_4 = func_80318194(arg0);
            temp_a0_4 = arg0 + 0x904;
            sp3C = temp_a0_4;
            func_802C5364(temp_a0_4, arg1, arg2, &sp48, temp_fv0_4);
            func_802C53E8(sp3C, arg1, arg2);
        }
    }
    temp_fv0_5 = func_80318194(arg0);
    temp_a0_5 = arg0 + 0xA98;
    sp3C = temp_a0_5;
    func_802C5364(temp_a0_5, arg1, arg2, &sp48, temp_fv0_5);
    func_802C53E8(sp3C, arg1, arg2);
}
