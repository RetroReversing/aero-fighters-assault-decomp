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

M2C_UNK func_8021ACB0(s32, s32);                    /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_802C578C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5798(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57B0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D2704(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D2774(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D2904(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D2910(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D5068(void *, M2C_UNK);             /* extern */
f32 func_803096D8(M2C_UNK, s32, M2C_UNK);           /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK func_80318E74(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E7C(void *, M2C_UNK);             /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_8032AB34;
extern M2C_UNK D_8032AB48;
extern M2C_UNK D_8032AB68;

void func_8030D354(u8 *arg0, s32 arg1) {
int *__repair_home1 = &arg1;
    s32 __repair_unused_frame_0;

    s32 sp74;
    f32 sp70;
    f32 sp6C;
    M2C_UNK sp2C;
    void *sp24;
    void *sp20;
    s32 temp_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;
    int temp;
    int temp2;

    if (M2C_FIELD(arg0, s32 *, 4) == 0xFFFF) {
        temp_v0 = func_8021BA90();
        M2C_FIELD(arg0, s32 *, 4) = temp_v0;
        if (temp_v0 == 0xFFFF) {
            func_80231A24(&D_8032AB34, &D_8032AB48, &D_8032AB68, 0x48);
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_2, s16 *, 0xB0) + arg0, 5);
    math_mtx4Identity(&sp2C);
    func_8022A0D0(&sp2C, 0, 0, 0x40A00000);
    temp2 = *__repair_home1;
    temp = temp2;
    if (temp != 0x14) {
        if ((*__repair_home1) != 0x15) {
            sp24 = arg0 + 0x364;
            sp20 = arg0 + 0x4F8;
        } else {
            sp74 = 0x82;
            sp70 = 7.0f;
            sp6C = func_803096D8(0x41400000, M2C_FIELD(arg0, s32 *, 0x14), 0);
            temp_a0 = arg0 + 0x364;
            sp24 = temp_a0;
            func_802C49A0(temp_a0, 0x29, &sp2C, M2C_FIELD(arg0, s32 *, 0x14));
            temp_a0_2 = arg0 + 0x4F8;
            sp20 = temp_a0_2;
            func_802C49A0(temp_a0_2, 0x2C, &sp2C, M2C_FIELD(arg0, s32 *, 0x14));
        }
    } else {
        sp74 = 0x81;
        sp70 = 3.0f;
        sp6C = func_803096D8(0x40800000, M2C_FIELD(arg0, s32 *, 0x14), 0);
        temp_a0_3 = arg0 + 0x364;
        sp24 = temp_a0_3;
        func_802C49A0(temp_a0_3, 0x2A, &sp2C, M2C_FIELD(arg0, s32 *, 0x14));
        temp_a0_4 = arg0 + 0x4F8;
        sp20 = temp_a0_4;
        func_802C49A0(temp_a0_4, 0x2C, &sp2C, M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_802C578C(sp24, 0x43340000);
    func_802C5798(sp24, 0x42960000);
    func_802C57A4(sp24, 0);
    func_802C57B0(sp24, 0x44480000);
    func_802C578C(sp20, 0x43340000);
    func_802C5798(sp20, 0x42960000);
    func_802C57A4(sp20, 0);
    func_802C57B0(sp20, 0x44160000);
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), sp74);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_v1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v1;
    sp24 = temp_v1;
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *), 0x1C)(M2C_FIELD(temp_v0_3, s16 *, 0x18) + arg0 + 0x1A4);
    do { temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x27C); } while (0);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0_4, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    func_802D2910(sp24, 0x40800000);
    func_802D2704(sp24, 0x40000000);
    func_802D2904(sp24, 0x3F000000);
    func_802D2774(sp24, 1);
    func_802D5068(sp24, 0x40000000);
    M2C_FIELD(arg0, f32 *, 0x44) = sp70;
    func_80318E00(arg0, sp6C);
    do { temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0); } while (0);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, s32), 0xBC)(M2C_FIELD(temp_v0_5, s16 *, 0xB8) + arg0, (*__repair_home1));
    func_80318E7C(arg0, 0);
    func_80318E74(arg0, 2);
}
