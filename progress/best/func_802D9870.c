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

M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C578C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5798(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57B0(void *, f32);                 /* extern */
M2C_UNK func_802C57CC(void *, f32);                 /* extern */
M2C_UNK func_802D2774(void *, M2C_UNK);             /* extern */
f32 func_803096D8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_80327B14;
extern f32 D_803439C0;

void func_802D9870(u8 *arg0) {
    M2C_UNK sp90;
    M2C_UNK sp6C;
    f32 temp_fs2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s1;
    u8 *var_s0;

    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    func_8021ACB0(temp_v0, 0x11D);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_v0_2 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x280) = temp_v0_2;
    func_8021ACB0(temp_v0_2, 0x11E);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x280), 3);
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_s1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_s1;
    M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(temp_s0, s16 *, 0x20) + arg0 + 0x1A4, 1);
    temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_s0_2, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    func_802D2774(temp_s1, 1);
    temp_s0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_3, s16 *, 0xB0) + arg0, 5);
    M2C_FIELD(arg0, f32 *, 0x44) = 5.0f;
    func_80318E00(arg0, func_803096D8(0x43000000, 5, 1));
    math_mtx4Identity(&sp90);
    func_8022A0D0(&sp90, 0, 0, 0x42600000);
    temp_s0_4 = arg0 + 0x740;
    func_802C49A0(temp_s0_4, 0x30, &sp90, 5);
    func_802C578C(temp_s0_4, 0x43340000);
    func_802C5798(temp_s0_4, 0x42960000);
    func_802C57A4(temp_s0_4, 0);
    func_802C57B0(temp_s0_4, 1000.0f);
    func_802C57CC(temp_s0_4, 12.5f);
    M2C_MEMCPY_ALIGNED(&sp6C, &D_80327B14, 0x24);
    temp_fs2 = D_803439C0;
    var_s2 = 0;
    var_s0 = arg0 + 0x284;
    do {
        math_mtx4Identity(&sp90);
        func_8022A0D0(&sp90, M2C_FIELD(((M2C_UNK *)((u8 *)&sp6C + var_s2 * 48)), s32 *, 0), M2C_FIELD(((M2C_UNK *)((u8 *)&sp6C + var_s2 * 48)), s32 *, 4), M2C_FIELD(((M2C_UNK *)((u8 *)&sp6C + var_s2 * 48)), s32 *, 8));
        func_802C49A0(var_s0, 0x2E, &sp90, 5);
        func_802C578C(var_s0, 0x43340000);
        func_802C5798(var_s0, 0x42960000);
        func_802C57A4(var_s0, 0x41200000);
        func_802C57B0(var_s0, temp_fs2);
        func_802C57CC(var_s0, 3.0f + ((f32) var_s2 * 3.0f));
        var_s2 += 1;
        var_s0 += 0x194;
    } while (var_s2 != 3);
    temp_s0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_s0_5, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_s0_5, s16 *, 0xB8) + arg0, 0x1F);
}
