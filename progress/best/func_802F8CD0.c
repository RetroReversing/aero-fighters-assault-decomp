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

f64 func_80207130();                     /* extern */
M2C_UNK func_80231A24();           /* extern */
M2C_UNK func_8028E0E0(s32, f32, u8);                /* extern */
M2C_UNK func_8028E18C(s32, u8, u8);                 /* extern */
M2C_UNK func_8028E1D0(s32, s32, u8);                /* extern */
M2C_UNK func_8028ECA4(s32, u8);                     /* extern */
s32 func_8028FAFC(s32);                             /* extern */
M2C_UNK func_8029022C(s32, s16, s32);               /* extern */
M2C_UNK func_80290294(s32, u8, s16, u8, void *);    /* extern */
M2C_UNK func_802903BC(s32, s16, s16, s16);          /* extern */
M2C_UNK func_802903F4(s32, f32, s32);               /* extern */
M2C_UNK func_802909F4(s32, s32, s32);               /* extern */
M2C_UNK func_8029166C(s32, u8);                     /* extern */
M2C_UNK func_802916C8(s32, M2C_UNK *);              /* extern */
M2C_UNK func_80291724(s32, void *, u8);             /* extern */
M2C_UNK func_802917CC(s32, u8);                     /* extern */
M2C_UNK func_80291800(s32, s32, u8);                /* extern */
M2C_UNK func_8029180C(s32, u8, u8);                 /* extern */
void *func_802AED18(s32, u8);                       /* extern */
M2C_UNK func_802CF1FC(f32, s32, M2C_UNK32, f32, f32, f32, M2C_UNK *); /* extern */
M2C_UNK func_802F8ABC(void *, u8);                  /* extern */
M2C_UNK func_80303894(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_803048F0(u8);                          /* extern */
extern M2C_UNK D_80328C1C;
extern M2C_UNK D_80328C40;
extern s32 D_8032AA74;
extern f32 D_803445F8;

s32 func_802F8CD0(void *arg0, u8 *arg1) {
    M2C_UNK sp6C;
    s32 sp3C;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s2;
    s32 temp_t4;
    s32 temp_v0_2;
    s8 var_v0;
    u8 temp_a2;
    u8 *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_a2 = M2C_FIELD(arg1, u8 *, 0);
    temp_s2 = D_8032AA74;
    switch (temp_a2) {                              /* switch 1 */
        M2C_FIELD(arg0, s8 *, 0xA) = 0;
        return 0;
        M2C_FIELD(arg0, s16 *, 8) = (s16) M2C_FIELD(arg1, s16 *, 4);
        temp_fv1 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        M2C_FIELD(arg0, f32 *, 0) = temp_fv1;
        M2C_FIELD(arg0, f32 *, 0x18) = temp_fv1;
        return 0;
        temp_fv1_2 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, f32 *, 0) = temp_fv1_2;
        M2C_FIELD(arg0, f32 *, 4) = temp_fv1_2;
block_38:
        return 1;
        func_802917CC(temp_s2 + 0x20, temp_a2);
        goto block_38;
        func_802CF1FC((f32) M2C_FIELD(arg1, s16 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, M2C_UNK32 *, 0xC), D_803445F8 * M2C_FIELD(arg1, f32 *, 0x10), D_803445F8 * M2C_FIELD(arg1, f32 *, 0x14), D_803445F8 * M2C_FIELD(arg1, f32 *, 0x18), &sp6C);
        func_802916C8(temp_s2 + 0x20, &sp6C);
        goto block_38;
        func_80291724(temp_s2 + 0x20, arg1 + 4, temp_a2);
        goto block_38;
        func_803048F0(temp_a2);
        /* fallthrough */
        func_8029166C(temp_s2 + 0x20, M2C_FIELD(arg1, u8 *, 7));
        goto block_38;
        func_80291800(temp_s2 + 0x20, (s32) M2C_FIELD(arg1, s16 *, 4), temp_a2);
        goto block_38;
        func_8029180C(temp_s2 + 0x20, M2C_FIELD(arg1, u8 *, 7), temp_a2);
        goto block_38;
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        temp_ft0 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, M2C_UNK **, 0x40) = (void *) (arg1 + 4);
        M2C_FIELD(arg0, f32 *, 0x18) = temp_ft0;
        goto block_38;
        M2C_FIELD(arg0, s8 *, 0x1C) = 1;
        temp_ft1 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, M2C_UNK **, 0x44) = (void *) (arg1 + 4);
        M2C_FIELD(arg0, f32 *, 0x20) = temp_ft1;
        goto block_38;
        M2C_FIELD(arg0, s8 *, 0x2D) = 1;
        temp_ft2 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, M2C_UNK **, 0x50) = (void *) (arg1 + 4);
        M2C_FIELD(arg0, f32 *, 0x30) = temp_ft2;
        goto block_38;
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
        func_8028E1D0(temp_s2 + 0x78, temp_s2, temp_a2);
        goto block_38;
        M2C_FIELD(arg0, s8 *, 0x34) = 0;
        func_8028ECA4(temp_s2 + 0x78, temp_a2);
        goto block_38;
        func_8028E0E0(temp_s2 + 0x78, (f32) (func_80207130(0, temp_a2) - (f64) M2C_FIELD(arg0, f32 *, 4)), M2C_FIELD(arg1, u8 *, 7));
        goto block_38;
        func_8028E18C(temp_s2 + 0x78, M2C_FIELD(arg1, u8 *, 7), temp_a2);
        goto block_38;
        func_802903F4(temp_s2 + 0x78, (f32) (func_80207130(0, temp_a2) - (f64) M2C_FIELD(arg0, f32 *, 0)), (s32) M2C_FIELD(arg1, s16 *, 4));
        goto block_38;
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, s16 *, 4);
        goto block_38;
        temp_a3 = M2C_FIELD(arg1, s32 *, 8);
        func_802903BC(temp_s2 + 0x78, M2C_FIELD(arg1, s16 *, 4), (s16) (temp_a3 >> 0x10), (s16) temp_a3);
        goto block_38;
        func_80290294(temp_s2 + 0x78, M2C_FIELD(arg0, u8 *, 0x60), (s16) M2C_FIELD(arg1, u8 *, 0x1D), M2C_FIELD(arg1, u8 *, 0x1C), arg1 + 4);
        goto block_38;
        temp_t4 = (s32) M2C_FIELD(arg1, s16 *, 4);
        func_8029022C(temp_s2 + 0x78, (s16) (temp_t4 >> 0x10), temp_t4 & 0xFF);
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) func_80207130(0);
        goto block_38;
        M2C_FIELD(arg0, s8 *, 0x2C) = 1;
        M2C_FIELD(arg0, M2C_UNK **, 0x4C) = (void *) (arg1 + 4);
        func_802F8ABC(arg0, temp_a2);
        func_80303894(temp_s2 + 0x6B8, 0, 0, 0);
        goto block_38;
        temp_v0 = func_802AED18(temp_s2, temp_a2);
        if (temp_v0 != NULL) {
            temp_a0 = temp_s2 + 0x78;
            sp3C = temp_a0;
            temp_v0_2 = func_8028FAFC(temp_a0);
            switch (temp_v0_2) {                    /* switch 2; irregular */
                func_802909F4(temp_a0, temp_s2, (s32) M2C_FIELD(arg1, s16 *, 4));
                break;
                temp_v0_3 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
                M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, s32, s32), 0x44)(M2C_FIELD(temp_v0_3, s16 *, 0x40) + temp_v0, temp_s2, (s32) M2C_FIELD(arg1, s16 *, 4));
                break;
                temp_v0_4 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
                M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, s32, s32), 0x44)(M2C_FIELD(temp_v0_4, s16 *, 0x40) + temp_v0, temp_s2, (s32) M2C_FIELD(arg1, s16 *, 4));
                break;
            }
        } else {
            func_80231A24(&D_80328C1C);
        }
        goto block_38;
        var_v0 = 0;
        if (M2C_FIELD(arg1, s16 *, 4) != 0) {
            var_v0 = 1;
        }
        M2C_FIELD(arg0, s8 *, 0xB) = var_v0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(arg1, M2C_UNK32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 8);
        goto block_38;
        func_80231A24(&D_80328C40, temp_a2, temp_a2);
        goto block_38;
    }
}
