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

M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80223E48();                            /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022A0D0(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8022BD80();                            /* extern */
M2C_UNK func_8022C314();                            /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8028ED3C(s32);                         /* extern */
M2C_UNK func_8028EDBC(s32);                         /* extern */
s32 func_8028FAFC(s32);                             /* extern */
M2C_UNK func_8029025C(s32, M2C_UNK);                /* extern */
M2C_UNK func_8029166C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802A9B84(void *);                      /* extern */
M2C_UNK func_802D1AD0();                            /* extern */
M2C_UNK func_802D71AC();                            /* extern */
M2C_UNK func_802FA1D4(void *);                      /* extern */
s32 func_802FA208(void *);                          /* extern */
M2C_UNK func_802FA3E8(void *, void *);              /* extern */
M2C_UNK func_80317CF8();                            /* extern */
M2C_UNK func_80320C88();                            /* extern */
extern M2C_UNK D_80325B10;
extern M2C_UNK D_80325B50;
extern M2C_UNK D_80325B70;
extern M2C_UNK D_80325B88;
extern M2C_UNK D_80325BA8;
extern M2C_UNK D_80325BE8;
extern M2C_UNK D_80325C08;
extern M2C_UNK D_80325C20;
extern M2C_UNK D_80325C40;
extern M2C_UNK D_80325C80;
extern M2C_UNK D_80325CA0;
extern M2C_UNK D_80325CB8;
extern M2C_UNK D_80325CD8;
extern M2C_UNK D_80325D18;
extern M2C_UNK D_80325D38;
extern M2C_UNK D_80325D50;
extern void *D_8032AA74;
extern u8 D_8032AA80;

void func_802A60DC(u8 *arg0) {
    s32 sp28;
    void *sp24;
    s32 temp_a0;
    s32 temp_v0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a3;
    void *temp_a3_10;
    void *temp_a3_2;
    void *temp_a3_3;
    void *temp_a3_4;
    void *temp_a3_5;
    void *temp_a3_6;
    void *temp_a3_7;
    void *temp_a3_8;
    void *temp_a3_9;
    u8 *temp_v1;
    u8 *temp_v1_10;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp_v1_4;
    u8 *temp_v1_5;
    u8 *temp_v1_6;
    u8 *temp_v1_7;
    u8 *temp_v1_8;
    u8 *temp_v1_9;
    u8 *temp;

    temp = arg0 + 0x78;
    temp_a0 = temp;
    sp28 = temp_a0;
    temp_v0 = func_8028FAFC(temp_a0);
    switch (temp_v0) {
    case 1:
        temp_a0_2 = arg0 + 0x10;
        sp24 = temp_a0_2;
        if (func_802FA208(temp_a0_2) != 0) {
            func_802FA3E8(sp24, arg0 + 0x4DD4);
            return;
        }
        if (D_8032AA80 == 0x10) {
            func_8028EDBC(sp28);
        }
        func_80320C88();
        func_802D71AC();
        func_80317CF8();
        func_802D1AD0();
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
        temp_a3 = M2C_FIELD(temp_v1, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_a3, M2C_UNK (**)(void *, void *, f32, void *), 0x24)(M2C_FIELD(temp_a3, s16 *, 0x20) + temp_v1, arg0, M2C_FIELD(arg0, f32 *, 0x32A8), temp_a3);
        func_8029025C(sp28, 2);
        func_8029166C(arg0 + 0x20, 0);
        M2C_FIELD(arg0, s32 *, 0x7168) = 9;
        func_80205E0C(0, 9);
        func_8022A0D0(arg0 + 0x4DD4, 0x42C80000, 0x42C80000, 0x42C80000);
        return;
    case 2:
        temp_a0_3 = arg0 + 0x10;
        if (((s32) D_8032AA80 >= 0x10) && ((s32) D_8032AA80 < 0x1B)) {
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
            temp_a3_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x6C);
            if (M2C_FIELD(temp_a3_2, s32 (**)(void *), 0x74)(M2C_FIELD(temp_a3_2, s16 *, 0x70) + temp_v1_2) != 0) {
                temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
                temp_a3_3 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0x6C);
                M2C_FIELD(temp_a3_3, M2C_UNK (**)(void *, void *, void *, void *), 0x7C)(M2C_FIELD(temp_a3_3, s16 *, 0x78) + temp_v1_3, arg0 + 0x4DD4, arg0 + 0x65B8, temp_a3_3);
                return;
            }
            temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
            temp_a3_4 = M2C_FIELD(temp_v1_4, M2C_UNK **, 0x6C);
            M2C_FIELD(temp_a3_4, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_a3_4, s16 *, 0x50) + temp_v1_4);
            temp_v1_5 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
            if (temp_v1_5 != NULL) {
                temp_a3_5 = M2C_FIELD(temp_v1_5, M2C_UNK **, 0x6C);
                M2C_FIELD(temp_a3_5, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(temp_a3_5, s16 *, 8) + temp_v1_5, 3);
            }
            func_8022C314();
            M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = NULL;
            if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
                func_80231A24(&D_80325B10, &D_80325B50);
            }
            func_80231A24(&D_80325B70, &D_80325B88);
            func_8022BD80();
            func_80224CA8(0x14);
            func_802FA1D4(arg0 + 0x10);
            D_8032AA80 -= 0xF;
            func_802A9B84(arg0);
            return;
        }
        sp24 = temp_a0_3;
        if (func_802FA208(temp_a0_3) != 0) {
            func_802FA3E8(sp24, arg0 + 0x4DD4);
            return;
        }
        if (D_8032AA80 == 0xF) {
            func_802FA1D4(sp24);
            temp_v1_6 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
            temp_a3_6 = M2C_FIELD(temp_v1_6, M2C_UNK **, 0x6C);
            M2C_FIELD(temp_a3_6, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_a3_6, s16 *, 0x50) + temp_v1_6);
            temp_v1_7 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
            if (temp_v1_7 != NULL) {
                temp_a3_7 = M2C_FIELD(temp_v1_7, M2C_UNK **, 0x6C);
                M2C_FIELD(temp_a3_7, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(temp_a3_7, s16 *, 8) + temp_v1_7, 3);
            }
            func_8022C314();
            M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = NULL;
            if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
                func_80231A24(&D_80325BA8, &D_80325BE8);
            }
            func_80231A24(&D_80325C08, &D_80325C20);
            func_8022BD80();
            func_80224CA8(0x14);
            M2C_FIELD(arg0, s32 *, 0x32A4) = 0x1F;
            func_8029025C(sp28, 3);
            D_8032AA80 = 0x1F;
            func_802A9B84(arg0);
            return;
        }
        temp_v1_8 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
        temp_a3_8 = M2C_FIELD(temp_v1_8, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_a3_8, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_a3_8, s16 *, 0x50) + temp_v1_8);
        temp_v1_9 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
        if (temp_v1_9 != NULL) {
            temp_a3_9 = M2C_FIELD(temp_v1_9, M2C_UNK **, 0x6C);
            M2C_FIELD(temp_a3_9, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(temp_a3_9, s16 *, 8) + temp_v1_9, 3);
        }
        func_8022C314();
        M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = NULL;
        if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
            func_80231A24(&D_80325C40, &D_80325C80);
        }
        func_80231A24(&D_80325CA0, &D_80325CB8);
        func_8022BD80();
        func_80224CA8(0x14);
        func_802FA1D4(sp24);
        D_8032AA80 -= 0xF;
        func_802A9B84(arg0);
        return;
    case 4:
        func_8028ED3C(sp28);
        func_80223E48();
        temp_v1_10 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
        temp_a3_10 = M2C_FIELD(temp_v1_10, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_a3_10, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_a3_10, s16 *, 0x50) + temp_v1_10);
        M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = NULL;
        if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
            func_80231A24(&D_80325CD8, &D_80325D18);
        }
        func_80231A24(&D_80325D38, &D_80325D50);
        func_8022BD80();
        func_80224CA8(0x14);
        D_8032AA80 -= 0xF;
        func_8029025C(sp28, 3);
        func_802A9B84(arg0);
        return;
    case 6:
        temp_a0_4 = arg0 + 0x10;
        sp24 = temp_a0_4;
        if (func_802FA208(temp_a0_4) != 0) {
            func_802FA3E8(temp_a0_4, arg0 + 0x4DD4);
        }
        /* fallthrough */
    default:
        return;
    }
}
