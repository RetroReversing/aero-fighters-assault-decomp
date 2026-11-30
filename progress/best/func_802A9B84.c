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

f32 func_80222E50();                                /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
void *func_802A8C48(void *);                        /* extern */
M2C_UNK func_802AFFF8(void *, f32);                 /* extern */
M2C_UNK func_802BBE70(void *, void *, void *, M2C_UNK); /* extern */
M2C_UNK func_802BCE4C(void *, M2C_UNK);             /* extern */
s32 func_802CD7A8(void *, M2C_UNK);                 /* extern */
s32 func_802CD7B8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_802D1AD0();                            /* extern */
M2C_UNK func_802D71AC();                            /* extern */
M2C_UNK func_802E4E24(void *, u8, M2C_UNK);         /* extern */
M2C_UNK func_802E53B0(void *);                      /* extern */
M2C_UNK func_802E756C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802E790C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802E7DA0(void *, M2C_UNK);             /* extern */
u8 func_802FB134(void *, M2C_UNK);                  /* extern */
u8 func_802FC87C(void *, M2C_UNK);                  /* extern */
s32 func_802FC8CC(void *, M2C_UNK);                 /* extern */
s16 func_8030A438();                          /* extern */
M2C_UNK func_80317CF8();                            /* extern */
M2C_UNK func_80318C14(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E14(void *, s32);                 /* extern */
M2C_UNK func_80320C88();                            /* extern */
extern M2C_UNK D_80326030;
extern u8 D_8032AA80;
extern M2C_UNK D_80348B50;
extern u8 D_80348B9B;

void func_802A9B84(u8 *arg0) {
    s32 sp30;
    void *sp28;
    void *sp24;
    void *sp20;
    f32 temp_fv0;
    s32 temp_v0_4;
    u8 temp_v0_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_5;
    u8 *temp_v1;
    u8 *var_v1;

    M2C_FIELD(arg0, s32 *, 0x32A4) = 3;
    M2C_FIELD(arg0, s8 *, 0x32B8) = 0;
    temp_fv0 = func_80222E50();
    M2C_FIELD(arg0, f32 *, 0x32B0) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x32A8) = temp_fv0;
    M2C_FIELD(arg0, s8 *, 0x3628) = 0;
    M2C_FIELD(arg0, s8 *, 0x8A8) = 0;
    M2C_FIELD(arg0, f32 *, 0x32B4) = 6.0f;
    if (M2C_FIELD(arg0, u8 *, 0x3344) != 0) {
        M2C_FIELD(arg0, s16 *, 0x362A) = func_8030A438();
    }
    var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
    if (var_v1 == NULL) {
        temp_v0 = func_802A8C48(arg0);
        M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = temp_v0;
        var_v1 = temp_v0;
    }
    temp_v0_2 = M2C_FIELD(var_v1, M2C_UNK **, 0x6C);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, void *, f32), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + var_v1, arg0, M2C_FIELD(arg0, f32 *, 0x32A8));
    func_80320C88();
    func_802D71AC();
    func_80317CF8();
    func_802D1AD0();
    temp_a0 = arg0 + 0x365C;
    sp24 = temp_a0;
    func_802E53B0(temp_a0);
    temp_a0_2 = arg0 + 0x4E3C;
    sp20 = temp_a0_2;
    func_802E53B0(temp_a0_2);
    func_80224CA8(6);
    temp_v0_3 = D_8032AA80;
    if ((s32) temp_v0_3 < 0x10) {
        temp_a0_3 = arg0 + 0x340C;
        if (temp_v0_3 == 0xC) {
            sp28 = temp_a0_3;
            func_802E4E24(sp24, func_802FC87C(temp_a0_3, 1), 1);
            func_80318E14(sp24, func_802FC8CC(temp_a0_3, 1) & 0xFFFF);
        } else {
            temp_a0_4 = arg0 + 0x3350;
            if (M2C_FIELD(arg0, u8 *, 0x3344) != 0) {
                M2C_FIELD(arg0, s16 *, 0x362A) = func_8030A438(temp_a0_4);
                M2C_FIELD(&D_80348B50, s32 *, 4) = (s32) M2C_FIELD(&D_80348B50, s32 *, 0x54);
                func_802E4E24(sp24, M2C_FIELD(&D_80348B50, u8 *, 0x6C), 1);
            } else {
                func_802E4E24(sp24, func_802FB134(temp_a0_4, 1), 1);
            }
            func_80318E14(sp24, (D_80348B9B + 1) & 0xFFFF);
        }
        func_80318C14(sp24, 0);
        func_802E756C(sp24, 1);
        temp_a0_5 = arg0 + 0x4B88;
        if (D_8032AA80 == 0xC) {
            temp_a0_6 = arg0 + 0x4B88;
            sp28 = temp_a0_6;
            func_802BBE70(temp_a0_6, arg0, sp24, 0);
        } else {
            sp28 = temp_a0_5;
            func_802BBE70(temp_a0_5, arg0, sp24, 0);
        }
        func_802BCE4C(sp28, 1);
        M2C_FIELD(arg0, s32 *, 0x4E18) = 5;
        M2C_FIELD(arg0, M2C_UNK **, 0x4E1C) = sp24;
    }
    temp_a0_7 = arg0 + 0x340C;
    if (temp_v0_3 == 0xC) {
        sp28 = temp_a0_7;
        func_802E4E24(sp20, func_802FC87C(temp_a0_7, 2), 1);
        func_802E756C(sp20, 1);
        func_80318E14(sp20, func_802FC8CC(temp_a0_7, 2) & 0xFFFF);
        func_80318C14(sp20, 1);
        temp_a0_8 = arg0 + 0x6368;
        sp28 = temp_a0_8;
        func_802BBE70(temp_a0_8, arg0, sp20, 1);
        func_802BCE4C(temp_a0_8, 1);
        M2C_FIELD(arg0, s32 *, 0x65B4) = 5;
        temp_a0_9 = arg0 + 0x32BC;
        M2C_FIELD(arg0, M2C_UNK **, 0x4E1C) = sp24;
        sp28 = temp_a0_9;
        if (func_802CD7A8(temp_a0_9, 2) == 0) {
            func_802E7DA0(sp24, 0x186A0);
        }
        if (func_802CD7A8(sp28, 3) == 0) {
            func_802E790C(sp24, 0x186A0);
        }
        if (func_802CD7B8(sp28, 2) == 0) {
            func_802E7DA0(sp20, 0x186A0);
        }
        if (func_802CD7B8(sp28, 3) == 0) {
            func_802E790C(sp20, 0x186A0);
        }
        temp_v0_4 = func_802CD7A8(sp28, 1);
        if (temp_v0_4 != 0) {
            if (temp_v0_4 != 1) {
                if (temp_v0_4 != 2) {

                } else {
                    sp30 = 0x12C;
                }
            } else {
                sp30 = 0x258;
            }
        } else {
            sp30 = 0xE10;
        }
        func_802AFFF8(arg0, (f32) sp30);
    }
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
    if (temp_v1 != NULL) {
        temp_v0_5 = M2C_FIELD(temp_v1, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, void *, f32, void *), 0x4C)(M2C_FIELD(temp_v0_5, s16 *, 0x48) + temp_v1, arg0, M2C_FIELD(arg0, f32 *, 0x32A8), sp24);
    } else {
        func_80231A24(&D_80326030);
    }
    M2C_FIELD(arg0, s32 *, 0x7170) = 0;
}
