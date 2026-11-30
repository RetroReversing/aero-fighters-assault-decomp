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

M2C_UNK func_802AB22C(s32, s32);                    /* extern */
M2C_UNK func_802B3EE4(s32, M2C_UNK);                /* extern */
M2C_UNK func_802B43FC(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_802B4438(s32, M2C_UNK);                /* extern */
M2C_UNK func_802B4464(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318C1C(s32, M2C_UNK);                /* extern */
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
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 var_s0;
    s32 var_s2;
    void *temp_v0;
    u8 *var_s1;

    temp_s0 = arg0 + 0x2C8C;
    func_802B3EE4(temp_s0, 0x87);
    func_802B43FC(temp_s0, 0, 0xC567E000, 0x44FE2000, 128.0f);
    func_802B43FC(temp_s0, 1, 0xC537A000, 0x4510F000, 175.0f);
    func_802B43FC(temp_s0, 2, 0xC5096000, 0x45216000, 169.0f);
    func_802B43FC(temp_s0, 3, 0xC3360000, 0x45577000, 240.0f);
    func_802B43FC(temp_s0, 4, 0x42440000, 0x45143000, 215.0f);
    func_802B43FC(temp_s0, 5, 0x42A20000, 0xC520B000, 228.0f);
    func_802B43FC(temp_s0, 6, 0xC4300000, 0xC53B6000, 187.0f);
    func_802B43FC(temp_s0, 7, 0xC3C68000, 0xC3F60000, 306.0f);
    func_802B43FC(temp_s0, 8, 0x42480000, 0xC4998000, 207.0f);
    func_802B43FC(temp_s0, 9, 0x43D90000, 0xC4DF0000, 241.0f);
    func_802B43FC(temp_s0, 0xA, 0x450AF000, 0xC4BDE000, 198.0f);
    func_802B43FC(temp_s0, 0xB, 0x45054000, 0xC4328000, 207.0f);
    func_802B43FC(temp_s0, 0xC, 0x43AD0000, 0x40000000, 270.0f);
    func_802B43FC(temp_s0, 0xD, 0xC3990000, 0x43D90000, 396.0f);
    func_802B43FC(temp_s0, 0xE, 0xC47C0000, 0x44A24000, D_80347A6C);
    func_80318C1C(temp_s0, 0x43870000);
    temp_s0_2 = arg0 + 0x332C;
    func_802B3EE4(temp_s0_2, 0x86);
    func_802B43FC(temp_s0_2, 0, 0xC5776000, 0x447A0000, 50.0f);
    func_802B43FC(temp_s0_2, 1, 0xC5677000, 0x449AC000, 81.0f);
    func_802B43FC(temp_s0_2, 2, 0xC531F000, 0x45030000, 63.0f);
    func_802B43FC(temp_s0_2, 3, 0xC30A0000, 0x44490000, 390.0f);
    func_802B43FC(temp_s0_2, 4, 0x42540000, 0xC4AE8000, D_80347A70);
    func_802B43FC(temp_s0_2, 5, 0x43360000, 0xC507F000, 229.0f);
    func_802B43FC(temp_s0_2, 6, 0x44464000, 0xC5306000, D_80347A74);
    func_802B43FC(temp_s0_2, 7, 0xC3C70000, 0xC53E6000, D_80347A78);
    func_802B43FC(temp_s0_2, 8, 0x43040000, 0x44D62000, 217.0f);
    func_802B43FC(temp_s0_2, 9, 0x446D0000, 0x45400000, 360.0f);
    func_802B43FC(temp_s0_2, 0xA, 0x43D70000, 0xC52E9000, D_80347A7C);
    func_802B43FC(temp_s0_2, 0xB, 0xC3F10000, 0xC51C5000, D_80347A80);
    func_802B43FC(temp_s0_2, 0xC, 0xC3CE8000, 0xC42E0000, 237.0f);
    func_802B43FC(temp_s0_2, 0xD, 0xC2E80000, 0x43680000, 244.0f);
    func_802B43FC(temp_s0_2, 0xE, 0xC0800000, 0x448D2000, D_80347A84);
    func_80318C1C(temp_s0_2, 0);
    temp_s0_3 = arg0 + 0x39CC;
    func_802B3EE4(temp_s0_3, 0x87);
    func_802B43FC(temp_s0_3, 0, 0xC5096000, 0x45216000, 169.0f);
    func_802B43FC(temp_s0_3, 1, 0xC3360000, 0x45577000, 240.0f);
    func_802B43FC(temp_s0_3, 2, 0x42440000, 0x45143000, 215.0f);
    func_802B43FC(temp_s0_3, 3, 0x42A20000, 0xC520B000, 228.0f);
    func_802B43FC(temp_s0_3, 4, 0xC4300000, 0xC53B6000, 187.0f);
    func_802B43FC(temp_s0_3, 5, 0xC3C68000, 0xC3F60000, 306.0f);
    func_802B43FC(temp_s0_3, 6, 0x42480000, 0xC4998000, 207.0f);
    func_802B43FC(temp_s0_3, 7, 0x43D90000, 0xC4DF0000, 241.0f);
    func_802B43FC(temp_s0_3, 8, 0x450AF000, 0xC4BDE000, 198.0f);
    func_802B43FC(temp_s0_3, 9, 0x45054000, 0xC4328000, 207.0f);
    func_802B43FC(temp_s0_3, 0xA, 0x43AD0000, 0x40000000, 270.0f);
    func_802B43FC(temp_s0_3, 0xB, 0xC3990000, 0x43D90000, 396.0f);
    func_802B43FC(temp_s0_3, 0xC, 0xC47A0000, 0x44A24000, D_80347A88);
    func_802B43FC(temp_s0_3, 0xD, 0xC47A0000, 0x44A24000, D_80347A8C);
    func_802B43FC(temp_s0_3, 0xE, 0xC47A0000, 0x43950000, D_80347A90);
    func_80318C1C(temp_s0_3, 0x43870000);
    temp_s0_4 = arg0 + 0x406C;
    func_802B3EE4(temp_s0_4, 0x87);
    func_802B43FC(temp_s0_4, 0, 0x45235000, 0xC5101000, D_80347A94);
    func_802B43FC(temp_s0_4, 1, 0x43B80000, 0xC56E2000, 346.0f);
    func_802B43FC(temp_s0_4, 2, 0xC3780000, 0xC551F000, 314.0f);
    func_802B43FC(temp_s0_4, 3, 0x432A0000, 0xC4902000, 234.0f);
    func_802B43FC(temp_s0_4, 4, 0xC3280000, 0xC3A10000, D_80347A98);
    func_802B43FC(temp_s0_4, 5, 0xC3F48000, 0xC4348000, 245.0f);
    func_802B43FC(temp_s0_4, 6, 0x442F8000, 0xC4F3E000, D_80347A9C);
    func_802B43FC(temp_s0_4, 7, 0x45397000, 0xC4828000, 234.0f);
    func_802B43FC(temp_s0_4, 8, 0x44EA8000, 0xC49C4000, 330.0f);
    func_802B43FC(temp_s0_4, 9, 0x4493A000, 0xC4D3C000, 148.0f);
    func_802B43FC(temp_s0_4, 0xA, 0x43E20000, 0xC4DDA000, 202.0f);
    func_802B43FC(temp_s0_4, 0xB, 0xC2980000, 0xC3BC8000, 192.0f);
    func_802B43FC(temp_s0_4, 0xC, 0x43B38000, 0x45709000, D_80347AA0);
    func_802B43FC(temp_s0_4, 0xD, 0x44D38000, 0xC42B8000, D_80347AA4);
    func_802B43FC(temp_s0_4, 0xE, 0xC49E6000, 0x446DC000, 500.0f);
    func_80318C1C(temp_s0_4, 0x43340000);
    temp_s0_5 = arg0 + 0x470C;
    func_802B3EE4(temp_s0_5, 0x86);
    func_802B43FC(temp_s0_5, 0, 0xC5277000, 0xC42B8000, 144.0f);
    func_802B43FC(temp_s0_5, 1, 0xC3B78000, 0xC55D5000, 239.0f);
    func_802B43FC(temp_s0_5, 2, 0x4438C000, 0xC5643000, 243.0f);
    func_802B43FC(temp_s0_5, 3, 0x44CB2000, 0xC3C28000, 136.0f);
    func_802B43FC(temp_s0_5, 4, 0x436B0000, 0x44084000, D_80347AA8);
    func_802B43FC(temp_s0_5, 5, 0xC2FC0000, 0x43010000, 374.0f);
    func_802B43FC(temp_s0_5, 6, 0x43390000, 0xC4BE6000, 187.0f);
    func_802B43FC(temp_s0_5, 7, 0xC3C60000, 0xC53C7000, 245.0f);
    func_802B43FC(temp_s0_5, 8, 0xC2700000, 0x44000000, 298.0f);
    func_802B43FC(temp_s0_5, 9, 0, 0x45825800, 243.0f);
    func_802B43FC(temp_s0_5, 0xA, 0x444BC000, 0x456BC000, D_80347AAC);
    func_802B43FC(temp_s0_5, 0xB, 0x43CD0000, 0xC48AC000, D_80347AB0);
    func_802B43FC(temp_s0_5, 0xC, 0xC3480000, 0xC3DC0000, 426.0f);
    func_802B43FC(temp_s0_5, 0xD, 0x42480000, 0xC1D80000, 255.0f);
    func_802B43FC(temp_s0_5, 0xE, 0x42860000, 0x443B8000, 236.0f);
    func_80318C1C(temp_s0_5, 0x435C0000);
    temp_s0_6 = arg0 + 0x4DAC;
    func_802B3EE4(temp_s0_6, 0x86);
    func_802B43FC(temp_s0_6, 0, 0xC5400000, 0x4566C000, D_80347AB4);
    func_802B43FC(temp_s0_6, 1, 0xC517F000, 0x44A34000, 60.0f);
    func_802B43FC(temp_s0_6, 2, 0xC48E0000, 0x447DC000, 195.0f);
    func_802B43FC(temp_s0_6, 3, 0xC3FF0000, 0x447A0000, 244.0f);
    func_802B43FC(temp_s0_6, 4, 0xC3480000, 0x446DC000, 200.0f);
    func_802B43FC(temp_s0_6, 5, 0x430F0000, 0xC55CC000, 250.0f);
    func_802B43FC(temp_s0_6, 6, 0xC3C58000, 0xC574C000, 189.0f);
    func_802B43FC(temp_s0_6, 7, 0xC39D0000, 0xC52AC000, 67.0f);
    func_802B43FC(temp_s0_6, 8, 0xC2D40000, 0xC4F3A000, 153.0f);
    func_802B43FC(temp_s0_6, 9, 0x44C9C000, 0x45234000, D_80347AB8);
    func_802B43FC(temp_s0_6, 0xA, 0xC3020000, 0x455A2000, 238.0f);
    func_802B43FC(temp_s0_6, 0xB, 0xC44A0000, 0x454B2000, 252.0f);
    func_802B43FC(temp_s0_6, 0xC, 0xC33A0000, 0x44E8A000, 249.0f);
    func_802B43FC(temp_s0_6, 0xD, 0x432C0000, 0xC2BE0000, D_80347ABC);
    func_802B43FC(temp_s0_6, 0xE, 0xC2080000, 0xC4850000, D_80347AC0);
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
