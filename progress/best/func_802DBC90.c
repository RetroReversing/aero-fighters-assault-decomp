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
M2C_UNK func_8022A0D0(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_802C57D8(void *, void *, void *);      /* extern */
M2C_UNK func_802D515C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_802DD03C(void *);                      /* extern */
M2C_UNK func_802FD400(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD40C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD418(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD424(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD430(void *, M2C_UNK);             /* extern */
M2C_UNK func_80316920(s32, void *);                 /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern u8 D_8032AA88;

void func_802DBC90(u8 *arg0) {
    void *sp34;
    void *sp30;
    void *sp2C;
    void *sp28;
    M2C_UNK var_a1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_v0;
    u8 *temp;

    if (D_8032AA88 == 0) {
        var_a1 = 0x74;
    } else {
        var_a1 = 0x6E;
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), var_a1);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(arg0, s32 *, 0x14) = 2;
    M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0, s16 *, 0xB8) + arg0, 1);
    temp = arg0 + 0x498;
    temp_a0 = temp;
    sp34 = temp_a0;
    func_802FD430(temp_a0, 1);
    func_802FD418(temp_a0, 0x40800000);
    func_802FD424(temp_a0, 0x40800000);
    func_802FD400(temp_a0, 0x40C00000);
    func_802FD40C(temp_a0, 0x41100000);
    func_80317114(arg0, 1, 0x3F800000, 0x21, 0x22);
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0x18;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0x1C;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0x1A;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0x1B;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0x19;
    M2C_FIELD(arg0, s8 *, 0x5E8) = 0;
    func_802D515C(arg0 + 0x1A4, 0x41200000, 0x41900000);
    temp_a0_2 = arg0 + 0x548;
    sp34 = temp_a0_2;
    math_mtx4Identity(temp_a0_2);
    temp_a0_3 = arg0 + 0x588;
    sp30 = temp_a0_3;
    math_mtx4Identity(temp_a0_3);
    func_802C49A0(arg0 + 0xEDC, 3, arg0 + 0x668, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C49A0(arg0 + 0x1070, 0xC, arg0 + 0x6A8, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C49A0(arg0 + 0x1204, 0x20, arg0 + 0x6E8, M2C_FIELD(arg0, s32 *, 0x14));
    temp_a0_4 = arg0 + 0x728;
    sp2C = temp_a0_4;
    func_8022A0D0(temp_a0_4, 0, 0x41200000, 0);
    temp_a0_5 = arg0 + 0x1398;
    sp28 = temp_a0_5;
    func_802C49A0(temp_a0_5, 0x16, sp2C, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C57D8(temp_a0_5, arg0, temp_a0_5);
    M2C_FIELD(arg0, f32 *, 0x70) = 480.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 1200.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 600.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 15.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 45.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 20.0f;
    func_8022A0D0(temp_a0_2, 0xC0B28F5C, 0xC0378D50, 0xBE591687);
    func_8022A0D0(temp_a0_3, 0x40B28F5C, 0xC0378D50, 0xBE591687);
    func_80316920(M2C_FIELD(arg0, s32 *, 0x770), sp34);
    func_80316920(M2C_FIELD(arg0, s32 *, 0x774), sp30);
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_802DD03C(arg0);
    M2C_FIELD(arg0, s8 *, 0x968) = 1;
}
