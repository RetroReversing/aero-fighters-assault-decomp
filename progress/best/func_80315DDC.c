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

s32 func_8021BA90();
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_802C5708();
void func_802C578C(void *, f32); /* matched callee */
void func_802C5798(void *, f32); /* matched callee */
void func_802C57A4(void *, f32); /* matched callee */
void func_802C57B0(void *, f32); /* matched callee */
void func_802C57CC(void *, f32); /* matched callee */
void func_802D2774();
void func_80318E00(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 func_8021ACB0();
s32 func_8021B838();
s32 func_80231A24();
s32 func_802AA424();
s32 func_802C49A0();
f32 func_803096D8();
extern char D_8032B564[];
extern char D_8032B57C[];
extern char D_8032B6B8[];
extern char D_8032B6CC[];
extern char D_8032B6EC[];
extern s32 D_8032B734;
extern f32 D_80347318;

void func_80315DDC(u8 *arg0) {
    f32 sp5C;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    f32 var_ft3;
    s32 temp_v0;
    s32 var_s1 = 0;
    s32 var_s1_2;
    u8 temp_t3;
    u8 temp_t5;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s1;
    char *var_s0;
    char *var_s0_2;

    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(D_8032B6B8, D_8032B6CC, D_8032B6EC, 0x97);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0x12E);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_s0 = M2C_FIELD(arg0, s32 **, 0x27C);
    temp_s1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, s32 **, 0xC) = temp_s1;
    M2C_FIELD(temp_s0, s32 (**)(void *, s32), 0xA4)(M2C_FIELD(temp_s0, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    func_802D2774(temp_s1, 0U);
    temp_s0_2 = M2C_FIELD(arg0, s32 **, 0x27C);
    M2C_FIELD(temp_s0_2, s32 (**)(void *, s32), 0x24)(M2C_FIELD(temp_s0_2, s16 *, 0x20) + arg0 + 0x1A4, 1);
    temp_s0_3 = M2C_FIELD(arg0, s32 **, 0x27C);
    M2C_FIELD(temp_s0_3, s32 (**)(void *, f32), 0x9C)(M2C_FIELD(temp_s0_3, s16 *, 0x98) + arg0 + 0x1A4, 0.0f);
    temp_s0_4 = M2C_FIELD(arg0, s32 **, 0x1A0);
    M2C_FIELD(temp_s0_4, s32 (**)(void *, s32), 0xB4)(M2C_FIELD(temp_s0_4, s16 *, 0xB0) + arg0, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = 9.0f;
    func_80318E00(arg0, func_803096D8(0x45480000, M2C_FIELD(arg0, s32 *, 0x14), 1));
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 1, M2C_FIELD(arg0, s32 *, 0x14));
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 2, M2C_FIELD(arg0, s32 *, 0x14));
    math_mtx4Identity(&sp5C);
    func_8022A0D0(&sp5C, 0.0f, 0.0f, 35.0f);
    var_s0 = arg0 + 0x2AC;
    do {
        func_802C49A0(var_s0, 0x2E, &sp5C, M2C_FIELD(arg0, s32 *, 0x14));
        func_802C57CC(var_s0, 0.2f);
        func_802C578C(var_s0, 180.0f);
        func_802C5798(var_s0, 45.0f);
        func_802C57A4(var_s0, -45.0f);
        func_802C57B0(var_s0, 4000.0f);
        var_s1 += 0x194;
        var_s0 += 0x194;
    } while (var_s1 < 0x4BC);
    var_s1_2 = 0;
    var_s0_2 = arg0 + 0x768;
    do {
        func_802C49A0(var_s0_2, 0x2D, &sp5C, M2C_FIELD(arg0, s32 *, 0x14));
        func_802C57CC(var_s0_2, 0.33f);
        func_802C578C(var_s0_2, 180.0f);
        func_802C5798(var_s0_2, 45.0f);
        func_802C57A4(var_s0_2, -45.0f);
        func_802C57B0(var_s0_2, 4000.0f);
        var_s1_2 += 0x194;
        var_s0_2 += 0x194;
    } while (var_s1_2 != 0x4BC);
    temp_s0_5 = arg0 + 0xC24;
    func_802C49A0(temp_s0_5, 0x16, &sp5C, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C57CC(temp_s0_5, 1.1f);
    func_802C578C(temp_s0_5, 180.0f);
    func_802C5798(temp_s0_5, 45.0f);
    func_802C57A4(temp_s0_5, -45.0f);
    func_802C5708(temp_s0_5, 2U);
    func_802C57B0(temp_s0_5, 4000.0f);
    M2C_FIELD(arg0, s8 *, 0xDB8) = 1;
    M2C_FIELD(arg0, s8 *, 0xDBA) = 0;
    temp_t3 = *(D_8032B564 + (0 & 0xFF));
    M2C_FIELD(arg0, u8 *, 0xDB9) = temp_t3;
    M2C_FIELD(arg0, f32 *, 0xDBC) = 0.0f;
    temp_t5 = *(D_8032B57C + (temp_t3 & 0xFF));
    var_ft3 = (f32) temp_t5;
    if ((s32) temp_t5 < 0) {
        var_ft3 += 4294967296.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xDC0) = var_ft3;
    temp_s0_6 = M2C_FIELD(arg0, s32 **, 0x1A0);
    M2C_FIELD(arg0, f32 *, 0xDC8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xDC4) = (f32) D_80347318;
    M2C_FIELD(temp_s0_6, s32 (**)(void *, s32), 0xBC)(M2C_FIELD(temp_s0_6, s16 *, 0xB8) + arg0, 0x2E);
    M2C_FIELD(arg0, s8 *, 0xDD4) = 0x37;
    M2C_FIELD(arg0, s8 *, 0xDD5) = 0x30;
    M2C_FIELD(arg0, s8 *, 0xDD6) = 0x1F;
    M2C_FIELD(arg0, s8 *, 0xDF0) = 0;
    M2C_FIELD(arg0, s8 *, 0xDF1) = 0;
    M2C_FIELD(arg0, s8 *, 0xDBB) = 0;
}
