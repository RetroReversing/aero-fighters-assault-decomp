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

M2C_UNK func_80228DE0();         /* extern */
extern f32 D_80341520;
extern f32 D_80341524;

void func_802B361C(u8 *arg0, void *arg1) {
    s32 sp34;
    s32 temp_ft2;
    s32 temp_ft2_2;
    s32 temp_ft2_3;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;

    func_80228DE0(arg0 + 0x11D4);
    M2C_FIELD(arg0, s8 *, 0x127C) = 1;
    func_80228DE0(arg0 + 0x12C4, arg1);
    M2C_FIELD(arg0, s8 *, 0x136C) = 1;
    func_80228DE0(arg0 + 0x13B4, arg1);
    M2C_FIELD(arg0, s8 *, 0x145C) = 1;
    func_80228DE0(arg0 + 0xB44, arg1);
    M2C_FIELD(arg0, s8 *, 0xBEC) = 1;
    func_80228DE0(arg0 + 0x14A4, arg1);
    M2C_FIELD(arg0, s8 *, 0x154C) = 1;
    func_80228DE0(arg0 + 0xC34, arg1);
    M2C_FIELD(arg0, s8 *, 0xCDC) = 1;
    temp_ft2 = (s32) (1.0f * 255.0f);
    M2C_FIELD(arg0, s16 *, 0x124E) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x1254) = (s16) temp_ft2;
    temp_ft2_2 = (s32) (0.0f * 255.0f);
    M2C_FIELD(arg0, s16 *, 0x1250) = (s16) (s32) (0.75f * 255.0f);
    M2C_FIELD(arg0, s16 *, 0x1252) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0x1344) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x1434) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0xBC4) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x84) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x7E) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x624) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x61E) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x1342) = (s16) temp_ft2_2;
    temp_ft2_3 = (s32) (0.25f * 255.0f);
    M2C_FIELD(arg0, s16 *, 0x1340) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0x1432) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0x1430) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0xBC2) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0x82) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0x80) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0x622) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0x620) = (s16) temp_ft2_2;
    M2C_FIELD(arg0, s16 *, 0x133E) = (s16) (s32) (D_80341520 * 255.0f);
    M2C_FIELD(arg0, s16 *, 0x142E) = (s16) temp_ft2_3;
    M2C_FIELD(arg0, s16 *, 0xBBE) = (s16) temp_ft2_3;
    M2C_FIELD(arg0, s16 *, 0xBC0) = (s16) (s32) (0.125f * 255.0f);
    M2C_FIELD(arg1, f32 *, 0x38) = (f32) (M2C_FIELD(arg1, f32 *, 0x38) + 500.0f);
    sp34 = temp_ft2;
    func_80228DE0(arg0 + 0x5A4, arg1, temp_ft2_3);
    M2C_FIELD(arg0, s8 *, 0x64C) = 1;
    M2C_FIELD(arg0, s16 *, 0x62A) = 3;
    M2C_FIELD(arg0, s16 *, 0x616) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x618) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x61A) = (s16) temp_ft2;
    M2C_FIELD(arg0, f32 *, 0x62C) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0x38) = (f32) (M2C_FIELD(arg1, f32 *, 0x38) + 200.0f);
    M2C_FIELD(arg0, s16 *, 0x8A) = 3;
    M2C_FIELD(arg0, s16 *, 0x7A) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x78) = (s16) temp_ft2;
    M2C_FIELD(arg0, s16 *, 0x76) = (s16) temp_ft2;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.5f;
    func_80228DE0(arg0 + 4, arg1);
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0xCE0);
    M2C_FIELD(arg0, s8 *, 0xAC) = 1;
    M2C_FIELD(temp_s1, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s1, s16 *, 0x18) + arg0 + 0xC30, 0x40000000);
    temp_s1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1280);
    M2C_FIELD(temp_s1_2, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s1_2, s16 *, 0x18) + arg0 + 0x11D0, 0x40000000);
    temp_s1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1370);
    M2C_FIELD(temp_s1_3, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s1_3, s16 *, 0x18) + arg0 + 0x12C0, 0x40000000);
    temp_s1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1460);
    M2C_FIELD(temp_s1_4, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s1_4, s16 *, 0x18) + arg0 + 0x13B0, 0x40000000);
    temp_s1_5 = M2C_FIELD(arg0, M2C_UNK **, 0xBF0);
    M2C_FIELD(temp_s1_5, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s1_5, s16 *, 0x18) + arg0 + 0xB40, 0x40000000);
    temp_s1_6 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
    M2C_FIELD(temp_s1_6, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s1_6, s16 *, 0x18) + arg0, 0x40000000);
    temp_s1_7 = M2C_FIELD(arg0, M2C_UNK **, 0x650);
    M2C_FIELD(temp_s1_7, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s1_7, s16 *, 0x18) + arg0 + 0x5A0, 0x3F800000);
    temp_s1_8 = M2C_FIELD(arg0, M2C_UNK **, 0x1550);
    M2C_FIELD(temp_s1_8, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s1_8, s16 *, 0x18) + arg0 + 0x14A0, 0);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) D_80341524;
    M2C_FIELD(arg0, f32 *, 0x60C) = (f32) D_80341524;
    M2C_FIELD(arg0, f32 *, 0xBAC) = (f32) D_80341524;
    M2C_FIELD(arg0, f32 *, 0xC9C) = (f32) D_80341524;
    M2C_FIELD(arg0, f32 *, 0x123C) = (f32) D_80341524;
    M2C_FIELD(arg0, f32 *, 0x132C) = (f32) D_80341524;
    M2C_FIELD(arg0, f32 *, 0x141C) = (f32) D_80341524;
    M2C_FIELD(arg0, f32 *, 0x150C) = (f32) D_80341524;
}
