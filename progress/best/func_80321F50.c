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

M2C_UNK func_802AB22C(s32, s32);                    /* extern */
M2C_UNK func_802BD30C(s32);                         /* extern */
M2C_UNK func_802BD5EC(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_80318C1C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E74(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E7C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E84(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318E94(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318F88(s32, M2C_UNK);                /* extern */

void func_80321F50(u8 *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 var_s0;
    s32 var_s2;
    void *temp_v0;
    u8 *var_s1;

    temp_s0 = arg0 + 0xC0C;
    func_802BD30C(temp_s0);
    func_802BD5EC(temp_s0, 0, 0x420C0000, 0xC5584000, 170.0f);
    func_802BD5EC(temp_s0, 1, 0xC22C0000, 0xC52F0000, 170.0f);
    func_802BD5EC(temp_s0, 2, 0xC1200000, 0xC4C30000, 170.0f);
    func_802BD5EC(temp_s0, 3, 0xC2200000, 0xC4610000, 170.0f);
    func_802BD5EC(temp_s0, 4, 0xC3820000, 0xC43E0000, 170.0f);
    func_802BD5EC(temp_s0, 5, 0xC3AF0000, 0xC400C000, 170.0f);
    func_802BD5EC(temp_s0, 6, 0xC3AF0000, 0xC3700000, 170.0f);
    func_802BD5EC(temp_s0, 7, 0xC2C80000, 0x42A00000, 170.0f);
    func_802BD5EC(temp_s0, 8, 0x42700000, 0xC4278000, 170.0f);
    func_802BD5EC(temp_s0, 9, 0x43700000, 0xC4DE8000, 170.0f);
    func_802BD5EC(temp_s0, 0xA, 0x43660000, 0xC5296000, 170.0f);
    func_802BD5EC(temp_s0, 0xB, 0xC1880000, 0xC52A0000, 170.0f);
    func_802BD5EC(temp_s0, 0xC, 0xC1A00000, 0xC4AAA000, 170.0f);
    func_802BD5EC(temp_s0, 0xD, 0xC0C00000, 0x44C4E000, 170.0f);
    func_802BD5EC(temp_s0, 0xE, 0x42F80000, 0x45480000, 170.0f);
    func_80318C1C(temp_s0, 0);
    temp_s0_2 = arg0 + 0x142C;
    func_802BD30C(temp_s0_2);
    func_802BD5EC(temp_s0_2, 0, 0xC2C80000, 0x42A00000, 170.0f);
    func_802BD5EC(temp_s0_2, 1, 0x42700000, 0xC4278000, 170.0f);
    func_802BD5EC(temp_s0_2, 2, 0x43700000, 0xC4DE8000, 170.0f);
    func_802BD5EC(temp_s0_2, 3, 0x43160000, 0xC5480000, 170.0f);
    func_802BD5EC(temp_s0_2, 4, 0xC1880000, 0xC52A0000, 170.0f);
    func_802BD5EC(temp_s0_2, 5, 0xC1600000, 0xC4610000, 170.0f);
    func_802BD5EC(temp_s0_2, 6, 0xC3820000, 0xC43E0000, 170.0f);
    func_802BD5EC(temp_s0_2, 7, 0xC3AF0000, 0xC400C000, 170.0f);
    func_802BD5EC(temp_s0_2, 8, 0xC3AF0000, 0xC3700000, 170.0f);
    func_802BD5EC(temp_s0_2, 9, 0xC2C80000, 0x42A00000, 170.0f);
    func_802BD5EC(temp_s0_2, 0xA, 0x42700000, 0xC4278000, 170.0f);
    func_802BD5EC(temp_s0_2, 0xB, 0x43700000, 0xC4DE8000, 170.0f);
    func_802BD5EC(temp_s0_2, 0xC, 0x43660000, 0xC5296000, 170.0f);
    func_802BD5EC(temp_s0_2, 0xD, 0xC1880000, 0xC52A0000, 170.0f);
    func_802BD5EC(temp_s0_2, 0xE, 0xC1A00000, 0xC4AAA000, 170.0f);
    func_80318C1C(temp_s0_2, 0x43340000);
    temp_s0_3 = arg0 + 0x1C4C;
    func_802BD30C(temp_s0_3);
    func_802BD5EC(temp_s0_3, 0, 0x42700000, 0xC4278000, 170.0f);
    func_802BD5EC(temp_s0_3, 1, 0x43700000, 0xC4DE8000, 170.0f);
    func_802BD5EC(temp_s0_3, 2, 0x43160000, 0xC5480000, 170.0f);
    func_802BD5EC(temp_s0_3, 3, 0xC1880000, 0xC52A0000, 170.0f);
    func_802BD5EC(temp_s0_3, 4, 0xC1200000, 0xC4610000, 170.0f);
    func_802BD5EC(temp_s0_3, 5, 0xC3820000, 0xC43E0000, 170.0f);
    func_802BD5EC(temp_s0_3, 6, 0xC3AF0000, 0xC400C000, 170.0f);
    func_802BD5EC(temp_s0_3, 7, 0xC3AF0000, 0xC3700000, 170.0f);
    func_802BD5EC(temp_s0_3, 8, 0xC2C80000, 0x42A00000, 170.0f);
    func_802BD5EC(temp_s0_3, 9, 0x42700000, 0xC4278000, 170.0f);
    func_802BD5EC(temp_s0_3, 0xA, 0x43700000, 0xC4DE8000, 170.0f);
    func_802BD5EC(temp_s0_3, 0xB, 0x43660000, 0xC5296000, 170.0f);
    func_802BD5EC(temp_s0_3, 0xC, 0xC1880000, 0xC52A0000, 170.0f);
    func_802BD5EC(temp_s0_3, 0xD, 0xC1A00000, 0xC4AAA000, 170.0f);
    func_802BD5EC(temp_s0_3, 0xE, 0x42C80000, 0x44FA0000, 170.0f);
    func_80318C1C(temp_s0_3, 0x43340000);
    temp_s0_4 = arg0 + 0x246C;
    func_802BD30C(temp_s0_4);
    func_802BD5EC(temp_s0_4, 0, 0xC22C0000, 0xC52F0000, 170.0f);
    func_802BD5EC(temp_s0_4, 1, 0xC1200000, 0xC4C30000, 170.0f);
    func_802BD5EC(temp_s0_4, 2, 0xC30C0000, 0xC4610000, 170.0f);
    func_802BD5EC(temp_s0_4, 3, 0xC3820000, 0xC43E0000, 170.0f);
    func_802BD5EC(temp_s0_4, 4, 0xC3AF0000, 0xC400C000, 170.0f);
    func_802BD5EC(temp_s0_4, 5, 0xC3AF0000, 0xC3700000, 170.0f);
    func_802BD5EC(temp_s0_4, 6, 0xC2C80000, 0x42A00000, 170.0f);
    func_802BD5EC(temp_s0_4, 7, 0x42700000, 0xC4278000, 170.0f);
    func_802BD5EC(temp_s0_4, 8, 0x43700000, 0xC4DE8000, 170.0f);
    func_802BD5EC(temp_s0_4, 9, 0x43660000, 0xC5296000, 170.0f);
    func_802BD5EC(temp_s0_4, 0xA, 0xC1880000, 0xC52A0000, 170.0f);
    func_802BD5EC(temp_s0_4, 0xB, 0xC1A00000, 0xC4AAA000, 170.0f);
    func_802BD5EC(temp_s0_4, 0xC, 0xC0C00000, 0x44C4E000, 170.0f);
    func_802BD5EC(temp_s0_4, 0xD, 0x42480000, 0x451C4000, 170.0f);
    func_802BD5EC(temp_s0_4, 0xE, 0x43480000, 0x45034000, 170.0f);
    func_80318C1C(temp_s0_4, 0);
    var_s1 = arg0;
    var_s2 = 0;
    var_s0 = var_s1 + 0xC0C;
    do {
        temp_v0 = M2C_FIELD(var_s1, M2C_UNK **, 0xDAC);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + var_s1 + 0xC0C, 5);
        func_80318F88(var_s0, 0x41A00000);
        func_80318E7C(var_s0, 0);
        func_80318E84(var_s0, 0);
        func_80318E94(var_s0, 0);
        func_80318E74(var_s0, 4);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s0);
        var_s2 += 0x820;
        var_s1 += 0x820;
        var_s0 += 0x820;
    } while (var_s2 != 0x2080);
}
