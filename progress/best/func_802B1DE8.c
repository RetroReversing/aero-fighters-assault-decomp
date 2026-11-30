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

M2C_UNK func_80200B20(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802D2890(void *, M2C_UNK);             /* extern */
f32 func_803096D8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
extern M2C_UNK D_80326664;
extern M2C_UNK D_80326678;
extern M2C_UNK D_80326698;
extern u8 D_8032AA80;

void func_802B1DE8(u8 *arg0) {
    void *sp24;
    s32 temp_v0;
    u8 temp_v0_7;
    u8 *temp_a2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;

    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(&D_80326664, &D_80326678, &D_80326698, 0x40);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0x89);
    do { func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3); } while (0);
    do { temp_a2 = arg0 + 0x1A4; } while (0);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_a2;
    temp_v0_2 = M2C_FIELD(temp_a2, M2C_UNK **, 0xD8);
    sp24 = temp_a2;
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, s32, void *), 0xA4)(M2C_FIELD(temp_v0_2, s16 *, 0xA0) + temp_a2, M2C_FIELD(arg0, s32 *, 4), temp_a2);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *), 0x1C)(M2C_FIELD(temp_v0_3, s16 *, 0x18) + arg0 + 0x1A4);
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(M2C_FIELD(temp_v0_4, s16 *, 0x98) + arg0 + 0x1A4, 0);
    func_802D2890(sp24, 0x447A0000);
    do { temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0); } while (0);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_5, s16 *, 0xB0) + arg0, 2);
    M2C_FIELD(arg0, f32 *, 0x44) = 4.0f;
    func_80318E00(arg0, func_803096D8(0x447A0000, 2, 1));
    do { temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0); } while (0);
    M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0_6, s16 *, 0xB8) + arg0, 0x32);
    temp_v0_7 = D_8032AA80;
    if (temp_v0_7 == 9) {
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x24, 0x3F800000);
    }
    if (temp_v0_7 == 0xA) {
        func_8021B240(M2C_FIELD(arg0, s32 *, 4), 3, 4, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x364) = 0;
    M2C_FIELD(arg0, s8 *, 0x555) = 0;
}
