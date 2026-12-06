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

s32 func_802AACB0(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_802AFEF0(s32, void *, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_802C6350(s32, M2C_UNK *);              /* extern */
f32 func_802D2574(void *);                          /* extern */
M2C_UNK func_8030003C(void *);                      /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_80329314;
extern s32 D_8032B734;
extern f32 D_80344E20;

void func_802FFAB0(u8 *arg0, f32 arg1, f32 arg2) {
    s32 *__base_D_8032B734;
    M2C_UNK sp38;
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + arg0 + 0x1A4, &sp38);
    if (M2C_FIELD(arg0, s32 *, 0x364) != 1) {
        func_80317114(arg0, 0x35, 0x3F800000, 0xFF, 0xFF);
    } else {
        func_80317114(arg0, 0xFF, 0x3F800000, 0xFF, 0xFF);
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x364);
    if (temp_v0_2 == 1) {
        if ((D_80344E20 <= arg1) && (M2C_FIELD(arg0, u8 *, 0x36C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x364) = 2;
        func_802AFEF0((*__base_D_8032B734), arg0, 0xC2680000, 0xC451C000, 49.0f);
    }
    } else {
        if (temp_v0_2 != 2) {
            if (temp_v0_2 != 3) {
                return;
            }
            if (D_80329314 != 0) {
                func_802C6350(D_80329314, &sp38);
            }
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
            M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, f32), 0x9C)(M2C_FIELD(temp_v0_3, s16 *, 0x98) + arg0 + 0x1A4, func_802D2574(arg0 + 0x1A4) + (3.0f * arg2));
            M2C_FIELD(arg0, f32 *, 0x368) = (f32) (M2C_FIELD(arg0, f32 *, 0x368) + arg2);
        } else {
            temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
            M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, f32), 0x9C)(M2C_FIELD(temp_v0_4, s16 *, 0x98) + arg0 + 0x1A4, 0.0f);
            __base_D_8032B734 = D_8032B734;
            D_80329314 = func_802AACB0((*__base_D_8032B734), &sp38);
            func_8030003C(arg0);
            M2C_FIELD(arg0, s32 *, 0x364) = 3;
            M2C_FIELD(arg0, f32 *, 0x368) = 0.0f;
        }
    }
}
