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

M2C_UNK func_8021ACB0(s32, s32, s32);               /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021BA1C(s32, M2C_UNK);                /* extern */
s32 func_8021BA90(s32);                             /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK32, M2C_UNK32); /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_802C578C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5798(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57B0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57BC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D5074(void *, M2C_UNK);             /* extern */
f32 func_803096D8(f32, s32, M2C_UNK);               /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK func_80318E7C(void *, M2C_UNK);             /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK32 D_80341644;
extern M2C_UNK32 D_80341648;
extern M2C_UNK32 D_8034164C;
extern M2C_UNK32 D_80341650;
extern M2C_UNK32 D_80341654;
extern f32 D_80341658;

void func_802B3EE4(u8 *arg0, s32 arg1) {
int *__repair_home1 = &arg1;

    f32 sp74;
    M2C_UNK sp34;
    M2C_UNK32 sp30;
    M2C_UNK32 sp2C;
    void *sp20;
    s32 temp_v0;
    s32 var_a2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1;

    var_a2 = M2C_FIELD(arg0, s32 *, 4);
    if (var_a2 == 0xFFFF) {
        temp_v0 = func_8021BA90(var_a2);
        M2C_FIELD(arg0, s32 *, 4) = temp_v0;
        var_a2 = temp_v0;
    }
    func_8021ACB0(var_a2, (*__repair_home1), var_a2);
    if ((*__repair_home1) == 0x54) {
        func_8021BA1C(M2C_FIELD(arg0, s32 *, 4), 3);
    } else {
        func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    }
    if ((*__repair_home1) != 0x88) {
        if ((*__repair_home1) != 0x68) {
            if ((*__repair_home1) != 0x69) {
                if ((*__repair_home1) != 0x86) {
                    if ((*__repair_home1) != 0x87) {
                        if ((*__repair_home1) != 0x54) {

                        } else {
                            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                            M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK, s32), 0xBC)(M2C_FIELD(temp_v0_2, s16 *, 0xB8) + arg0, 0x21, (*__repair_home1));
                            M2C_FIELD(arg0, f32 *, 0x44) = 7.0f;
                            sp74 = 12.0f;
                            sp30 = D_80341654;
                            goto block_18;
                        }
                    } else {
                        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK, s32), 0xBC)(M2C_FIELD(temp_v0_3, s16 *, 0xB8) + arg0, 0x1D, (*__repair_home1));
                        M2C_FIELD(arg0, f32 *, 0x44) = 7.0f;
                        sp74 = 12.0f;
                        sp30 = D_80341650;
                        sp2C = 0xBF000000;
                    }
                } else {
                    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK, s32), 0xBC)(M2C_FIELD(temp_v0_4, s16 *, 0xB8) + arg0, 0x1C, (*__repair_home1));
                    M2C_FIELD(arg0, f32 *, 0x44) = 2.0f;
                    sp74 = 32.0f;
                    sp30 = D_8034164C;
                    sp2C = 0xBF000000;
                }
            } else {
                temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK, s32), 0xBC)(M2C_FIELD(temp_v0_5, s16 *, 0xB8) + arg0, 0x1B, (*__repair_home1));
                M2C_FIELD(arg0, f32 *, 0x44) = 1.0f;
                sp74 = 64.0f;
                sp30 = D_80341648;
block_18:
                sp2C = 0xBF000000;
            }
        } else {
            temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK, s32), 0xBC)(M2C_FIELD(temp_v0_6, s16 *, 0xB8) + arg0, 0x11, (*__repair_home1));
            M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
            sp74 = 8.0f;
            sp30 = 0x40A00000;
            sp2C = 0xBF800000;
        }
    } else {
        temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, M2C_UNK, s32), 0xBC)(M2C_FIELD(temp_v0_7, s16 *, 0xB8) + arg0, 0x1E, (*__repair_home1));
        M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
        sp74 = 8.0f;
        sp30 = D_80341644;
        sp2C = 0xBF000000;
    }
    temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_v1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v1;
    sp20 = temp_v1;
    M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *), 0x1C)(M2C_FIELD(temp_v0_8, s16 *, 0x18) + arg0 + 0x1A4);
    temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_9, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0_9, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(M2C_FIELD(temp_v0_10, s16 *, 0x98) + arg0 + 0x1A4, 0x42700000);
    func_802D5074(sp20, 1);
    temp_v0_11 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_11, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_11, s16 *, 0xB0) + arg0, 5);
    func_80318E00(arg0, func_803096D8(sp74, M2C_FIELD(arg0, s32 *, 0x14), 0));
    func_80318E7C(arg0, 0);
    M2C_FIELD(arg0, f32 *, 0x698) = (f32) D_80341658;
    M2C_FIELD(arg0, f32 *, 0x69C) = (f32) D_80341658;
    M2C_FIELD(arg0, f32 *, 0x690) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x694) = 0.0f;
    math_mtx4Identity(&sp34);
    func_8022A0D0(&sp34, 0, sp30, sp2C);
    temp_a0 = arg0 + 0x364;
    sp20 = temp_a0;
    func_802C49A0(temp_a0, 0x29, &sp34, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C578C(sp20, 0x43340000);
    func_802C5798(sp20, 0x42340000);
    func_802C57A4(sp20, 0xC2960000);
    func_802C57B0(sp20, 0x443B8000);
    if ((*__repair_home1) == 0x54) {
        func_802C57BC(sp20, 0);
    }
    temp_a0_2 = arg0 + 0x4F8;
    sp20 = temp_a0_2;
    func_802C49A0(temp_a0_2, 0x2C, &sp34, M2C_FIELD(arg0, s32 *, 0x14));
    if (((*__repair_home1) == 0x69) || ((*__repair_home1) == 0x54)) {
        func_802C57BC(sp20, 0);
    } else {
        func_802C57BC(sp20, 0x3E8);
    }
    func_802C57CC(sp20, 0x40800000);
    func_802C578C(sp20, 0x43340000);
    func_802C5798(sp20, 0x42960000);
    func_802C57A4(sp20, 0xC2960000);
    func_802C57B0(sp20, 0x443B8000);
    if (((*__repair_home1) == 0x88) || ((*__repair_home1) == 0x54)) {
        M2C_FIELD(arg0, s8 *, 0x68C) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x68C) = 1;
}
