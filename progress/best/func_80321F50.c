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

void func_802BD5EC(void *, s32, f32, f32, f32); /* matched callee */
void func_80318E74(void *, s32); /* matched callee */
void func_80318E7C(void *, s32); /* matched callee */
void func_80318E84(void *, s32); /* matched callee */
void func_80318E94(void *, s32); /* matched callee */
void func_80318F88(void *, f32); /* matched callee */
M2C_UNK func_802AB22C(s32, void *);                 /* extern */
M2C_UNK func_802BD30C(void *);                      /* extern */
M2C_UNK func_80318C1C(void *, f32);             /* extern */

void func_80321F50(u8 *arg0) {
    s32 var_s2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_v0;
    u8 *var_s0;
    u8 *var_s1;

    arg0 += 0xC0C;
    temp_s0 = arg0;
    func_802BD30C(arg0);
    func_802BD5EC(arg0, 0, 35.0f, -3460.0f, 170.0f);
    func_802BD5EC(arg0, 1, -43.0f, -2800.0f, 170.0f);
    func_802BD5EC(arg0, 2, -10.0f, -1560.0f, 170.0f);
    func_802BD5EC(arg0, 3, -40.0f, -900.0f, 170.0f);
    func_802BD5EC(arg0, 4, -260.0f, -760.0f, 170.0f);
    do { do { func_802BD5EC(arg0, 5, -350.0f, -515.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 6, -350.0f, -240.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 7, -100.0f, 80.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 8, 60.0f, -670.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 9, 240.0f, -1780.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 0xA, 230.0f, -2710.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 0xB, -17.0f, -2720.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 0xC, -20.0f, -1365.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 0xD, -6.0f, 1575.0f, 170.0f); } while (0); } while (0);
    do { do { func_802BD5EC(arg0, 0xE, 124.0f, 3200.0f, 170.0f); } while (0); } while (0);
    do { do { func_80318C1C(arg0, 0.0f); } while (0); } while (0);
    temp_s0_2 = arg0 + 0x142C;
    func_802BD30C(temp_s0_2);
    func_802BD5EC(temp_s0_2, 0, -100.0f, 80.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 1, 60.0f, -670.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 2, 240.0f, -1780.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 3, 150.0f, -3200.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 4, -17.0f, -2720.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 5, -14.0f, -900.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 6, -260.0f, -760.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 7, -350.0f, -515.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 8, -350.0f, -240.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 9, -100.0f, 80.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 0xA, 60.0f, -670.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 0xB, 240.0f, -1780.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 0xC, 230.0f, -2710.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 0xD, -17.0f, -2720.0f, 170.0f);
    func_802BD5EC(temp_s0_2, 0xE, -20.0f, -1365.0f, 170.0f);
    func_80318C1C(temp_s0_2, 180.0f);
    temp_s0_3 = arg0 + 0x1C4C;
    func_802BD30C(temp_s0_3);
    func_802BD5EC(temp_s0_3, 0, 60.0f, -670.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 1, 240.0f, -1780.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 2, 150.0f, -3200.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 3, -17.0f, -2720.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 4, -10.0f, -900.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 5, -260.0f, -760.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 6, -350.0f, -515.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 7, -350.0f, -240.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 8, -100.0f, 80.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 9, 60.0f, -670.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 0xA, 240.0f, -1780.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 0xB, 230.0f, -2710.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 0xC, -17.0f, -2720.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 0xD, -20.0f, -1365.0f, 170.0f);
    func_802BD5EC(temp_s0_3, 0xE, 100.0f, 2000.0f, 170.0f);
    func_80318C1C(temp_s0_3, 180.0f);
    temp_s0_4 = arg0 + 0x246C;
    func_802BD30C(temp_s0_4);
    func_802BD5EC(temp_s0_4, 0, -43.0f, -2800.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 1, -10.0f, -1560.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 2, -140.0f, -900.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 3, -260.0f, -760.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 4, -350.0f, -515.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 5, -350.0f, -240.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 6, -100.0f, 80.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 7, 60.0f, -670.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 8, 240.0f, -1780.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 9, 230.0f, -2710.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 0xA, -17.0f, -2720.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 0xB, -20.0f, -1365.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 0xC, -6.0f, 1575.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 0xD, 50.0f, 2500.0f, 170.0f);
    func_802BD5EC(temp_s0_4, 0xE, 200.0f, 2100.0f, 170.0f);
    func_80318C1C(temp_s0_4, 0.0f);
    var_s1 = arg0;
    
    var_s0 = var_s1 + 0xC0C;
    do {
        temp_v0 = M2C_FIELD(var_s1, M2C_UNK **, 0xDAC);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + var_s1 + 0xC0C, 5);
        func_80318F88((var_s2 = 0, var_s0), 20.0f);
        func_80318E7C(var_s0, 0);
        func_80318E84(var_s0, 0);
        func_80318E94(var_s0, 0);
        func_80318E74(var_s0, 4);
        do { do { func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s0); } while (0); } while (0);
        var_s2 += 0x820;
        var_s1 += 0x820;
        var_s0 += 0x820;
    } while (var_s2 != 0x2080);
}
