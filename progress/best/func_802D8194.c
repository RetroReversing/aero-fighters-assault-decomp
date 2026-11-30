/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_802AB22C(s32, void *);                 /* extern */
f32 func_803003A4(f32);                             /* extern */
f32 func_803096D8(s32, s32, s32);       /* extern */
s32 func_80318C08(void *, s32);             /* extern */
s32 func_80318C1C(void *, s32);             /* extern */
s32 func_80318D84(void *, f32, f32, s32);   /* extern */
s32 func_80318E00(void *, f32);                 /* extern */
s32 func_80318F88(void *, s32);             /* extern */
extern s32 D_8032AA74;
extern f32 D_8034356C;
extern f32 D_80343570;
extern f32 D_80343574;
extern f32 D_80343578;
extern f32 D_8034357C;
extern f32 D_80343580;
extern f32 D_80343584;

void func_802D8194(u8 *arg0) {
    f32 temp_fs0;
    register void *temp_s0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs4;
    long var_s3;
    s32 var_s3_2;
    void *temp_s0;
    f32 temp_fs0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 *var_s2;
    u8 *var_s2_2;

    (*(s32 *)((char *)(arg0) + 0x14)) = (s32) D_8032AA74;
    temp_fs4 = D_8034356C;
    temp_fs2 = D_80343570;
    var_s1 = arg0;
    var_s2 = arg0 + 0x2AC8;
    /*__repair_loop_weight*/do { var_s3 = 0; } while (0);
    __repair_rows: {
        temp_fs0 = temp_fs4 * ((45.0f * (f32) var_s3) + 22.5f);
        temp_fs1 = (func_803003A4(temp_fs0 + D_80343574) * temp_fs2) + D_80343578;
        temp_s0 = (*(s32 **)((char *)(var_s1) + 0x2C68));
        temp_fs0_2 = func_803003A4(temp_fs0) * temp_fs2;
        (*(s32 (**)(void *, s32))((char *)(temp_s0) + 0x114))((*(s16 *)((char *)(temp_s0) + 0x110)) + var_s1 + 0x2AC8, 0xAA);
        temp_s0_2 = (*(s32 **)((char *)(var_s1) + 0x2C68));
        (*(s32 (**)(void *, s32))((char *)(temp_s0_2) + 0xB4))((*(s16 *)((char *)(temp_s0_2) + 0xB0)) + var_s1 + 0x2AC8, 5);
        temp_s0_3 = (*(s32 **)((char *)(var_s1) + 0x2C68));
        (*(s32 (**)(void *, s32))((char *)(temp_s0_3) + 0xBC))((*(s16 *)((char *)(temp_s0_3) + 0xB8)) + var_s1 + 0x2AC8, 0x17);
        func_80318E00(var_s2, func_803096D8(0x42800000, 5, 0));
        func_80318C08(var_s2, 0x40E00000);
        func_80318C1C(var_s2, 0);
        func_80318D84(var_s2, temp_fs1, temp_fs0_2, 0);
        func_80318F88(var_s2, 0x41000000);
        func_802AB22C((*(s32 *)((char *)(arg0) + 0x14)), var_s2);
        /*__repair_update_run*/do { do { do { do { var_s3 += 1; } while (0);
        do { var_s1 += 0x618; } while (0);
        do { var_s2 += 0x618; } while (0); } while (0); } while (0); } while (0);
    }
if (var_s3 < 8) { do { goto __repair_rows; } while (0); }
    temp_fs2_2 = D_8034357C;
    var_s2_2 = arg0 + 0x5B88;
    do { var_s3_2 = 0; } while (0);
    var_s1_2 = arg0;
    do {
        temp_fs0_3 = temp_fs4 * (45.0f * (f32) var_s3_2);
        temp_fs1_2 = (func_803003A4(temp_fs0_3 + D_80343580) * temp_fs2_2) + D_80343584;
        temp_s0_4 = (*(s32 **)((char *)(var_s1_2) + 0x5D28));
        temp_fs0_4 = func_803003A4(temp_fs0_3) * temp_fs2_2;
        (*(s32 (**)(void *, s32))((char *)(temp_s0_4) + 0x114))((*(s16 *)((char *)(temp_s0_4) + 0x110)) + var_s1_2 + 0x5B88, 0xA9);
        temp_s0_5 = (*(s32 **)((char *)(var_s1_2) + 0x5D28));
        (*(s32 (**)(void *, s32))((char *)(temp_s0_5) + 0xB4))((*(s16 *)((char *)(temp_s0_5) + 0xB0)) + var_s1_2 + 0x5B88, 5);
        temp_s0_6 = (*(s32 **)((char *)(var_s1_2) + 0x5D28));
        (*(s32 (**)(void *, s32))((char *)(temp_s0_6) + 0xBC))((*(s16 *)((char *)(temp_s0_6) + 0xB8)) + var_s1_2 + 0x5B88, 0x16);
        func_80318E00(var_s2_2, func_803096D8(0x42000000, 5, 0));
        func_80318C08(var_s2_2, 0x40800000);
        func_80318D84(var_s2_2, temp_fs1_2, temp_fs0_4, 0xC0000000);
        func_80318C1C(var_s2_2, 0);
        func_80318F88(var_s2_2, 0x41000000);
        func_802AB22C((*(s32 *)((char *)(arg0) + 0x14)), var_s2_2);
        do { ++var_s3_2; } while (0);
        do { var_s1_2 += 0x484; } while (0);
        do { var_s2_2 += 0x484; } while (0);
    } while (var_s3_2 != 8);
}
