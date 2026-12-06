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

void func_802B43FC(void *, s32, f32, f32, f32); /* matched callee */
void func_802B4438(s32, s32); /* matched callee */
void func_802B4464(s32, s32); /* matched callee */
M2C_UNK func_802AB22C(s32, s32);                    /* extern */
M2C_UNK func_802B3EE4(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
extern f32 D_80347A6C;
extern f32 D_80347A70;
extern f32 D_80347A74;
extern f32 D_80347A78;
extern f32 D_80347A7C;
extern f32 D_80347A80;
extern f32 D_80347A84;
extern f32 D_80347A88;
extern f32 D_80347A8C;
extern f32 D_80347A90;
extern f32 D_80347A94;
extern f32 D_80347A98;
extern f32 D_80347A9C;
extern f32 D_80347AA0;
extern f32 D_80347AA4;
extern f32 D_80347AA8;
extern f32 D_80347AAC;
extern f32 D_80347AB0;
extern f32 D_80347AB4;
extern f32 D_80347AB8;
extern f32 D_80347ABC;
extern f32 D_80347AC0;

s32 func_80320FCC(u8 *arg0) {
    s32 var_s0;
    s32 var_s2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_v0;
    u8 *var_s1;

    temp_s0 = arg0 + 0x2C8C;
    func_802B3EE4(temp_s0, 0x87);
    func_802B43FC(temp_s0, 0, -3710.0f, 2033.0f, 128.0f);
    func_802B43FC(temp_s0, 1, -2938.0f, 2319.0f, 175.0f);
    func_802B43FC(temp_s0, 2, -2198.0f, 2582.0f, 169.0f);
    func_802B43FC(temp_s0, 3, -182.0f, 3447.0f, 240.0f);
    func_802B43FC(temp_s0, 4, 49.0f, 2371.0f, 215.0f);
    func_802B43FC(temp_s0, 5, 81.0f, -2571.0f, 228.0f);
    func_802B43FC(temp_s0, 6, -704.0f, -2998.0f, 187.0f);
    func_802B43FC(temp_s0, 7, -397.0f, -492.0f, 306.0f);
    func_802B43FC(temp_s0, 8, 50.0f, -1228.0f, 207.0f);
    func_802B43FC(temp_s0, 9, 434.0f, -1784.0f, 241.0f);
    func_802B43FC(temp_s0, 0xA, 2223.0f, -1519.0f, 198.0f);
    func_802B43FC(temp_s0, 0xB, 2132.0f, -714.0f, 207.0f);
    func_802B43FC(temp_s0, 0xC, 346.0f, 2.0f, 270.0f);
    func_802B43FC(temp_s0, 0xD, -306.0f, 434.0f, 396.0f);
    func_802B43FC(temp_s0, 0xE, -1008.0f, 1298.0f, D_80347A6C);
    func_80318C1C(temp_s0, 0x43870000);
    temp_s0_2 = arg0 + 0x332C;
    func_802B3EE4(temp_s0_2, 0x86);
    func_802B43FC(temp_s0_2, 0, -3958.0f, 1000.0f, 50.0f);
    func_802B43FC(temp_s0_2, 1, -3703.0f, 1238.0f, 81.0f);
    func_802B43FC(temp_s0_2, 2, -2847.0f, 2096.0f, 63.0f);
    func_802B43FC(temp_s0_2, 3, -138.0f, 804.0f, 390.0f);
    func_802B43FC(temp_s0_2, 4, 53.0f, -1396.0f, D_80347A70);
    func_802B43FC(temp_s0_2, 5, 182.0f, -2175.0f, 229.0f);
    func_802B43FC(temp_s0_2, 6, 793.0f, -2822.0f, D_80347A74);
    func_802B43FC(temp_s0_2, 7, -398.0f, -3046.0f, D_80347A78);
    func_802B43FC(temp_s0_2, 8, 132.0f, 1713.0f, 217.0f);
    func_802B43FC(temp_s0_2, 9, 948.0f, 3072.0f, 360.0f);
    func_802B43FC(temp_s0_2, 0xA, 430.0f, -2793.0f, D_80347A7C);
    func_802B43FC(temp_s0_2, 0xB, -482.0f, -2501.0f, D_80347A80);
    func_802B43FC(temp_s0_2, 0xC, -413.0f, -696.0f, 237.0f);
    func_802B43FC(temp_s0_2, 0xD, -116.0f, 232.0f, 244.0f);
    func_802B43FC(temp_s0_2, 0xE, -4.0f, 1129.0f, D_80347A84);
    func_80318C1C(temp_s0_2, 0);
    temp_s0_3 = arg0 + 0x39CC;
    func_802B3EE4(temp_s0_3, 0x87);
    func_802B43FC(temp_s0_3, 0, -2198.0f, 2582.0f, 169.0f);
    func_802B43FC(temp_s0_3, 1, -182.0f, 3447.0f, 240.0f);
    func_802B43FC(temp_s0_3, 2, 49.0f, 2371.0f, 215.0f);
    func_802B43FC(temp_s0_3, 3, 81.0f, -2571.0f, 228.0f);
    func_802B43FC(temp_s0_3, 4, -704.0f, -2998.0f, 187.0f);
    func_802B43FC(temp_s0_3, 5, -397.0f, -492.0f, 306.0f);
    func_802B43FC(temp_s0_3, 6, 50.0f, -1228.0f, 207.0f);
    func_802B43FC(temp_s0_3, 7, 434.0f, -1784.0f, 241.0f);
    func_802B43FC(temp_s0_3, 8, 2223.0f, -1519.0f, 198.0f);
    func_802B43FC(temp_s0_3, 9, 2132.0f, -714.0f, 207.0f);
    func_802B43FC(temp_s0_3, 0xA, 346.0f, 2.0f, 270.0f);
    func_802B43FC(temp_s0_3, 0xB, -306.0f, 434.0f, 396.0f);
    func_802B43FC(temp_s0_3, 0xC, -1000.0f, 1298.0f, D_80347A88);
    func_802B43FC(temp_s0_3, 0xD, -1000.0f, 1298.0f, D_80347A8C);
    func_802B43FC(temp_s0_3, 0xE, -1000.0f, 298.0f, D_80347A90);
    func_80318C1C(temp_s0_3, 0x43870000);
    temp_s0_4 = arg0 + 0x406C;
    func_802B3EE4(temp_s0_4, 0x87);
    func_802B43FC(temp_s0_4, 0, 2613.0f, -2305.0f, D_80347A94);
    func_802B43FC(temp_s0_4, 1, 368.0f, -3810.0f, 346.0f);
    func_802B43FC(temp_s0_4, 2, -248.0f, -3359.0f, 314.0f);
    func_802B43FC(temp_s0_4, 3, 170.0f, -1153.0f, 234.0f);
    func_802B43FC(temp_s0_4, 4, -168.0f, -322.0f, D_80347A98);
    func_802B43FC(temp_s0_4, 5, -489.0f, -722.0f, 245.0f);
    func_802B43FC(temp_s0_4, 6, 702.0f, -1951.0f, D_80347A9C);
    func_802B43FC(temp_s0_4, 7, 2967.0f, -1044.0f, 234.0f);
    func_802B43FC(temp_s0_4, 8, 1876.0f, -1250.0f, 330.0f);
    func_802B43FC(temp_s0_4, 9, 1181.0f, -1694.0f, 148.0f);
    func_802B43FC(temp_s0_4, 0xA, 452.0f, -1773.0f, 202.0f);
    func_802B43FC(temp_s0_4, 0xB, -76.0f, -377.0f, 192.0f);
    func_802B43FC(temp_s0_4, 0xC, 359.0f, 3849.0f, D_80347AA0);
    func_802B43FC(temp_s0_4, 0xD, 1692.0f, -686.0f, D_80347AA4);
    func_802B43FC(temp_s0_4, 0xE, -1267.0f, 951.0f, 500.0f);
    func_80318C1C(temp_s0_4, 0x43340000);
    temp_s0_5 = arg0 + 0x470C;
    func_802B3EE4(temp_s0_5, 0x86);
    func_802B43FC(temp_s0_5, 0, -2679.0f, -686.0f, 144.0f);
    func_802B43FC(temp_s0_5, 1, -367.0f, -3541.0f, 239.0f);
    func_802B43FC(temp_s0_5, 2, 739.0f, -3651.0f, 243.0f);
    func_802B43FC(temp_s0_5, 3, 1625.0f, -389.0f, 136.0f);
    func_802B43FC(temp_s0_5, 4, 235.0f, 545.0f, D_80347AA8);
    func_802B43FC(temp_s0_5, 5, -126.0f, 129.0f, 374.0f);
    func_802B43FC(temp_s0_5, 6, 185.0f, -1523.0f, 187.0f);
    func_802B43FC(temp_s0_5, 7, -396.0f, -3015.0f, 245.0f);
    func_802B43FC(temp_s0_5, 8, -60.0f, 512.0f, 298.0f);
    func_802B43FC(temp_s0_5, 9, 0.0f, 4171.0f, 243.0f);
    func_802B43FC(temp_s0_5, 0xA, 815.0f, 3772.0f, D_80347AAC);
    func_802B43FC(temp_s0_5, 0xB, 410.0f, -1110.0f, D_80347AB0);
    func_802B43FC(temp_s0_5, 0xC, -200.0f, -440.0f, 426.0f);
    func_802B43FC(temp_s0_5, 0xD, 50.0f, -27.0f, 255.0f);
    func_802B43FC(temp_s0_5, 0xE, 67.0f, 750.0f, 236.0f);
    func_80318C1C(temp_s0_5, 0x435C0000);
    temp_s0_6 = arg0 + 0x4DAC;
    func_802B3EE4(temp_s0_6, 0x86);
    func_802B43FC(temp_s0_6, 0, -3072.0f, 3692.0f, D_80347AB4);
    func_802B43FC(temp_s0_6, 1, -2431.0f, 1306.0f, 60.0f);
    func_802B43FC(temp_s0_6, 2, -1136.0f, 1015.0f, 195.0f);
    func_802B43FC(temp_s0_6, 3, -510.0f, 1000.0f, 244.0f);
    func_802B43FC(temp_s0_6, 4, -200.0f, 951.0f, 200.0f);
    func_802B43FC(temp_s0_6, 5, 143.0f, -3532.0f, 250.0f);
    func_802B43FC(temp_s0_6, 6, -395.0f, -3916.0f, 189.0f);
    func_802B43FC(temp_s0_6, 7, -314.0f, -2732.0f, 67.0f);
    func_802B43FC(temp_s0_6, 8, -106.0f, -1949.0f, 153.0f);
    func_802B43FC(temp_s0_6, 9, 1614.0f, 2612.0f, D_80347AB8);
    func_802B43FC(temp_s0_6, 0xA, -130.0f, 3490.0f, 238.0f);
    func_802B43FC(temp_s0_6, 0xB, -808.0f, 3250.0f, 252.0f);
    func_802B43FC(temp_s0_6, 0xC, -186.0f, 1861.0f, 249.0f);
    func_802B43FC(temp_s0_6, 0xD, 172.0f, -95.0f, D_80347ABC);
    func_802B43FC(temp_s0_6, 0xE, -34.0f, -1064.0f, D_80347AC0);
    func_80318C1C(temp_s0_6, 0x43340000);
    var_s1 = arg0;
    var_s2 = 0;
    var_s0 = var_s1 + 0x2C8C;
    do {
        temp_v0 = M2C_FIELD(var_s1, M2C_UNK **, 0x2E2C);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + var_s1 + 0x2C8C, 5);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s0);
        func_802B4438(var_s0, 0);
        func_802B4464(var_s0, 1);
        var_s2 += 0x6A0;
        var_s1 += 0x6A0;
        var_s0 += 0x6A0;
    } while (var_s2 != 0x27C0);
    return 1;
}
