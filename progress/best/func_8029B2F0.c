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

M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8028C384(s32, s32, s32, s32);          /* extern */
M2C_UNK func_8029C4F4(s32, s32);                    /* extern */
s32 func_802AA424(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
void *func_802AB4F0(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C578C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5798(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57B0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802E7868(void *);                      /* extern */
f32 func_803096D8(M2C_UNK, s32, M2C_UNK);           /* extern */
M2C_UNK func_803142B4(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, f32, M2C_UNK, f32);   /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK func_80318E74(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E7C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E84(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E94(void *, M2C_UNK);             /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_803245B4;
extern M2C_UNK D_803245C8;
extern M2C_UNK D_803245E8;
extern s32 D_8032B734;
extern f32 D_8034052C;
extern f32 D_80340530;
extern f32 D_80340534;

void func_8029B2F0(u8 *arg0) {
    s32 subroutine_arg1;
    M2C_UNK sp50;
    f32 sp48;
    f32 sp44;
    M2C_UNK32 sp40;
    void *sp34;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    if (M2C_FIELD(arg0, u8 *, 0x151C) == 0) {
        temp_v0 = func_8021BA90();
        M2C_FIELD(arg0, s32 *, 0x1518) = temp_v0;
        if (temp_v0 == 0xFFFF) {
            func_80231A24(&D_803245B4, &D_803245C8, &D_803245E8, 0x181);
        }
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_v0_2 == 0x28) {
            func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x1518), 0xAE);
            func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 7, 1);
            func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 5, 1);
            func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 2, 1);
            func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 3, 1);
            func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 8, 1);
            func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 6, 1);
            func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 1, 1);
            func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 4, 1);
            temp_v0_3 = func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0xF, 1);
            sp40 = 0;
            sp44 = 0.0f;
            sp48 = 15.0f;
            func_8028C384(temp_v0_3, subroutine_arg1, M2C_FIELD(&sp40, s32 *, 4), M2C_FIELD(&sp40, s32 *, 8));
            func_8028C384(func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0x10, 1), subroutine_arg1, M2C_FIELD(&sp40, s32 *, 4), M2C_FIELD(&sp40, s32 *, 8));
            func_8028C384(func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0x11, 1), subroutine_arg1, M2C_FIELD(&sp40, s32 *, 4), M2C_FIELD(&sp40, s32 *, 8));
            func_8021B838(M2C_FIELD(arg0, s32 *, 0x1518), 2);
        } else if (temp_v0_2 == 0x29) {
            func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x1518), 0xAF);
            func_8021B838(M2C_FIELD(arg0, s32 *, 0x1518), 3);
        }
        M2C_FIELD(arg0, u8 *, 0x151C) = 1U;
    }
    func_8029C4F4(M2C_FIELD(arg0, s32 *, 0x1518), M2C_FIELD(arg0, s32 *, 0x18));
    math_mtx4Identity(&sp50);
    func_8022A0D0(&sp50, 0x41200000, 0x436F0000, 0x41900000);
    func_802D0154(&sp50, 0xBFC90FE0, 0x7A);
    temp_a0 = arg0 + 0x300;
    sp34 = temp_a0;
    func_802C49A0(temp_a0, 0x33, &sp50, 1);
    func_802C57B0(sp34, 0x44160000);
    func_802C578C(sp34, 0x42B40000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0);
    math_mtx4Identity(&sp50);
    func_8022A0D0(&sp50, 0xC1200000, 0x436F0000, 0x41900000);
    func_802D0154(&sp50, 0x3FC90FE0, 0x7A);
    temp_a0_2 = arg0 + 0x494;
    sp34 = temp_a0_2;
    func_802C49A0(temp_a0_2, 0x33, &sp50, 1);
    func_802C57B0(sp34, 0x44160000);
    func_802C578C(sp34, 0x42B40000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0);
    math_mtx4Identity(&sp50);
    func_8022A0D0(&sp50, 0xC1700000, 0, 0x41900000);
    func_802D0154(&sp50, 0x3FC90FE0, 0x7A);
    temp_a0_3 = arg0 + 0x628;
    sp34 = temp_a0_3;
    func_802C49A0(temp_a0_3, 0x33, &sp50, 1);
    func_802C57B0(sp34, 0x44160000);
    func_802C578C(sp34, 0x42B40000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0);
    math_mtx4Identity(&sp50);
    func_8022A0D0(&sp50, 0x41700000, 0, 0x41900000);
    func_802D0154(&sp50, 0xBFC90FE0, 0x7A);
    temp_a0_4 = arg0 + 0x7BC;
    sp34 = temp_a0_4;
    func_802C49A0(temp_a0_4, 0x33, &sp50, 1);
    func_802C57B0(sp34, 0x44160000);
    func_802C578C(sp34, 0x42B40000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0);
    math_mtx4Identity(&sp50);
    func_8022A0D0(&sp50, 0x41700000, 0xC1F00000, 0x41900000);
    func_802D0154(&sp50, 0xBFC90FE0, 0x7A);
    temp_a0_5 = arg0 + 0x950;
    sp34 = temp_a0_5;
    func_802C49A0(temp_a0_5, 0x33, &sp50, 1);
    func_802C57B0(sp34, 0x44160000);
    func_802C578C(sp34, 0x42B40000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0);
    math_mtx4Identity(&sp50);
    func_8022A0D0(&sp50, 0xC1700000, 0xC1F00000, 0x41900000);
    func_802D0154(&sp50, 0x3FC90FE0, 0x7A);
    temp_a0_6 = arg0 + 0xAE4;
    sp34 = temp_a0_6;
    func_802C49A0(temp_a0_6, 0x33, &sp50, 1);
    func_802C57B0(sp34, 0x44160000);
    func_802C578C(sp34, 0x42B40000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0);
    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_v0_4 == 0x28) {
        math_mtx4Identity(&sp50);
        func_8022A0D0(&sp50, 0, 0x41F00000, 0x41900000);
        func_803142B4(arg0 + 0xFA0, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x14, 0x15, 0);
        math_mtx4Identity(&sp50);
        func_8022A0D0(&sp50, 0, 0x41200000, 0x41D00000);
        func_803142B4(arg0 + 0x1140, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x18, 0x19, 0);
        math_mtx4Identity(&sp50);
        func_8022A0D0(&sp50, 0, 0xC2480000, 0x41900000);
        func_802D0154(&sp50, 0x40490FE0, 0x7A);
        func_803142B4(arg0 + 0x12E0, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x1C, 0x1D, 0);
    } else if (temp_v0_4 == 0x29) {
        math_mtx4Identity(&sp50);
        func_8022A0D0(&sp50, 0, 0x41F00000, 0x41900000);
        func_803142B4(arg0 + 0xFA0, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x16, 0x17, 0);
        math_mtx4Identity(&sp50);
        func_8022A0D0(&sp50, 0, 0x41200000, 0x41D00000);
        func_803142B4(arg0 + 0x1140, 0x2F, &sp50, 1, M2C_FIELD(arg0, s32 *, 0x1518), 0x1A, 0x1B, 0);
        temp_v0_5 = func_802AB4F0(D_8032B734, 0x11);
        M2C_FIELD(arg0, M2C_UNK **, 0x14D0) = temp_v0_5;
        temp_v1 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1, s16 *, 0xB0) + temp_v0_5, 1);
        func_80318E74(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 4);
        func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 2);
        func_80318E84(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 2);
        func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 2);
        func_80318D84(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), D_8034052C, 0, D_8034052C);
        func_80318C1C(M2C_FIELD(arg0, M2C_UNK **, 0x14D0), 0);
        func_802E7868(M2C_FIELD(arg0, M2C_UNK **, 0x14D0));
        temp_v0_6 = func_802AB4F0(D_8032B734, 0x11);
        M2C_FIELD(arg0, M2C_UNK **, 0x14D4) = temp_v0_6;
        temp_v1_2 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1_2, s16 *, 0xB0) + temp_v0_6, 1);
        func_80318E74(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 4);
        func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 2);
        func_80318E84(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 2);
        func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 2);
        func_80318D84(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), D_80340530, 0, D_80340530);
        func_80318C1C(M2C_FIELD(arg0, M2C_UNK **, 0x14D4), 0);
        func_802E7868(M2C_FIELD(arg0, M2C_UNK **, 0x14D4));
        temp_v0_7 = func_802AB4F0(D_8032B734, 0x11);
        M2C_FIELD(arg0, M2C_UNK **, 0x14D8) = temp_v0_7;
        temp_v1_3 = M2C_FIELD(temp_v0_7, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1_3, s16 *, 0xB0) + temp_v0_7, 1);
        func_80318E74(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 4);
        func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 2);
        func_80318E84(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 2);
        func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 2);
        func_80318D84(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), D_80340534, 0, D_80340534);
        func_80318C1C(M2C_FIELD(arg0, M2C_UNK **, 0x14D8), 0);
        func_802E7868(M2C_FIELD(arg0, M2C_UNK **, 0x14D8));
        temp_v0_8 = func_802AB4F0(D_8032B734, 0x11);
        M2C_FIELD(arg0, M2C_UNK **, 0x14DC) = temp_v0_8;
        temp_v1_4 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1_4, s16 *, 0xB0) + temp_v0_8, 1);
        func_80318E74(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 4);
        func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 2);
        func_80318E84(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 2);
        func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 2);
        func_80318D84(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 20000.0f, 0, 20000.0f);
        func_80318C1C(M2C_FIELD(arg0, M2C_UNK **, 0x14DC), 0);
        func_802E7868(M2C_FIELD(arg0, M2C_UNK **, 0x14DC));
    }
    math_mtx4Identity(&sp50);
    func_8022A0D0(&sp50, 0x41700000, 0xC1700000, 0x41900000);
    func_802D0154(&sp50, 0xBFC90FE0, 0x7A);
    temp_a0_7 = arg0 + 0xC78;
    sp34 = temp_a0_7;
    func_802C49A0(temp_a0_7, 0x30, &sp50, 1);
    func_802C57CC(sp34, 0x41A00000);
    func_802C578C(sp34, 0x42B40000);
    func_802C5798(sp34, 0x41F00000);
    func_802C57A4(sp34, 0x40A00000);
    math_mtx4Identity(&sp50);
    func_8022A0D0(&sp50, 0xC1700000, 0xC1700000, 0x41900000);
    func_802D0154(&sp50, 0x3FC90FE0, 0x7A);
    temp_a0_8 = arg0 + 0xE0C;
    sp34 = temp_a0_8;
    func_802C49A0(temp_a0_8, 0x30, &sp50, 1);
    func_802C57CC(sp34, 0x41A00000);
    func_802C578C(sp34, 0x42B40000);
    func_802C5798(sp34, 0x41F00000);
    func_802C57A4(sp34, 0x40A00000);
    func_80318E00(arg0, func_803096D8(0x447A0000, M2C_FIELD(arg0, s32 *, 0x14), 1));
    M2C_FIELD(arg0, f32 *, 0x1480) = func_803096D8(0x43480000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14A4) = func_803096D8(0x42A00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14A8) = func_803096D8(0x42A00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14AC) = func_803096D8(0x42A00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14B0) = func_803096D8(0x42A00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x149C) = func_803096D8(0x42F00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x14A0) = func_803096D8(0x42F00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1484) = func_803096D8(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1488) = func_803096D8(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x148C) = func_803096D8(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1490) = func_803096D8(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1494) = func_803096D8(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x1498) = func_803096D8(0x42800000, M2C_FIELD(arg0, s32 *, 0x14), 1);
}
