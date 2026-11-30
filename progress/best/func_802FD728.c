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
M2C_UNK func_80318C1C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E74(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E7C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E84(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E94(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318F88(s32, M2C_UNK);                /* extern */

void func_802FD728(u8 *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 var_s1;
    s32 var_s3;
    void *temp_s0_4;
    void *temp_s0_5;
    u8 *var_s2;

    temp_s0 = arg0 + 0x414;
    func_802B3EE4(temp_s0, 0x68);
    func_802B43FC(temp_s0, 0, 0x455CA000, 0xC50DE000, 150.0f);
    func_802B43FC(temp_s0, 1, 0x45534000, 0xC4390000, 150.0f);
    func_802B43FC(temp_s0, 2, 0x452FA000, 0x43C80000, 150.0f);
    func_802B43FC(temp_s0, 3, 0x44DC0000, 0x44CBC000, 150.0f);
    func_802B43FC(temp_s0, 4, 0x44138000, 0x45110000, 150.0f);
    func_802B43FC(temp_s0, 5, 0xC4548000, 0x4507A000, 150.0f);
    func_802B43FC(temp_s0, 6, 0xC4E9C000, 0x449EC000, 150.0f);
    func_802B43FC(temp_s0, 7, 0xC5278000, 0xC3660000, 150.0f);
    func_802B43FC(temp_s0, 8, 0xC51E2000, 0xC4CD0000, 150.0f);
    func_802B43FC(temp_s0, 9, 0xC4CBC000, 0xC52BE000, 150.0f);
    func_802B43FC(temp_s0, 0xA, 0xC38C0000, 0xC54BC000, 150.0f);
    func_80318C1C(temp_s0, 0);
    temp_s0_2 = arg0 + 0xAB4;
    func_802B3EE4(temp_s0_2, 0x68);
    func_802B43FC(temp_s0_2, 0, 0xC570A000, 0x456CE000, 150.0f);
    func_802B43FC(temp_s0_2, 1, 0xC54D0000, 0x451E2000, 150.0f);
    func_802B43FC(temp_s0_2, 2, 0xC5020000, 0x44C44000, 150.0f);
    func_802B43FC(temp_s0_2, 3, 0xC4368000, 0x44974000, 150.0f);
    func_802B43FC(temp_s0_2, 4, 0x43FA0000, 0x43C80000, 150.0f);
    func_802B43FC(temp_s0_2, 5, 0x44AFC000, 0xC4570000, 150.0f);
    func_802B43FC(temp_s0_2, 6, 0x44A3C000, 0xC517E000, 150.0f);
    func_802B43FC(temp_s0_2, 7, 0x43CD0000, 0xC55CA000, 150.0f);
    func_802B43FC(temp_s0_2, 8, 0xC47A0000, 0xC56BA000, 150.0f);
    func_802B43FC(temp_s0_2, 9, 0xC5188000, 0xC55E8000, 150.0f);
    func_802B43FC(temp_s0_2, 0xA, 0xC55A2000, 0xC5228000, 150.0f);
    func_80318C1C(temp_s0_2, 0x439F8000);
    temp_s0_3 = arg0 + 0x1154;
    func_802B3EE4(temp_s0_3, 0x68);
    func_802B43FC(temp_s0_3, 0, 0xC56EC000, 0x43D70000, 150.0f);
    func_802B43FC(temp_s0_3, 1, 0xC53FE000, 0xC4408000, 150.0f);
    func_802B43FC(temp_s0_3, 2, 0xC4DE8000, 0xC4D0C000, 150.0f);
    func_802B43FC(temp_s0_3, 3, 0xC3D70000, 0xC5084000, 150.0f);
    func_802B43FC(temp_s0_3, 4, 0x446D8000, 0xC4CD0000, 150.0f);
    func_802B43FC(temp_s0_3, 5, 0x44F28000, 0xC40C0000, 150.0f);
    func_802B43FC(temp_s0_3, 6, 0x45192000, 0x443E0000, 150.0f);
    func_802B43FC(temp_s0_3, 7, 0x451B6000, 0x45110000, 150.0f);
    func_802B43FC(temp_s0_3, 8, 0x44B2C000, 0x454EE000, 150.0f);
    func_802B43FC(temp_s0_3, 9, 0x42DC0000, 0x456CE000, 150.0f);
    func_802B43FC(temp_s0_3, 0xA, 0xC4B90000, 0x45656000, 150.0f);
    func_80318C1C(temp_s0_3, 0x43B08000);
    var_s3 = 0;
    var_s2 = arg0;
    var_s1 = arg0 + 0x414;
    do {
        temp_s0_4 = M2C_FIELD(var_s2, M2C_UNK **, 0x5B4);
        M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_s0_4, s16 *, 0xA8) + var_s2 + 0x414, 1);
        temp_s0_5 = M2C_FIELD(var_s2, M2C_UNK **, 0x5B4);
        M2C_FIELD(temp_s0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_5, s16 *, 0xB0) + var_s2 + 0x414, 5);
        func_80318F88(var_s1, 0x41280000);
        func_80318E7C(var_s1, 0);
        func_80318E84(var_s1, 0);
        func_80318E94(var_s1, 2);
        func_80318E74(var_s1, 2);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s1);
        var_s3 += 0x6A0;
        var_s2 += 0x6A0;
        var_s1 += 0x6A0;
    } while (var_s3 != 0x13E0);
}
