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

M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
s32 func_802AEDD4(void *, M2C_UNK);                 /* extern */
s32 func_802AEE00(void *);                          /* extern */
M2C_UNK func_802AFEF0(void *, void *, M2C_UNK32, M2C_UNK32, f32); /* extern */
s32 func_802B0004(void *, f32);                     /* extern */
s32 func_802B01E0(void *, f32);                     /* extern */
M2C_UNK func_802B02B0(void *, f32, s32 *, s32 *);   /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_80302900(void *);                      /* extern */
M2C_UNK func_80302908(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_803029FC(void *);                      /* extern */
M2C_UNK func_8030888C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
M2C_UNK func_803096C0(f32);                         /* extern */
s32 func_80317D90(s32);                             /* extern */
f32 func_80318100(s32, s32);                        /* extern */
f32 func_80318340(f32, s32);                        /* extern */
f32 func_80318490(s32, s32);                        /* extern */
M2C_UNK func_80318E7C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E94(s32, M2C_UNK);                /* extern */
f32 func_80319220(s32, s32);                        /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_80327974;
extern M2C_UNK D_803279B0;
extern void *D_8032AA74;
extern f32 D_803435C0;
extern f32 D_803435C4;

s32 func_802D8BC8(u8 *arg0, f32 arg1, f32 arg2) {
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 spCC;
    s32 spC8;
    s32 spC4;
    s32 spC0;
    s32 spBC;
    f32 spAC;
    M2C_UNK32 spA8;
    M2C_UNK32 spA4;
    M2C_UNK sp74;
    M2C_UNK sp34;
    void *temp_a2;
    u8 *temp_v0;

    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = (void *) D_8032AA74;
    if ((M2C_FIELD(arg0, u8 *, 0x28) == 0) && (M2C_FIELD(arg0, u8 *, 0x7FCC) == 0) && (func_80318340(arg2, M2C_FIELD(arg0, s32 *, 0x7FB8)) < 2.0f)) {
        if (func_80317D90(M2C_FIELD(arg0, s32 *, 0x7FA8)) != 0) {
            func_80318E7C(M2C_FIELD(arg0, s32 *, 0x7FA8), 1);
            func_80318E94(M2C_FIELD(arg0, s32 *, 0x7FA8), 0);
        }
        if (func_80317D90(M2C_FIELD(arg0, s32 *, 0x7FAC)) != 0) {
            func_80318E7C(M2C_FIELD(arg0, s32 *, 0x7FAC), 0);
            func_80318E94(M2C_FIELD(arg0, s32 *, 0x7FAC), 0);
        }
        if (func_80317D90(M2C_FIELD(arg0, s32 *, 0x7FB0)) != 0) {
            func_80318E7C(M2C_FIELD(arg0, s32 *, 0x7FB0), 0);
            func_80318E94(M2C_FIELD(arg0, s32 *, 0x7FB0), 0);
        }
        if (func_80317D90(M2C_FIELD(arg0, s32 *, 0x7FB4)) != 0) {
            func_80318E7C(M2C_FIELD(arg0, s32 *, 0x7FB4), 0);
            func_80318E94(M2C_FIELD(arg0, s32 *, 0x7FB4), 0);
        }
        M2C_FIELD(arg0, u8 *, 0x7FCC) = 1U;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x1C) >= 15.0f) && (D_80327974 == 0)) {
        if (func_802AEE00(M2C_FIELD(arg0, M2C_UNK **, 0x14)) != 0) {
            spCC = func_802AEDD4(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
            spC8 = func_802B01E0(M2C_FIELD(arg0, M2C_UNK **, 0x14), func_80319220(spCC, func_802AEE00(M2C_FIELD(arg0, M2C_UNK **, 0x14))));
            spCC = func_802AEDD4(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
            spC4 = func_802B0004(M2C_FIELD(arg0, M2C_UNK **, 0x14), func_80318490(spCC, func_802AEE00(M2C_FIELD(arg0, M2C_UNK **, 0x14))));
            func_80231A24(&D_803279B0);
            spCC = func_802AEDD4(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
            func_802B02B0(M2C_FIELD(arg0, M2C_UNK **, 0x14), func_80318100(spCC, func_802AEE00(M2C_FIELD(arg0, M2C_UNK **, 0x14))), &spC0, &spBC);
            func_80302900(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4);
            func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0x88, 0x3D4CCCCD, 0x3F800000);
            func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, spC8, 0x3D4CCCCD, 0x3F800000);
            func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0x96, 0x3D4CCCCD, 0x3F800000);
            if (spC4 != 0xFF) {
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0x97, 0x3D4CCCCD, 0x3F800000);
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, spC4, 0x3D4CCCCD, 0x3F800000);
            }
            func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0x98, 0x3D4CCCCD, 0x3F800000);
            func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, spC0, 0x3D4CCCCD, 0x3F800000);
            func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, spBC, 0x3D4CCCCD, 0x3F800000);
            func_803029FC(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4);
        }
        D_80327974 = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2A56) != 0) {
        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x173C);
        M2C_FIELD(temp_a2, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2, s16 *, 0x60) + arg0 + 0x159C, &sp34, temp_a2);
        math_mtx4Identity(&sp74);
        func_802D0154(&sp74, M2C_FIELD(arg0, f32 *, 0x7FBC), 0x7A);
        spA4 = sp64;
        spA8 = sp68;
        spAC = sp6C;
        func_8022A0D0(&sp74, 0, 0x43FA0000, M2C_FIELD(arg0, f32 *, 0x7FC0));
        func_802AFEF0(M2C_FIELD(arg0, M2C_UNK **, 0x14), arg0 + 0x159C, spA4, spA8, spAC);
        M2C_FIELD(arg0, f32 *, 0x7FBC) = (f32) (M2C_FIELD(arg0, f32 *, 0x7FBC) + D_803435C0);
        M2C_FIELD(arg0, f32 *, 0x7FC0) = (f32) (M2C_FIELD(arg0, f32 *, 0x7FC0) + 1.0f);
        if (M2C_FIELD(arg0, u8 *, 0x7FC6) == 0) {
            M2C_FIELD(arg0, u8 *, 0x7FC6) = 1U;
            M2C_FIELD(arg0, f32 *, 0x7FC8) = arg1;
            func_803096C0(arg1);
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
            M2C_FIELD((temp_v0 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x32AC) - arg1);
        } else if (((arg1 - M2C_FIELD(arg0, f32 *, 0x7FC8)) >= 11.0f) && (M2C_FIELD(arg0, u8 *, 0x7FC5) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x7FC5) = 1U;
            func_8030888C(arg0, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
        if ((D_803435C4 <= M2C_FIELD(arg0, f32 *, 0x7FBC)) && (M2C_FIELD(arg0, u8 *, 0x7FC4) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x7FC4) = 1U;
            if (arg1 < 600.0f) {
                func_80302900(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4);
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0xCC, 0x3D4CCCCD, 0x3F800000);
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0xC7, 0x3D4CCCCD, 0x3F800000);
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0x8F, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4);
            } else {
                func_80302900(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4);
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0xCC, 0x3D4CCCCD, 0x3F800000);
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0xC6, 0x3D4CCCCD, 0x3F800000);
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0xC7, 0x3D4CCCCD, 0x3F800000);
                func_80302908(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, 0xCA, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4);
            }
        }
    }
    return 1;
}
