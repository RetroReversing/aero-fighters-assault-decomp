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

M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
f32 func_8023499C();                                /* extern */
void *func_80295B30(void *, M2C_UNK, u8);           /* extern */
M2C_UNK func_8029C248(void *);                      /* extern */
M2C_UNK func_8029C46C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802AA418(s32, void *, void *);         /* extern */
M2C_UNK func_802AB22C(s32, void *);                 /* extern */
s32 func_802AEE80(s32);                             /* extern */
M2C_UNK func_802CD9F4(void *);                      /* extern */
M2C_UNK func_802CE0A8(void *, void *);              /* extern */
f32 func_803003A4(f32);                             /* extern */
M2C_UNK func_8030758C(void *);                      /* extern */
M2C_UNK func_80307D8C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80307DC4(void *, M2C_UNK);             /* extern */
M2C_UNK func_80307DD0(void *, M2C_UNK);             /* extern */
M2C_UNK func_80307DDC(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_80308F78(s32, M2C_UNK, M2C_UNK);       /* extern */
f32 func_803096D8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8030F7B8(s32);                         /* extern */
M2C_UNK func_80318C08(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, f32, f32, M2C_UNK);   /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK func_80318F88(void *, M2C_UNK);             /* extern */
extern s8 D_8032AA88;
extern f32 D_8033FD64;
extern f32 D_8033FD68;
extern f32 D_8033FD6C;
extern f32 D_8033FD70;

s32 func_80296310(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    f32 __repair_pin_0 = 45.0f;
    f32 __repair_pin_1 = 22.5f;
    M2C_UNK sp98;
    u8 sp97;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    s32 var_s3;
    s8 var_t0;
    u8 temp_t6;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s1;
    void *temp_s1_2;
    u8 *temp_v0;
    u8 *var_s1;
    u8 *var_s2;

    func_80224CA8(0x15);
    func_80224CA8(0x28);
    temp_t6 = M2C_FIELD(arg0, u8 *, 0x5B40);
    switch (temp_t6) {
    case 4:
        temp_s0 = arg0 + 0x70;
        func_8030758C(temp_s0);
        temp_s1 = arg0 + 0xE80;
        func_802CD9F4(temp_s1);
        func_802CE0A8(temp_s1, temp_s0);
        func_802AA418(M2C_FIELD(arg0, s32 *, 0x5B34), temp_s1, temp_s0);
        func_80307DDC(temp_s0, 0, 0x457DA000, 0xC4258000, 0.0f);
        func_80307DDC(temp_s0, 1, 0x45561000, 0xC3F28000, 0.0f);
        func_80307DDC(temp_s0, 2, 0x45104000, 0xC3830000, 0.0f);
        func_80307D8C(temp_s0, 0x42960000);
        func_80307DC4(temp_s0, 0);
        func_80307DD0(temp_s0, 0x41B80000);
        func_8030F7B8(M2C_FIELD(arg0, s32 *, 0x5B34));
        sp97 = 2;
        func_80308F78(func_802AEE80(M2C_FIELD(arg0, s32 *, 0x5B34)), 0x4096CBE8, 0);
        break;
    case 1:
        temp_fs2 = D_8033FD64;
        var_s3 = 0;
        var_s1 = arg0;
        var_s2 = arg0 + 0x2A58;
        do {
            temp_fs0 = D_8033FD68 * (((__repair_pin_0 = 45.0f) * (f32) var_s3) + (__repair_pin_1 = 22.5f));
            temp_fs1 = (func_803003A4(temp_fs0 + D_8033FD6C) * temp_fs2) + D_8033FD70;
            temp_s0_2 = M2C_FIELD(var_s1, M2C_UNK **, 0x2BF8);
            temp_fs0_2 = func_803003A4(temp_fs0) * temp_fs2;
            M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, M2C_UNK), 0x114)(M2C_FIELD(temp_s0_2, s16 *, 0x110) + var_s1 + 0x2A58, 0xAA);
            temp_s0_3 = M2C_FIELD(var_s1, M2C_UNK **, 0x2BF8);
            M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_3, s16 *, 0xB0) + var_s1 + 0x2A58, 1);
            temp_s0_4 = M2C_FIELD(var_s1, M2C_UNK **, 0x2BF8);
            M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_s0_4, s16 *, 0xB8) + var_s1 + 0x2A58, 0x17);
            func_80318E00(var_s2, func_803096D8(0x42800000, 5, 0));
            func_80318C08(var_s2, 0x40E00000);
            func_80318D84(var_s2, temp_fs1, temp_fs0_2, 0);
            func_80318C1C(var_s2, 0);
            func_80318F88(var_s2, 0x41000000);
            func_802AB22C(M2C_FIELD(arg0, s32 *, 0x5B34), var_s2);
            var_s3 += 1;
            var_s1 += 0x618;
            var_s2 += 0x618;
        } while (var_s3 != 8);
        temp_s1_2 = arg0 + 0x152C;
        func_8029C46C(temp_s1_2, 0xB0);
        temp_s0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x16CC);
        M2C_FIELD(temp_s0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_5, s16 *, 0xB0) + arg0 + 0x152C, 1);
        temp_s0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x16CC);
        M2C_FIELD(temp_s0_6, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_s0_6, s16 *, 0xB8) + arg0 + 0x152C, 0x28);
        func_80318D84(temp_s1_2, 2200.0f, 150.0f, 0xC0400000);
        func_80318C1C(temp_s1_2, 0);
        func_80318F88(temp_s1_2, 0x41000000);
        func_8029C248(temp_s1_2);
        func_802AA418(M2C_FIELD(arg0, s32 *, 0x5B34), NULL, temp_s1_2);
        sp97 = 2;
        break;
    case 2:
        sp97 = 4;
        break;
    case 3:
        sp97 = 4;
        break;
    case 0:
        sp97 = 4;
        break;
    }
    temp_v0 = func_80295B30(arg0, 1, 4U);
    M2C_FIELD(arg0, M2C_UNK **, 0x5B1C) = temp_v0;
    temp_s0_7 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_s0_7, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_7, s16 *, 0x60) + temp_v0, &sp98);
    var_t0 = 0;
    if (func_8023499C() > 0.5f) {
        var_t0 = 1;
    }
    D_8032AA88 = var_t0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5B18) = func_80295B30(arg0, 2, sp97);
    func_80309B08(0, 0, 0);
    return 1;
}
