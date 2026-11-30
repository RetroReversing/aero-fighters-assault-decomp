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

M2C_UNK func_8021BA1C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80228DE0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_802297A8(M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, f32, M2C_UNK); /* extern */
M2C_UNK func_80287DF8(s32, f32);                    /* extern */
s32 func_802AA268(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802AB0D4(void *);                      /* extern */
M2C_UNK func_802AB150(void *, void *);              /* extern */
M2C_UNK func_802AB584(void *, void *, M2C_UNK);     /* extern */
s32 func_802AECE0(void *, void *);                  /* extern */
void *func_802AED18(void *);                        /* extern */
s32 func_802AED6C(void *, M2C_UNK);                 /* extern */
void *func_802AEDD4();       /* extern */
f32 func_802AEE88(void *, M2C_UNK32, f32);          /* extern */
s32 func_802AF29C(void *, M2C_UNK *, M2C_UNK *, M2C_UNK, f32, s32, s32); /* extern */
M2C_UNK func_802AFEC8(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_802AFEF0(void *, void *, M2C_UNK32, M2C_UNK32, f32); /* extern */
s32 func_802B0004(void *, f32);                     /* extern */
s32 func_802B01E0(void *, f32);                     /* extern */
M2C_UNK func_802B02B0(void *, f32, s32 *, s32 *);   /* extern */
M2C_UNK func_802BCE4C(s32, M2C_UNK);                /* extern */
M2C_UNK func_802C5364(void *, f32, s32, M2C_UNK *, f32); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
f32 func_802D2574(void *);                          /* extern */
f32 func_802D25E0(void *);                          /* extern */
M2C_UNK func_802D2968(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D645C(void *, f32);                 /* extern */
M2C_UNK func_802DAB10(void *, s32);                 /* extern */
M2C_UNK func_802DABD0(void *, s32);                 /* extern */
M2C_UNK func_802DFB18(void *, s32, M2C_UNK *);      /* extern */
M2C_UNK func_802E4034(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802E7914(void *);                      /* extern */
M2C_UNK func_802E7DF8(void *);                      /* extern */
M2C_UNK func_802E7E30(void *);                      /* extern */
M2C_UNK func_802E7E68(void *);                      /* extern */
M2C_UNK func_802E8628(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD264(void *, void *);              /* extern */
s32 func_803021B8(void *, void *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80302394(void *, void *);              /* extern */
M2C_UNK func_80302558(void *, void *, M2C_UNK *);   /* extern */
M2C_UNK func_803026EC(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_80302908(void *, s32, f32, M2C_UNK);   /* extern */
M2C_UNK func_803036F8(void *, M2C_UNK, M2C_UNK32);  /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
s32 func_80309D2C();                                /* extern */
s32 func_8030A56C(s32, u8);                         /* extern */
M2C_UNK func_8030C9EC(u8);                          /* extern */
M2C_UNK func_803169EC(void *, M2C_UNK);             /* extern */
f32 func_803173C4(void *, void *);                  /* extern */
s32 func_80317D90(void *);                          /* extern */
f32 func_80318100(void *, void *);                  /* extern */
f32 func_80318194();                          /* extern */
f32 func_803181E8(void *);                          /* extern */
f32 func_80318490(void *, void *);                  /* extern */
s32 func_80318784(void *);                          /* extern */
s32 func_803187BC(void *, f32, s32);                /* extern */
f32 func_80319220(void *, void *);                  /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_80327C38;
extern u8 D_8032AA80;
extern u8 *D_8032B734;
extern f32 D_80343F0C;
extern f32 D_80343F10;
extern f32 D_80343F14;
extern f32 D_80343F18;
extern f32 D_80343F1C;
extern f32 D_80343F20;
extern f32 D_80343F24;
extern f32 D_80343F28;
extern f32 D_80343F2C;
extern f32 D_80343F30;
extern f32 D_80343F34;
extern f32 D_80343F38;
extern f32 D_80343F3C;
extern f32 D_80343F40;
extern f32 D_80343F44;
extern f32 D_80343F48;
extern f32 D_80343F4C;
extern f32 D_80343F50;
extern f32 D_80343F54;
extern f32 D_80343F58;
extern f32 D_80343F5C;
extern f32 D_80343F60;
extern f32 D_80343F64;
extern u8 D_80348B9A;
extern u8 D_80348B9F;

s32 func_802E557C(u8 *arg0, f32 arg1, s32 arg2) {
int *__repair_home2 = &arg2;

    s32 sp3D0;
    s32 sp3D4;
    s32 sp1C0[16];
    s32 sp2A0;
    s32 sp2A4;
    s32 sp260;
    s32 sp264;
    s32 sp2A8;
    s32 sp268;
    s32 sp3CC;
    s32 sp3DC;
    M2C_UNK sp39C;
    M2C_UNK sp35C;
    M2C_UNK sp31C;
    M2C_UNK sp2DC;
    f32 sp2D8;
    f32 sp2D4;
    s32 sp2CC;
    s32 sp2C8;
    M2C_UNK sp270;
    M2C_UNK sp230;
    s32 sp228;
    s32 sp218;
    f32 sp1E4;
    f32 sp1B8;
    M2C_UNK32 sp1B4;
    M2C_UNK32 sp1B0;
    M2C_UNK sp180;
    M2C_UNK sp140;
    f32 sp134;
    M2C_UNK32 sp130;
    M2C_UNK32 sp12C;
    M2C_UNK spFC;
    M2C_UNK spBC;
    f32 sp94;
    f32 sp90;
    M2C_UNK32 sp8C;
    M2C_UNK sp5C;
    M2C_UNK *sp58;
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    M2C_UNK var_a2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs0_7;
    f32 temp_fs0_8;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs1_4;
    f32 temp_fs1_5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 var_fv0;
    s16 var_s1;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_t3;
    s32 temp_v0_12;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1_2;
    u8 temp_s1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a2;
    u8 *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a3;
    void *temp_a3_10;
    void *temp_a3_11;
    void *temp_a3_12;
    void *temp_a3_13;
    void *temp_a3_14;
    void *temp_a3_15;
    u8 *temp_a3_16;
    u8 *temp_a3_17;
    void *temp_a3_18;
    void *temp_a3_19;
    void *temp_a3_2;
    void *temp_a3_3;
    void *temp_a3_4;
    void *temp_a3_5;
    void *temp_a3_6;
    void *temp_a3_7;
    void *temp_a3_8;
    void *temp_a3_9;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    u8 *temp_v0;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_8;

    sp2D8 = func_80318194();
    temp_s1 = D_8032AA80;
    sp2D4 = M2C_FIELD(arg0, f32 *, 0x4C) / M2C_FIELD(arg0, f32 *, 0x48);
    if (M2C_FIELD(arg0, u8 *, 0x8F1) == 0) {
        temp_a3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_a3, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_a3, s16 *, 0x60) + arg0, arg0 + 0x8F4);
        M2C_FIELD(arg0, u8 *, 0x8F1) = 1U;
    }
    sp58 = arg0 + 0x8F4;
    sp3DC = func_803187BC(arg0, arg1, (*__repair_home2));
    temp_a3_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_a3_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_a3_2, s16 *, 0x60) + arg0, &sp39C);
    func_802DABD0(arg0, (M2C_FIELD(arg0, s16 *, 0x60) == 1) & 0xFF);
    func_802DAB10(arg0, (M2C_FIELD(arg0, s16 *, 0x60) == 3) & 0xFF);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    M2C_FIELD(arg0, f32 *, 0x8C) = func_802D25E0(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    temp_a3_3 = M2C_FIELD(temp_v0, M2C_UNK **, 0xD8);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(arg0, f32 *, 0x90) = M2C_FIELD(temp_a3_3, f32 (**)(void *), 0x5C)(M2C_FIELD(temp_a3_3, s16 *, 0x58) + temp_v0);
    if (temp_fv1 > 0.0f) {
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x90) / temp_fv1;
    } else {
        var_fv0 = 0.0f;
    }
    temp_a3_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_a3_4, M2C_UNK (**)(M2C_UNK, void *, f32, M2C_UNK *, void *), 0x44)(0, M2C_FIELD(temp_a3_4, s16 *, 0x40) + arg0, var_fv0, &sp39C, temp_a3_4);
    temp_a3_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_a3_5, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_a3_5, s16 *, 0x60) + arg0, &sp2DC);
    temp_a3_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_a3_6, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_a3_6, s16 *, 0x60) + arg0, &sp35C);
    temp_a3_7 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_a3_7, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_a3_7, s16 *, 0x60) + arg0, &sp31C);
    func_8022A0D0(&sp35C, 0, -15.0f, 0x40000000);
    func_8022A0D0(&sp31C, 0, 15.0f, 0xBF800000);
    temp_fs0 = D_80343F0C * (M2C_FIELD(arg0, f32 *, 0x7BC) * 20.0f);
    temp_fs1 = D_80343F0C * (M2C_FIELD(arg0, f32 *, 0x7C0) * 20.0f);
    func_802D0154(&sp2DC, temp_fs0, 0x7A);
    func_802D0154(&sp2DC, M2C_FIELD(arg0, f32 *, 0x5E0) + M2C_FIELD(arg0, f32 *, 0x658), 0x78);
    func_802D0154(&sp2DC, (M2C_FIELD(arg0, f32 *, 0x5E4) - temp_fs0) - temp_fs1, 0x79);
    func_802C5364(arg0 + 0xEDC, arg1, (*__repair_home2), &sp2DC, sp2D8);
    func_802C5364(arg0 + 0x1070, arg1, (*__repair_home2), &sp2DC, sp2D8);
    func_802C5364(arg0 + 0x1204, arg1, (*__repair_home2), &sp2DC, sp2D8);
    func_802C5364(arg0 + 0x1398, arg1, (*__repair_home2), &sp2DC, sp2D8);
    temp_a2 = D_8032B734;
    sp50 = (s32) temp_s1;
    sp218 = M2C_FIELD(temp_a2, s32 *, 0x7168);
    if (temp_s1 == 7) {
        temp_v0_2 = func_802AED18(temp_a2);
        temp_a3_8 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_a3_8, M2C_UNK (**)(void *, M2C_UNK *), 0xA4)(M2C_FIELD(temp_a3_8, s16 *, 0xA0) + temp_v0_2, &sp39C);
        if ((sp3D0 < D_80343F10) || ((sp3D0 < D_80343F14) && (sp3D4 > 250.0f))) {
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            M2C_FIELD(arg0, u8 *, 0x24) = 1U;
            temp_a3_9 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_a3_9, M2C_UNK (**)(void *, M2C_UNK), 0xC4)(M2C_FIELD(temp_a3_9, s16 *, 0xC0) + temp_v0_3, 0x3F800000);
            func_802AB584(D_8032B734, arg0, 0x3DCCCCCD);
            if (M2C_FIELD(arg0, f32 *, 0x50) == 0.0f) {
                func_802AB150(D_8032B734, arg0);
            }
        }
    }
    if ((func_80317D90(func_802AEDD4(temp_a2, 1, temp_a2)) != 0) && (M2C_FIELD(arg0, u8 *, 0x968) != 0)) {
        temp_s1_2 = func_8030A56C(func_80318784(arg0) & 0xFF, temp_s1) & 0xFF;
        if (M2C_FIELD(arg0, f32 *, 0x4C) <= 1.0f) {
            func_802E7DF8(arg0);
            var_s1 = 0;
            if ((M2C_FIELD(arg0, s32 *, 0x14) == 2) && (sp3DC == 0)) {
                func_802E8628(arg0, 1);
                var_s0 = 0;
                do {
                    temp_a0 = M2C_FIELD((D_8032B734 + var_s0), M2C_UNK **, 0x6EEC);
                    if ((arg0 != temp_a0) && (func_80317D90(temp_a0) == 0)) {
                        var_s1 += 1;
                    }
                    var_s0 += 4;
                } while (var_s0 != 0xC);
                if (var_s1 == 2) {
                    func_80302908(D_8032B734 + 0x8F4, 0x3B, 0.5f, 0x3F800000);
                    temp_fs0_2 = D_80343F18;
                    func_80302908(D_8032B734 + 0x8F4, 0x90, temp_fs0_2, 0x3F800000);
                    func_80302908(D_8032B734 + 0x8F4, 0x91, temp_fs0_2, 0x3F800000);
                }
            }
        } else if ((sp2D4 < D_80343F1C) && (M2C_FIELD(arg0, u8 *, 0x95A) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
                func_80302908(D_8032B734 + 0x8F4, 0x27, D_80343F20, 0x3F800000);
            }
            M2C_FIELD(arg0, u8 *, 0x95A) = 1U;
        } else if ((sp2D4 < 0.5f) && (M2C_FIELD(arg0, u8 *, 0x959) == 0)) {
            if (func_802AEDD4(D_8032B734, 1) == arg0) {
                func_802E7E30(arg0);
            } else if (M2C_FIELD(arg0, u8 *, 0x968) != 0) {
                temp_s0 = func_802B01E0(D_8032B734, func_80319220(func_802AEDD4(D_8032B734, 1), arg0));
                if (func_80318784(arg0) != 2) {
                    func_802E7E30(arg0);
                }
                if (temp_s1_2 != 0) {
                    func_802E7E68(arg0);
                }
                temp_fs0_3 = D_80343F24;
                func_80302908(D_8032B734 + 0x8F4, 0x3B, temp_fs0_3, 0x3F800000);
                temp_a1 = M2C_FIELD(arg0, s32 *, 0x944);
                if (temp_a1 != 0xFF) {
                    func_80302908(D_8032B734 + 0x8F4, temp_a1, temp_fs0_3, 0x3F800000);
                }
                temp_a1_2 = M2C_FIELD(arg0, s32 *, 0x948);
                if (temp_a1_2 != 0xFF) {
                    func_80302908(D_8032B734 + 0x8F4, temp_a1_2, temp_fs0_3, 0x3F800000);
                }
                func_80302908(D_8032B734 + 0x8F4, 0x94, temp_fs0_3, 0x3F800000);
                if ((temp_s0 != 0xFF) && (temp_s0 != 0x3B)) {
                    func_80302908(D_8032B734 + 0x8F4, temp_s0, temp_fs0_3, 0x3F800000);
                    func_80302908(D_8032B734 + 0x8F4, 0x96, temp_fs0_3, 0x3F800000);
                }
                if (D_80343F28 < func_80318490(func_802AEDD4(D_8032B734, 1), arg0)) {
                    temp_v0_4 = func_802B0004(D_8032B734, func_80318490(func_802AEDD4(D_8032B734, 1), arg0));
                    if (temp_v0_4 != 0xFF) {
                        func_80302908(D_8032B734 + 0x8F4, 0x97, temp_fs0_3, 0x3F800000);
                        func_80302908(D_8032B734 + 0x8F4, temp_v0_4, temp_fs0_3, 0x3F800000);
                    }
                }
                func_802B02B0(D_8032B734, func_80318100(func_802AEDD4(D_8032B734, 1), arg0), &sp2CC, &sp2C8);
                if (sp2CC != 0x3B) {
                    func_80302908(D_8032B734 + 0x8F4, 0x98, temp_fs0_3, 0x3F800000);
                    func_80302908(D_8032B734 + 0x8F4, sp2CC, temp_fs0_3, 0x3F800000);
                    func_80302908(D_8032B734 + 0x8F4, 0x95, temp_fs0_3, 0x3F800000);
                }
                if (sp2C8 != 0x3B) {
                    func_80302908(D_8032B734 + 0x8F4, sp2C8, temp_fs0_3, 0x3F800000);
                    func_80302908(D_8032B734 + 0x8F4, 0x3B, temp_fs0_3, 0x3F800000);
                }
                if (func_80318784(arg0) == 2) {
                    func_802E7E30(arg0);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x959) = 1U;
        }
    }
    sp4C = sp3DC != 0;
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x4C) <= 1.0f) {
            if (func_802AECE0(D_8032B734, arg0) != 0xA) {
                func_802AFEC8(D_8032B734, arg0, 0xA);
                func_802E4034(arg0, &sp39C);
            }
            if (D_8032AA80 == 0xC) {
                if (M2C_FIELD(arg0, u8 *, 0x940) == 0) {
                    temp_s0_2 = func_802AED6C(D_8032B734, 1);
                    temp_s1_3 = func_802AED6C(D_8032B734, 2);
                    func_802BCE4C(temp_s0_2, 0);
                    func_802BCE4C(temp_s1_3, 0);
                    M2C_FIELD(arg0, u8 *, 0x940) = 1U;
                    M2C_FIELD(&sp1C0[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80327C38, M2C_UNK32 *, 0);
                    M2C_FIELD(&sp1C0[0], s32 *, 4) = (s32) M2C_FIELD(&D_80327C38, s32 *, 4);
                    M2C_FIELD(&sp1C0[0], s32 *, 8) = (s32) M2C_FIELD(&D_80327C38, s32 *, 8);
                    M2C_FIELD(&sp1C0[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80327C38, s32 *, 0xC);
                    M2C_FIELD(&sp1C0[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80327C38, s32 *, 0x10);
                    M2C_FIELD(&sp1C0[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80327C38, s32 *, 0x14);
                    M2C_FIELD(&sp1C0[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80327C38, s32 *, 0x18);
                    func_803036F8(D_8032B734 + 0x6B8, 0x1A, (&sp1C0[0])[D_80348B9F]);
                }
                if (func_802AEDD4(D_8032B734, 1) != arg0) {
                    temp_v0_5 = func_802AEDD4(D_8032B734, 1);
                    temp_a3_10 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_a3_10, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_a3_10, s16 *, 0x60) + temp_v0_5, &sp140);
                    func_80228DE0(&sp180, &sp140);
                    sp1E4 = sp1B8;
                    math_mtx4Identity(&sp180);
                    sp1B8 = sp1E4;
                    func_802D0154(&sp180, M2C_FIELD(arg0, f32 *, 0x7D4), 0x7A);
                    func_8022A0D0(&sp180, 0, 50.0f, 0);
                    func_802AFEF0(D_8032B734, func_802AEDD4(D_8032B734, 1), sp1B0, sp1B4, sp1B8);
                    M2C_FIELD(arg0, f32 *, 0x7D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x7D4) + D_80343F2C);
                }
                if (func_802AEDD4(D_8032B734, 2) != arg0) {
                    temp_v0_6 = func_802AEDD4(D_8032B734, 2);
                    temp_a3_11 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_a3_11, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_a3_11, s16 *, 0x60) + temp_v0_6, &spBC);
                    func_80228DE0(&spFC, &spBC);
                    sp1E4 = sp134;
                    math_mtx4Identity(&spFC);
                    sp134 = sp1E4;
                    func_802D0154(&spFC, M2C_FIELD(arg0, f32 *, 0x7D4), 0x7A);
                    func_8022A0D0(&spFC, 0, 50.0f, 0);
                    func_802AFEF0(D_8032B734, func_802AEDD4(D_8032B734, 2), sp12C, sp130, sp134);
                    M2C_FIELD(arg0, f32 *, 0x7D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x7D4) + D_80343F30);
                }
            }
        }
        func_802297A8(&sp270, &sp39C, arg0 + 0x548);
        func_802297A8(&sp230, &sp39C, arg0 + 0x588);
        sp228 = func_802AF29C(D_8032B734, &sp270, &sp35C, 0, 2.0f, M2C_FIELD(arg0, s32 *, 0x14), 1);
        temp_s0_3 = func_802AF29C(D_8032B734, &sp230, &sp31C, 0, 2.0f, M2C_FIELD(arg0, s32 *, 0x14), 1);
        temp_v0_7 = func_802AF29C(D_8032B734, &sp39C, sp58, 0, 2.0f, M2C_FIELD(arg0, s32 *, 0x14), 1);
        temp_t3 = sp228 != 0;
        if (((temp_t3 != 0) || (temp_s0_3 != 0) || (temp_v0_7 != 0)) && ((sp54 = temp_t3, (func_80309D2C() == 0)) || ((sp228 != 5) && (temp_s0_3 != 5) && (temp_v0_7 != 5))) && ((sp50 == 3) || ((temp_t3 != 0) && (sp228 != 2)) || ((temp_s0_3 != 0) && (temp_s0_3 != 2)) || ((temp_v0_7 != 0) && (temp_v0_7 != 2)))) {
            M2C_FIELD(arg0, u8 *, 0x24) = 1U;
            if ((temp_v0_7 != 0) && (temp_v0_7 != 2)) {
                temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                temp_a3_12 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_a3_12, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(M2C_FIELD(temp_a3_12, s16 *, 0x98) + temp_v0_8, 0);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
            if ((sp218 != 4) && (sp218 != 5) && (sp50 != 7)) {
                temp_fs0_4 = func_802AEE88(D_8032B734, sp2A0, sp2A4);
                temp_fv0 = func_802AEE88(D_8032B734, sp260, sp264);
                if (((sp2A8 - temp_fs0_4) < 1.0f) || ((sp268 - temp_fv0) < 1.0f)) {
                    M2C_FIELD(arg0, u8 *, 0x24) = 1U;
                }
            } else if ((sp218 == 5) && (sp50 != 7) && ((sp2A8 <= 0.0f) || (sp268 <= 0.0f))) {
                M2C_FIELD(arg0, u8 *, 0x24) = 1U;
            }
        }
        temp_a2_2 = D_8032B734;
        var_s1_2 = 0;
        var_s0_2 = 0;
        if ((s32) M2C_FIELD(temp_a2_2, u8 *, 0x6FB8) > 0) {
            do {
                temp_a0_2 = M2C_FIELD((temp_a2_2 + var_s0_2), M2C_UNK **, 0x6F94);
                if ((temp_a0_2 != NULL) && (func_80317D90(temp_a0_2) != 0)) {
                    temp_fs1_2 = func_80318490(arg0, M2C_FIELD((D_8032B734 + var_s0_2), M2C_UNK **, 0x6F94));
                    temp_fs0_5 = func_80318194(M2C_FIELD((D_8032B734 + var_s0_2), M2C_UNK **, 0x6F94));
                    temp_fv0_2 = func_803181E8(M2C_FIELD((D_8032B734 + var_s0_2), M2C_UNK **, 0x6F94));
                    if ((temp_fs1_2 < (temp_fs0_5 * temp_fv0_2 * temp_fv0_2 * D_80343F34)) && (func_803173C4(arg0, M2C_FIELD((D_8032B734 + var_s0_2), M2C_UNK **, 0x6F94)) < D_80343F38)) {
                        func_802D645C(arg0 + 0x1A4, (D_80343F3C * temp_fs0_5) / temp_fs1_2);
                        func_802AB584(D_8032B734, arg0, 0x3DCCCCCD);
                    }
                }
                var_s1_2 += 1;
                var_s0_2 += 4;
            } while (var_s1_2 < (s32) M2C_FIELD(D_8032B734, u8 *, 0x6FB8));
            var_s1_2 = 0;
        }
        var_s0_3 = 0;
        if ((s32) M2C_FIELD(temp_a2_2, u8 *, 0x6EFC) > 0) {
            do {
                temp_a0_3 = M2C_FIELD((temp_a2_2 + var_s0_3), M2C_UNK **, 0x6EEC);
                if ((temp_a0_3 != NULL) && (func_80317D90(temp_a0_3) != 0)) {
                    temp_fs1_3 = func_80318490(arg0, M2C_FIELD((D_8032B734 + var_s0_3), M2C_UNK **, 0x6EEC));
                    temp_fs0_6 = func_80318194(M2C_FIELD((D_8032B734 + var_s0_3), M2C_UNK **, 0x6EEC));
                    temp_fv0_3 = func_803181E8(M2C_FIELD((D_8032B734 + var_s0_3), M2C_UNK **, 0x6EEC));
                    if ((temp_fs1_3 < (temp_fs0_6 * temp_fv0_3 * temp_fv0_3 * D_80343F40)) && (func_803173C4(arg0, M2C_FIELD((D_8032B734 + var_s0_3), M2C_UNK **, 0x6EEC)) < D_80343F44)) {
                        func_802D645C(arg0 + 0x1A4, (D_80343F48 * temp_fs0_6) / temp_fs1_3);
                        func_802AB584(D_8032B734, arg0, 0x3DCCCCCD);
                    }
                }
                var_s1_2 += 1;
                var_s0_3 += 4;
            } while (var_s1_2 < (s32) M2C_FIELD(D_8032B734, u8 *, 0x6EFC));
        }
        temp_a0_4 = temp_a2_2 + 0x365C;
        if (arg0 == temp_a0_4) {
            temp_a0_5 = temp_a2_2 + 0x4E3C;
            if ((temp_a0_5 != NULL) && (func_80317D90(temp_a0_5) != 0)) {
                temp_fs1_4 = func_80318490(arg0, D_8032B734 + 0x4E3C);
                temp_fs0_7 = func_80318194(D_8032B734 + 0x4E3C);
                temp_fv0_4 = func_803181E8(D_8032B734 + 0x4E3C);
                if ((temp_fs1_4 < (temp_fs0_7 * temp_fv0_4 * temp_fv0_4 * D_80343F4C)) && (func_803173C4(arg0, D_8032B734 + 0x4E3C) < D_80343F50)) {
                    func_802D645C(arg0 + 0x1A4, (D_80343F54 * temp_fs0_7) / temp_fs1_4);
                    func_802AB584(D_8032B734, arg0, 0x3DCCCCCD);
                }
            }
        } else if ((arg0 == (temp_a2_2 + 0x4E3C)) && (temp_a0_4 != NULL) && (func_80317D90(temp_a0_4) != 0)) {
            temp_fs1_5 = func_80318490(arg0, D_8032B734 + 0x365C);
            temp_fs0_8 = func_80318194(D_8032B734 + 0x365C);
            temp_fv0_5 = func_803181E8(D_8032B734 + 0x365C);
            if ((temp_fs1_5 < (temp_fs0_8 * temp_fv0_5 * temp_fv0_5 * D_80343F58)) && (func_803173C4(arg0, D_8032B734 + 0x365C) < D_80343F5C)) {
                func_802D645C(arg0 + 0x1A4, (D_80343F60 * temp_fs0_8) / temp_fs1_5);
                func_802AB584(D_8032B734, arg0, 0x3DCCCCCD);
            }
        }
    } else if (sp50 != 9) {
        temp_v0_9 = func_802AF29C(D_8032B734, sp58, &sp39C, 0, 2.0f, M2C_FIELD(arg0, s32 *, 0x14), 1);
        if ((temp_v0_9 != 0) && ((func_80309D2C() == 0) || (temp_v0_9 != 5)) && ((sp50 == 3) || ((temp_v0_9 != 0) && (temp_v0_9 != 2)))) {
            temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            M2C_FIELD(arg0, u8 *, 0x24) = 1U;
            temp_a3_13 = M2C_FIELD(temp_v0_10, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_a3_13, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(M2C_FIELD(temp_a3_13, s16 *, 0x98) + temp_v0_10, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
            if ((sp218 != 4) && (sp218 != 5) && (sp50 != 7) && (sp3D4 < func_802AEE88(D_8032B734, sp3CC, sp3D0))) {
                M2C_FIELD(arg0, u8 *, 0x24) = 1U;
            }
        } else if ((sp218 == 5) && (sp50 != 7) && (sp3D4 <= 0.0f)) {
            M2C_FIELD(arg0, u8 *, 0x24) = 1U;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_80302394(D_8032B734 + 0x8F4, arg0 + 0x788);
        if ((func_802D2574(M2C_FIELD(arg0, M2C_UNK **, 0xC)) == 0.0f) && (M2C_FIELD(arg0, u8 *, 0x77D) != 0)) {
            func_8021BA1C(M2C_FIELD(arg0, s32 *, 4), 3);
            temp_a3_14 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
            M2C_FIELD(arg0, u8 *, 0x77D) = 0U;
            M2C_FIELD(temp_a3_14, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_a3_14, s16 *, 0x50) + arg0 + 0x2B8, 0);
            temp_a3_15 = M2C_FIELD(arg0, M2C_UNK **, 0x458);
            M2C_FIELD(temp_a3_15, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_a3_15, s16 *, 0x50) + arg0 + 0x3A8, 0);
        }
        M2C_FIELD(arg0, s8 *, 0x541) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            func_802AB0D4(D_8032B734);
            if (M2C_FIELD(arg0, u8 *, 0x790) == 0) {
                temp_a3_16 = M2C_FIELD(arg0, M2C_UNK **, 0x770);
                temp_a2_3 = M2C_FIELD(temp_a3_16, M2C_UNK **, 0x100);
                M2C_FIELD(temp_a3_16, s16 *, 0x1B4) = 0;
                M2C_FIELD(temp_a2_3, M2C_UNK (**)(void *), 0x7C)(M2C_FIELD(temp_a2_3, s16 *, 0x78) + temp_a3_16 + 0x50);
                func_803169EC(M2C_FIELD(arg0, M2C_UNK **, 0x770), 0);
                temp_a3_17 = M2C_FIELD(arg0, M2C_UNK **, 0x774);
                temp_a2_4 = M2C_FIELD(temp_a3_17, M2C_UNK **, 0x100);
                M2C_FIELD(temp_a3_17, s16 *, 0x1B4) = 0;
                M2C_FIELD(temp_a2_4, M2C_UNK (**)(void *), 0x7C)(M2C_FIELD(temp_a2_4, s16 *, 0x78) + temp_a3_17 + 0x50);
                func_803169EC(M2C_FIELD(arg0, M2C_UNK **, 0x774), 0);
                temp_s0_4 = arg0 + 0x780;
                func_803021B8(D_8032B734 + 0x8F4, temp_s0_4, 0x23, func_80305E10(0x1388, 0), 0x38);
                func_80302558(D_8032B734 + 0x8F4, temp_s0_4, &sp39C);
                M2C_FIELD(arg0, u8 *, 0x790) = 1U;
            }
            if (func_802AECE0(D_8032B734, arg0) != 0xA) {
                func_802AFEC8(D_8032B734, arg0, 0xA);
                M2C_FIELD(arg0, f32 *, 0x5F4) = (f32) (arg1 + 0.25f);
                M2C_FIELD(arg0, f32 *, 0x5F0) = (f32) (arg1 + 7.0f);
                func_802E4034(arg0, &sp39C);
                func_8022A0D0(&sp39C, 0, -sp2D8 * 0.25f, 0);
                temp_v0_11 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                temp_a3_18 = M2C_FIELD(temp_v0_11, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_a3_18, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_a3_18, s16 *, 0xA8) + temp_v0_11, &sp39C);
                func_802D2968(M2C_FIELD(arg0, M2C_UNK **, 0xC), 1);
            }
            if (M2C_FIELD(arg0, f32 *, 0x5F4) <= arg1) {
                M2C_FIELD(arg0, f32 *, 0x5F4) = (f32) (arg1 + 100.0f);
                func_802D2968(M2C_FIELD(arg0, M2C_UNK **, 0xC), 0);
                math_mtx4Identity(&sp5C);
                sp90 = sp3D0;
                sp8C = sp3CC;
                sp94 = sp3D4;
                temp_v0_12 = func_802AA268(D_8032B734, &sp5C, 2, 0x3DCCCCCD);
                if (temp_v0_12 != 0) {
                    func_80287DF8(temp_v0_12, M2C_FIELD(arg0, f32 *, 0xA8) * 0.5f);
                }
            }
            if ((sp4C == 0) || (M2C_FIELD(arg0, f32 *, 0x5F0) < arg1)) {
                if (D_80348B9A == 2) {
                    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - (M2C_FIELD(arg0, f32 *, 0x48) * D_80343F64));
                } else if (D_80348B9A == 3) {
                    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - (M2C_FIELD(arg0, f32 *, 0x48) * 0.25f));
                }
                if (M2C_FIELD(arg0, f32 *, 0x4C) > 1.0f) {
                    func_802E7914(arg0);
                    sp3DC = 1;
                } else {
                    sp3DC = 0;
                }
                sp4C = sp3DC != 0;
            }
        } else if (sp4C == 0) {
            if (D_80348B9A == 2) {
                M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - (M2C_FIELD(arg0, f32 *, 0x48) * 0.25f));
            } else if (D_80348B9A == 3) {
                M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - (M2C_FIELD(arg0, f32 *, 0x48) * 0.5f));
            }
            if (M2C_FIELD(arg0, f32 *, 0x4C) > 0.0f) {
                func_802E7914(arg0);
                sp3DC = 1;
            } else {
                sp3DC = 0;
            }
            sp4C = sp3DC != 0;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        func_802DFB18(arg0, (*__repair_home2), sp58);
        if ((M2C_FIELD(arg0, u8 *, 0x1D) != 0) && (M2C_FIELD(arg0, f32 *, 0x4C) > 1.0f)) {
            if (M2C_FIELD(arg0, u8 *, 0x5F8) != 0) {
                temp_s0_5 = arg0 + 0x788;
                if (func_803021B8(D_8032B734 + 0x8F4, temp_s0_5, 0x27, func_80305E10(0x1388, 0), 0x38) != 0) {
                    func_803026EC(D_8032B734 + 0x8F4, temp_s0_5, 0);
                }
                func_80302558(D_8032B734 + 0x8F4, temp_s0_5, &sp39C);
                var_a2 = 0xB;
                if (M2C_FIELD(arg0, s32 *, 0xF0) == 5) {
                    var_a2 = 5;
                }
                func_802AFEC8(D_8032B734, arg0, var_a2);
            } else if ((M2C_FIELD(arg0, u8 *, 0x5F9) != 0) && (M2C_FIELD(arg0, f32 *, 0x5EC) < arg1)) {
                temp_s0_6 = arg0 + 0x788;
                if (func_803021B8(D_8032B734 + 0x8F4, temp_s0_6, 0x27, func_80305E10(0x1388, 0), 0x38) != 0) {
                    func_803026EC(D_8032B734 + 0x8F4, temp_s0_6, 0);
                }
                func_80302558(D_8032B734 + 0x8F4, temp_s0_6, &sp39C);
                M2C_FIELD(arg0, f32 *, 0x5EC) = (f32) (arg1 + 5.0f);
            }
        }
    }
    func_802FD264(arg0 + 0x498, arg0);
    if ((sp4C == 0) && (M2C_FIELD(arg0, s32 *, 0x14) == 2) && (M2C_FIELD(arg0, u8 *, 0x1D) == 0)) {
        func_8030C9EC(M2C_FIELD(arg0, u8 *, 0x1B));
    }
    temp_a3_19 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_a3_19, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_a3_19, s16 *, 0x60) + arg0, sp58);
    return sp3DC;
}
