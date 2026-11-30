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
M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205EBC(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8021ACB0(s32, s32);                    /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021BAE0(s32);                         /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_80228DE0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
M2C_UNK func_8028AD9C(s32, M2C_UNK);                /* extern */
M2C_UNK func_8029025C(void *, M2C_UNK);             /* extern */
s32 func_802AAA80(void *, M2C_UNK *);               /* extern */
M2C_UNK func_802AADE0(void *);                      /* extern */
s32 func_802AED98(void *);                          /* extern */
M2C_UNK func_802C8FA0(void *);                      /* extern */
M2C_UNK func_802C9108(void *);                      /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802FA1D4(void *);                      /* extern */
M2C_UNK func_803036F8(s32, M2C_UNK, M2C_UNK32);     /* extern */
M2C_UNK func_80308C0C(void *);                      /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80318E00(void *, M2C_UNK);             /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_80326B94;
extern M2C_UNK D_80326BAC;
extern f32 D_80341F98;
extern f32 D_80341F9C;
extern f32 D_80341FA0;
extern u8 D_80348B9F;

void func_802C8A58(u8 *arg0, M2C_UNK arg1, u32 arg2) {
    s32 sp3C[16];
    f32 sp98;
    f32 sp94;
    f32 sp90;
    M2C_UNK sp60;
    M2C_UNK *sp28;
    M2C_UNK *temp_a0;
    s32 temp_ft2;
    s32 temp_ft5;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;

    switch (arg2) {
    case 0:
        func_80231A24(&D_80326B94);
        M2C_FIELD(&sp3C[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80326BAC, M2C_UNK32 *, 0);
        M2C_FIELD(&sp3C[0], s32 *, 4) = (s32) M2C_FIELD(&D_80326BAC, s32 *, 4);
        M2C_FIELD(&sp3C[0], s32 *, 8) = (s32) M2C_FIELD(&D_80326BAC, s32 *, 8);
        M2C_FIELD(&sp3C[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80326BAC, s32 *, 0xC);
        M2C_FIELD(&sp3C[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80326BAC, s32 *, 0x10);
        M2C_FIELD(&sp3C[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80326BAC, s32 *, 0x14);
        M2C_FIELD(&sp3C[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80326BAC, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6B8, 0xE, (&sp3C[0])[D_80348B9F]);
        temp_a0 = arg0 + 0x94D4;
        sp28 = temp_a0;
        math_mtx4Identity(temp_a0);
        temp_v0 = func_802AED98(M2C_FIELD(arg0, M2C_UNK **, 0x14));
        M2C_FIELD(arg0, s32 *, 0x94D0) = temp_v0;
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x94CC), temp_v0);
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x94CC), 2);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x94CC), 0, sp28);
        func_80228DE0(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x490, sp28);
        func_80309B08(0, 0, 0);
        M2C_FIELD(arg0, s8 *, 0x9518) = 0;
        return;
    case 1:
        func_802C8FA0(arg0);
        return;
    case 2:
        M2C_FIELD(arg0, s8 *, 0x9518) = 1;
        M2C_FIELD(arg0, s8 *, 0x9519) = 1;
        M2C_FIELD(arg0, s16 *, 0x95B6) = 3;
        func_80309B08(0, 0, 0);
        func_802AADE0(M2C_FIELD(arg0, M2C_UNK **, 0x14));
        func_802AADE0(M2C_FIELD(arg0, M2C_UNK **, 0x14));
        func_802AADE0(M2C_FIELD(arg0, M2C_UNK **, 0x14));
        func_802AADE0(M2C_FIELD(arg0, M2C_UNK **, 0x14));
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71C4);
        M2C_FIELD(temp_v1, s16 *, 0x8A) = 0xC8;
        M2C_FIELD(temp_v1, f32 *, 0x8C) = 0.5f;
        temp_ft2 = (s32) (1.0f * 255.0f);
        temp_ft5 = (s32) (0.0f * 255.0f);
        M2C_FIELD(temp_v1, s16 *, 0x76) = (s16) temp_ft2;
        M2C_FIELD(temp_v1, s16 *, 0x78) = (s16) temp_ft5;
        M2C_FIELD(temp_v1, s16 *, 0x7A) = (s16) temp_ft5;
        temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71C8);
        M2C_FIELD(temp_v1_2, s16 *, 0x76) = (s16) temp_ft2;
        M2C_FIELD(temp_v1_2, s16 *, 0x78) = (s16) temp_ft2;
        M2C_FIELD(temp_v1_2, s16 *, 0x7A) = (s16) temp_ft5;
        M2C_FIELD(temp_v1_2, s16 *, 0x8A) = 0xC8;
        M2C_FIELD(temp_v1_2, f32 *, 0x8C) = 0.5f;
        temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71C4);
        M2C_FIELD(temp_v1_3, f32 *, 0x44) = 50.0f;
        M2C_FIELD(temp_v1_3, f32 *, 0x48) = 50.0f;
        M2C_FIELD(temp_v1_3, f32 *, 0x4C) = 50.0f;
        temp_v1_4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71C8);
        M2C_FIELD(temp_v1_4, f32 *, 0x44) = 50.0f;
        M2C_FIELD(temp_v1_4, f32 *, 0x48) = 50.0f;
        M2C_FIELD(temp_v1_4, f32 *, 0x4C) = 50.0f;
        temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71CC);
        M2C_FIELD(temp_v1_5, s16 *, 0x76) = (s16) temp_ft2;
        M2C_FIELD(temp_v1_5, s16 *, 0x78) = (s16) temp_ft5;
        M2C_FIELD(temp_v1_5, s16 *, 0x7A) = (s16) temp_ft5;
        M2C_FIELD(temp_v1_5, s16 *, 0x8A) = 0xC8;
        M2C_FIELD(temp_v1_5, f32 *, 0x8C) = 0.5f;
        temp_v1_6 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71D0);
        M2C_FIELD(temp_v1_6, s16 *, 0x76) = (s16) temp_ft2;
        M2C_FIELD(temp_v1_6, s16 *, 0x78) = (s16) temp_ft2;
        M2C_FIELD(temp_v1_6, s16 *, 0x7A) = (s16) temp_ft5;
        M2C_FIELD(temp_v1_6, s16 *, 0x8A) = 0xC8;
        M2C_FIELD(temp_v1_6, f32 *, 0x8C) = 0.5f;
        temp_v1_7 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71CC);
        M2C_FIELD(temp_v1_7, f32 *, 0x44) = 50.0f;
        M2C_FIELD(temp_v1_7, f32 *, 0x48) = 50.0f;
        M2C_FIELD(temp_v1_7, f32 *, 0x4C) = 50.0f;
        temp_v1_8 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71D0);
        M2C_FIELD(temp_v1_8, f32 *, 0x44) = 50.0f;
        M2C_FIELD(temp_v1_8, f32 *, 0x48) = 50.0f;
        M2C_FIELD(temp_v1_8, f32 *, 0x4C) = 50.0f;
        return;
    case 3:
        func_80308C0C(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71C4));
        func_80308C0C(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71C8));
        func_80308C0C(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71CC));
        func_80308C0C(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), M2C_UNK **, 0x71D0));
        M2C_FIELD(arg0, s8 *, 0x9518) = 0;
        func_80224CA8(0x2F);
        func_80224CA8(0x3E);
        func_80309B08(0, 0, 0);
        func_80205AA0(0, 3);
        func_80309B08(0, 0, 0);
        func_80205EBC(0, 6);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s32 *, 0x7168) = 5;
        func_80205E0C(0, 5);
        M2C_FIELD(arg0, s8 *, 0x9528) = 1;
        func_802C9108(arg0);
        return;
    case 4:
        math_mtx4Identity(&sp60);
        sp90 = D_80341F98;
        sp94 = D_80341F9C;
        sp98 = D_80341FA0;
        func_802D0154(&sp60, 0x3FC90FE0, 0x78);
        temp_v0_2 = func_802AAA80(M2C_FIELD(arg0, M2C_UNK **, 0x14), &sp60);
        if (temp_v0_2 != 0) {
            func_8028AD9C(temp_v0_2, 0x42C80000);
            return;
        }
    default:
        return;
    case 5:
        func_80318E00(arg0 + 0x70, 0);
        func_8021BAE0(M2C_FIELD(arg0, s32 *, 0x94CC));
        func_8029025C(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x78, 3);
        func_802FA1D4(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10);
        break;
    }
}
