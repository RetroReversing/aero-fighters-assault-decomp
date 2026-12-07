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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80223E48();                            /* extern */
s32 func_80223FC4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022BD80();                            /* extern */
M2C_UNK func_8022C314();                            /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_802333A0(M2C_UNK);                     /* extern */
s32 func_802AED98(void *);                          /* extern */
M2C_UNK func_802AEDD4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802AF76C(void *);                      /* extern */
M2C_UNK func_802B0AC4(void *);                      /* extern */
M2C_UNK func_802B183C(void *);                      /* extern */
M2C_UNK func_802BCE4C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802CD3F8(void *, void *, void *, void *); /* extern */
M2C_UNK func_802CFE58(M2C_UNK, u8, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_802CFEC0(M2C_UNK);                     /* extern */
u8 func_802CFEC8(u8);                               /* extern */
s32 func_802FA208(void *);                          /* extern */
M2C_UNK func_803023CC(void *);                      /* extern */
M2C_UNK func_80302418(void *, M2C_UNK, M2C_UNK *);  /* extern */
M2C_UNK func_80302460(void *);                      /* extern */
M2C_UNK func_80302AB0(void *);                      /* extern */
M2C_UNK func_8030363C(void *, f32);                 /* extern */
M2C_UNK func_8030BFA0(M2C_UNK);                     /* extern */
M2C_UNK func_8030CDE0(s32);                         /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_80325E74[];
extern M2C_UNK D_80325E78;
extern M2C_UNK D_80325E94;
extern M2C_UNK D_80325EB0;
extern M2C_UNK D_80325EF0;
extern M2C_UNK D_80325F10;
extern M2C_UNK D_80325F28;
extern void *D_8032AA74[];
extern u8 D_8032AA80[];
extern f64 D_80340D48[];
extern u8 D_80348B98[];
extern u8 D_80348B99[];
extern u8 D_80348B9F[];

void func_802A72E4(u8 *arg0) {
    u8 __repair_narrow_0;
    s32 sp58[16];
    s32 sp3C[16];
    M2C_UNK sp80;
    
    s32 var_v0;
    u8 temp_v0;
    void *temp_a0;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *temp_v1;
    u8 *temp_v1_2;

    if ((M2C_FIELD(arg0, u8 *, 0x3343) == 0) && (M2C_FIELD(arg0, u8 *, 0x35E0) == 0)) {
        if ((func_802FA208(arg0 + 0x10) == 0) && (M2C_FIELD(arg0, s32 *, 0x4E18) != 0xD)) {
            if ((func_80223FC4(0, 0x1000) != 0) || ((func_80223FC4(0, 0x8000) != 0) && (M2C_FIELD(arg0, u8 *, 0x4E38) != 0))) {
                M2C_FIELD(arg0, u8 *, 0x8DE) = 0U;
                __repair_narrow_0 = (u8) ((M2C_FIELD(arg0, u8 *, 0x4E38) != 0) == 0);
                M2C_FIELD(arg0, u8 *, 0x4E38) = __repair_narrow_0;
            } else {
                var_v0 = (D_8032AA80[0] == 0xC) ? 1 : 0;
                if ((var_v0 != 0) && ((func_80223FC4(1, 0x1000) != 0) || ((func_80223FC4(1, 0x8000) != 0) && (M2C_FIELD(arg0, u8 *, 0x4E38) != 0)))) {
                    M2C_FIELD(arg0, u8 *, 0x8DE) = 1U;
                    M2C_FIELD(arg0, u8 *, 0x4E38) = (u8) ((M2C_FIELD(arg0, u8 *, 0x4E38) != 0) == 0);
                }
            }
        }
        if ((M2C_FIELD(arg0, u8 *, 0x4E38) != 0) && (D_80325E74[0] == 0)) {
void *sp2C;

            D_80325E74[0] = 1;
            do { M2C_FIELD(&sp58[0], f32 *, 0) = M2C_FIELD(&D_80325E78, f32 *, 0);
            M2C_FIELD(&sp58[0], s32 *, 4) = (s32) M2C_FIELD(&D_80325E78, s32 *, 4);
            M2C_FIELD(&sp58[0], s32 *, 8) = (s32) M2C_FIELD(&D_80325E78, s32 *, 8);
            M2C_FIELD(&sp58[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80325E78, s32 *, 0xC);
            M2C_FIELD(&sp58[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80325E78, s32 *, 0x10);
            M2C_FIELD(&sp58[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80325E78, s32 *, 0x14);
            M2C_FIELD(&sp58[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80325E78, s32 *, 0x18);
            func_8030363C(arg0 + 0x6B8, (f32) ((f64) (&sp58[0])[D_80348B9F[0]] * D_80340D48[0])); } while (0);
            temp_a0 = arg0 + 0x8F4;
            sp2C = temp_a0;
            func_80302AB0(temp_a0);
            func_803023CC(temp_a0);
            func_802CFE58(2, M2C_FIELD(arg0, u8 *, 0x8DE), 1, 0, 1);
            func_802333A0(0);
            func_802B183C(arg0);
            func_8022C314();
        }
        if ((M2C_FIELD(arg0, u8 *, 0x4E38) == 0) && (D_80325E74[0] != 0)) {
            D_80325E74[0] = 0;
            M2C_FIELD(&sp3C[0], f32 *, 0) = M2C_FIELD(&D_80325E94, f32 *, 0);
            M2C_FIELD(&sp3C[0], s32 *, 4) = (s32) M2C_FIELD(&D_80325E94, s32 *, 4);
            M2C_FIELD(&sp3C[0], s32 *, 8) = (s32) M2C_FIELD(&D_80325E94, s32 *, 8);
            M2C_FIELD(&sp3C[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80325E94, s32 *, 0xC);
            M2C_FIELD(&sp3C[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80325E94, s32 *, 0x10);
            M2C_FIELD(&sp3C[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80325E94, s32 *, 0x14);
            M2C_FIELD(&sp3C[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80325E94, s32 *, 0x18);
            func_8030363C(arg0 + 0x6B8, (&sp3C[0])[D_80348B9F[0]]);
            temp_v0 = M2C_FIELD(arg0, u8 *, 0x8DD);
            if ((temp_v0 != 0) && (temp_v0 == 1)) {
void *sp2C;

                sp2C = arg0 + 0x8F4;
                if (D_8032AA80[0] == 0xC) {
                    func_80205AA0(0, 0);
                    func_80205AA0(1, 0);
                    func_802BCE4C(arg0 + 0x6368, 0);
                }
                math_mtx4Identity(&sp80);
                func_80302460(sp2C);
                func_80302418(sp2C, 0, &sp80);
                temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
                temp_v0_2 = M2C_FIELD(temp_v1, M2C_UNK **, 0x6C);
                M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_v0_2, s16 *, 0x50) + temp_v1);
                temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
                if (temp_v1_2 != NULL) {
                    temp_v0_3 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x6C);
                    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(temp_v0_3, s16 *, 8) + temp_v1_2, 3);
                }
                func_8022C314();
                M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = NULL;
                func_802B0AC4(arg0);
                if (M2C_FIELD(D_8032AA74[0], u8 *, 0x8F0) != 0) {
                    func_80231A24(&D_80325EB0, &D_80325EF0);
                }
                func_80231A24(&D_80325F10, &D_80325F28);
                func_8022BD80();
                func_80224CA8(0x14);
                func_802AEDD4(D_8032AA74[0], 1);
                if ((D_8032AA80[0] != 0xC) && (D_8032AA80[0] != 0xE) && (D_8032AA80[0] != 0xD)) {
                    D_80348B99[0] = D_80348B98[0];
                    func_8030CDE0(func_802AED98(arg0));
                }
                func_8030BFA0(0);
                M2C_FIELD(arg0, s32 *, 0x32A4) = 2;
                func_802AF76C(arg0);
                func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                M2C_FIELD(arg0, u8 *, 0x3343) = 1U;
                func_80223E48();
            }
            func_802CFEC0(0);
            func_802B183C(arg0);
            func_802333A0(1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x4E38) != 0) {
            func_80223E48();
            M2C_FIELD(arg0, u8 *, 0x8DD) = func_802CFEC8(M2C_FIELD(arg0, u8 *, 0x8DE));
        }
    }
}
