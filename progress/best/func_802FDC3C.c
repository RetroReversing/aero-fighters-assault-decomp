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

M2C_UNK func_802AB22C(s32, void *);                 /* extern */
M2C_UNK func_8030D354(void *, M2C_UNK);             /* extern */
M2C_UNK func_8030D6C8(void *, M2C_UNK, f32, f32, f32); /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E74(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E7C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E84(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E94(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318F88(void *, M2C_UNK);             /* extern */
extern f32 D_80344A40;

void func_802FDC3C(u8 *arg0) {
    s32 var_s3;
    
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_18;
    void *temp_s0_19;
    void *temp_s0_20;
    void *temp_s0_21;
    void *temp_s0_22;
    void *temp_s0_23;
    void *temp_s0_24;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 *var_s2;
    u8 *var_s2_2;

    temp_s0 = arg0 + 0x17F4;
    func_8030D354(temp_s0, 0x15);
    func_8030D6C8(temp_s0, 0, -2800.0f, 3010.0f, 0.0f);
    func_8030D6C8(temp_s0, 1, -2440.0f, 2380.0f, 0.0f);
    func_8030D6C8(temp_s0, 2, -1900.0f, 1690.0f, 0.0f);
    func_8030D6C8(temp_s0, 3, -1390.0f, 1270.0f, 0.0f);
    func_8030D6C8(temp_s0, 4, -577.0f, 726.0f, 0.0f);
    func_8030D6C8(temp_s0, 5, -268.0f, 45.0f, 0.0f);
    func_80318C1C(temp_s0, 0x43610000);
    temp_s0_2 = arg0 + 0x1E80;
    func_8030D354(temp_s0_2, 0x15);
    func_8030D6C8(temp_s0_2, 0, 770.0f, 3640.0f, 0.0f);
    func_8030D6C8(temp_s0_2, 1, 170.0f, 3280.0f, 0.0f);
    func_8030D6C8(temp_s0_2, 2, -280.0f, 2620.0f, 0.0f);
    func_8030D6C8(temp_s0_2, 3, -828.0f, 1896.0f, 0.0f);
    func_8030D6C8(temp_s0_2, 4, -266.0f, 1523.0f, 0.0f);
    func_8030D6C8(temp_s0_2, 5, -134.0f, 160.0f, 0.0f);
    func_80318C1C(temp_s0_2, 0x43070000);
    temp_s0_3 = arg0 + 0x250C;
    func_8030D354(temp_s0_3, 0x15);
    func_8030D6C8(temp_s0_3, 0, 260.0f, 2470.0f, 0.0f);
    func_8030D6C8(temp_s0_3, 1, 440.0f, 1630.0f, 0.0f);
    func_8030D6C8(temp_s0_3, 2, 230.0f, 800.0f, 0.0f);
    func_8030D6C8(temp_s0_3, 3, -460.0f, 1810.0f, 0.0f);
    func_8030D6C8(temp_s0_3, 4, 0.0f, -6.0f, 0.0f);
    func_80318C1C(temp_s0_3, 0x433E0000);
    temp_s0_4 = arg0 + 0x2B98;
    func_8030D354(temp_s0_4, 0x15);
    func_8030D6C8(temp_s0_4, 0, 1400.0f, 2800.0f, 0.0f);
    func_8030D6C8(temp_s0_4, 1, 1310.0f, 2110.0f, 0.0f);
    func_8030D6C8(temp_s0_4, 2, 1130.0f, 1480.0f, 0.0f);
    func_8030D6C8(temp_s0_4, 3, 740.0f, 640.0f, 0.0f);
    func_8030D6C8(temp_s0_4, 4, 44.0f, -89.0f, 0.0f);
    func_80318C1C(temp_s0_4, 0x432A0000);
    temp_s0_5 = arg0 + 0x3224;
    func_8030D354(temp_s0_5, 0x15);
    func_8030D6C8(temp_s0_5, 0, 2180.0f, 340.0f, 0.0f);
    func_8030D6C8(temp_s0_5, 1, 1220.0f, 370.0f, 0.0f);
    func_8030D6C8(temp_s0_5, 2, 64.0f, -121.0f, 0.0f);
    func_80318C1C(temp_s0_5, 0x42B40000);
    temp_s0_6 = arg0 + 0x38B0;
    func_8030D354(temp_s0_6, 0x15);
    func_8030D6C8(temp_s0_6, 0, 3560.0f, -2360.0f, 0.0f);
    func_8030D6C8(temp_s0_6, 1, 2840.0f, -1790.0f, 0.0f);
    func_8030D6C8(temp_s0_6, 2, 2390.0f, -1220.0f, 0.0f);
    func_8030D6C8(temp_s0_6, 3, 1790.0f, -710.0f, 0.0f);
    func_8030D6C8(temp_s0_6, 4, 1220.0f, -320.0f, 0.0f);
    func_8030D6C8(temp_s0_6, 5, 45.0f, -300.0f, 0.0f);
    func_80318C1C(temp_s0_6, 0x42340000);
    temp_s0_7 = arg0 + 0x3F3C;
    func_8030D354(temp_s0_7, 0x15);
    func_8030D6C8(temp_s0_7, 0, 1670.0f, -3860.0f, 0.0f);
    func_8030D6C8(temp_s0_7, 1, 1220.0f, -3320.0f, 0.0f);
    func_8030D6C8(temp_s0_7, 2, 800.0f, -2630.0f, 0.0f);
    func_8030D6C8(temp_s0_7, 3, 530.0f, -1850.0f, 0.0f);
    func_8030D6C8(temp_s0_7, 4, 260.0f, -1160.0f, 0.0f);
    func_8030D6C8(temp_s0_7, 5, -200.0f, -650.0f, 0.0f);
    func_80318C1C(temp_s0_7, 0x42340000);
    temp_s0_8 = arg0 + 0x45C8;
    func_8030D354(temp_s0_8, 0x15);
    func_8030D6C8(temp_s0_8, 0, -460.0f, -2570.0f, 0.0f);
    func_8030D6C8(temp_s0_8, 1, -490.0f, -1730.0f, 0.0f);
    func_8030D6C8(temp_s0_8, 2, -424.0f, -555.0f, 0.0f);
    func_80318C1C(temp_s0_8, 0);
    temp_s0_9 = arg0 + 0x4C54;
    func_8030D354(temp_s0_9, 0x15);
    func_8030D6C8(temp_s0_9, 0, -3130.0f, -2660.0f, 0.0f);
    func_8030D6C8(temp_s0_9, 1, -2320.0f, -2510.0f, 0.0f);
    func_8030D6C8(temp_s0_9, 2, -1600.0f, -1940.0f, 0.0f);
    func_8030D6C8(temp_s0_9, 3, -1060.0f, -1610.0f, 0.0f);
    func_8030D6C8(temp_s0_9, 4, -640.0f, -710.0f, 0.0f);
    func_8030D6C8(temp_s0_9, 5, -235.0f, -670.0f, 0.0f);
    func_80318C1C(temp_s0_9, 0x43910000);
    temp_s0_10 = arg0 + 0x52E0;
    func_8030D354(temp_s0_10, 0x15);
    func_8030D6C8(temp_s0_10, 0, -2350.0f, 1360.0f, 0.0f);
    func_8030D6C8(temp_s0_10, 1, -1660.0f, 640.0f, 0.0f);
    func_8030D6C8(temp_s0_10, 2, -1067.0f, 218.0f, 0.0f);
    func_8030D6C8(temp_s0_10, 3, -580.0f, -23.0f, 0.0f);
    func_80318C1C(temp_s0_10, 0x43610000);
    temp_s0_11 = arg0 + 0x596C;
    func_8030D354(temp_s0_11, 0x15);
    func_8030D6C8(temp_s0_11, 0, -3820.0f, -950.0f, 0.0f);
    func_8030D6C8(temp_s0_11, 1, -3790.0f, -170.0f, 0.0f);
    func_8030D6C8(temp_s0_11, 2, -3700.0f, 580.0f, 0.0f);
    func_8030D6C8(temp_s0_11, 3, -3670.0f, 1360.0f, 0.0f);
    func_8030D6C8(temp_s0_11, 4, -3250.0f, 2050.0f, 0.0f);
    func_8030D6C8(temp_s0_11, 5, -2550.0f, 2250.0f, 0.0f);
    func_80318C1C(temp_s0_11, 0);
    var_s3 = 0;
    for (; var_s3 < 11; var_s3++) {
        temp_s0_12 = M2C_FIELD((arg0 + var_s3 * 1676), M2C_UNK **, 0x1994);
        M2C_FIELD(temp_s0_12, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_s0_12, s16 *, 0xA8) + (arg0 + var_s3 * 1676) + 0x17F4, 1);
        temp_s0_13 = M2C_FIELD((arg0 + var_s3 * 1676), M2C_UNK **, 0x1994);
        M2C_FIELD(temp_s0_13, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_13, s16 *, 0xB0) + (arg0 + var_s3 * 1676) + 0x17F4, 5);
        func_80318F88(((arg0 + 0x17F4) + var_s3 * 1676), 0x41580000);
        func_80318E7C(((arg0 + 0x17F4) + var_s3 * 1676), 0);
        func_80318E84(((arg0 + 0x17F4) + var_s3 * 1676), 0);
        func_80318E94(((arg0 + 0x17F4) + var_s3 * 1676), 2);
        func_80318E74(((arg0 + 0x17F4) + var_s3 * 1676), 2);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), ((arg0 + 0x17F4) + var_s3 * 1676));
    }
    temp_s0_14 = arg0 + 0x5FF8;
    func_8030D354(temp_s0_14, 0x14);
    func_8030D6C8(temp_s0_14, 0, -274.0f, 588.0f, 0.0f);
    func_8030D6C8(temp_s0_14, 1, -182.0f, 169.0f, 0.0f);
    func_80318C1C(temp_s0_14, 0x433B0000);
    temp_s0_15 = arg0 + 0x6684;
    func_8030D354(temp_s0_15, 0x14);
    func_8030D6C8(temp_s0_15, 0, 1550.0f, 1540.0f, 0.0f);
    func_8030D6C8(temp_s0_15, 1, 740.0f, 820.0f, 0.0f);
    func_8030D6C8(temp_s0_15, 2, 41.0f, -21.0f, 0.0f);
    func_80318C1C(temp_s0_15, 0x42E60000);
    temp_s0_16 = arg0 + 0x6D10;
    func_8030D354(temp_s0_16, 0x14);
    func_8030D6C8(temp_s0_16, 0, 3947.0f, 3145.0f, 0.0f);
    func_8030D6C8(temp_s0_16, 1, 3230.0f, 2740.0f, 0.0f);
    func_8030D6C8(temp_s0_16, 2, 2696.0f, 1870.0f, 0.0f);
    func_8030D6C8(temp_s0_16, 3, 1880.0f, 1360.0f, 0.0f);
    func_8030D6C8(temp_s0_16, 4, D_80344A40, D_80344A40, 0.0f);
    func_80318C1C(temp_s0_16, 0x43250000);
    temp_s0_17 = arg0 + 0x739C;
    func_8030D354(temp_s0_17, 0x14);
    func_8030D6C8(temp_s0_17, 0, 2870.0f, -2730.0f, 0.0f);
    func_8030D6C8(temp_s0_17, 1, 1400.0f, -1442.0f, 0.0f);
    func_8030D6C8(temp_s0_17, 2, 60.0f, -568.0f, 0.0f);
    func_80318C1C(temp_s0_17, 0x41700000);
    temp_s0_18 = arg0 + 0x7A28;
    func_8030D354(temp_s0_18, 0x14);
    func_8030D6C8(temp_s0_18, 0, 3230.0f, -3590.0f, 0.0f);
    func_8030D6C8(temp_s0_18, 1, 2330.0f, -3410.0f, 0.0f);
    func_8030D6C8(temp_s0_18, 2, 1460.0f, -2720.0f, 0.0f);
    func_8030D6C8(temp_s0_18, 3, 1130.0f, -1820.0f, 0.0f);
    func_8030D6C8(temp_s0_18, 4, 740.0f, -890.0f, 0.0f);
    func_8030D6C8(temp_s0_18, 5, 73.0f, -412.0f, 0.0f);
    func_80318C1C(temp_s0_18, 0x40E00000);
    temp_s0_19 = arg0 + 0x80B4;
    func_8030D354(temp_s0_19, 0x14);
    func_8030D6C8(temp_s0_19, 0, 1010.0f, -3830.0f, 0.0f);
    func_8030D6C8(temp_s0_19, 1, 230.0f, -3830.0f, 0.0f);
    func_8030D6C8(temp_s0_19, 2, -580.0f, -3770.0f, 0.0f);
    func_8030D6C8(temp_s0_19, 3, -1360.0f, -3290.0f, 0.0f);
    func_8030D6C8(temp_s0_19, 4, -1750.0f, -2660.0f, 0.0f);
    func_8030D6C8(temp_s0_19, 5, -1550.0f, -2050.0f, 0.0f);
    func_80318C1C(temp_s0_19, 0x42B40000);
    temp_s0_20 = arg0 + 0x8740;
    func_8030D354(temp_s0_20, 0x14);
    func_8030D6C8(temp_s0_20, 0, -3430.0f, -2300.0f, 0.0f);
    func_8030D6C8(temp_s0_20, 1, -2250.0f, -2150.0f, 0.0f);
    func_8030D6C8(temp_s0_20, 2, -1543.0f, -1368.0f, 0.0f);
    func_8030D6C8(temp_s0_20, 3, -820.0f, -770.0f, 0.0f);
    func_8030D6C8(temp_s0_20, 4, -473.0f, -612.0f, 0.0f);
    func_80318C1C(temp_s0_20, 0x43B08000);
    temp_s0_21 = arg0 + 0x8DCC;
    func_8030D354(temp_s0_21, 0x14);
    func_8030D6C8(temp_s0_21, 0, -2170.0f, 370.0f, 0.0f);
    func_8030D6C8(temp_s0_21, 1, -1270.0f, 220.0f, 0.0f);
    func_8030D6C8(temp_s0_21, 2, -612.0f, -35.0f, 0.0f);
    func_80318C1C(temp_s0_21, 0x43820000);
    temp_s0_22 = arg0 + 0x9458;
    func_8030D354(temp_s0_22, 0x14);
    func_8030D6C8(temp_s0_22, 0, -1309.0f, 234.0f, 0.0f);
    func_8030D6C8(temp_s0_22, 1, -685.0f, -34.0f, 0.0f);
    func_80318C1C(temp_s0_22, 0x43820000);
    var_s3 = 0;
    var_s1_2 = arg0;
    var_s2_2 = arg0 + 0x5FF8;
    do {
        temp_s0_23 = M2C_FIELD(var_s1_2, M2C_UNK **, 0x6198);
        M2C_FIELD(temp_s0_23, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_s0_23, s16 *, 0xA8) + var_s1_2 + 0x5FF8, 1);
        temp_s0_24 = M2C_FIELD(var_s1_2, M2C_UNK **, 0x6198);
        M2C_FIELD(temp_s0_24, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_24, s16 *, 0xB0) + var_s1_2 + 0x5FF8, 5);
        func_80318F88(var_s2_2, 0x41580000);
        func_80318E7C(var_s2_2, 0);
        func_80318E84(var_s2_2, 0);
        func_80318E94(var_s2_2, 2);
        func_80318E74(var_s2_2, 2);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s2_2);
        var_s3 += 0x68C;
        var_s1_2 += 0x68C;
        var_s2_2 += 0x68C;
    } while (var_s3 != 0x3AEC);
}
