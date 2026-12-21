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
void func_80318E74(void *, s32); /* matched callee */
void func_80318E7C(void *, s32); /* matched callee */
void func_80318E84(void *, s32); /* matched callee */
void func_80318E94(void *, s32); /* matched callee */
void func_80318F88(void *, f32); /* matched callee */
M2C_UNK func_802AB22C(s32, void *);                 /* extern */
M2C_UNK setupActorMotion(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318C1C(void *, f32);             /* extern */

void func_802FD728(u8 *arg0) {
    s32 var_s3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    u8 *var_s1;
    u8 *var_s2;

    temp_s0 = arg0 + 0x414;
    setupActorMotion(temp_s0, 0x68);
    func_802B43FC(temp_s0, 0, 3530.0f, -2270.0f, 150.0f);
    func_802B43FC(temp_s0, 1, 3380.0f, -740.0f, 150.0f);
    func_802B43FC(temp_s0, 2, 2810.0f, 400.0f, 150.0f);
    func_802B43FC(temp_s0, 3, 1760.0f, 1630.0f, 150.0f);
    func_802B43FC(temp_s0, 4, 590.0f, 2320.0f, 150.0f);
    func_802B43FC(temp_s0, 5, -850.0f, 2170.0f, 150.0f);
    func_802B43FC(temp_s0, 6, -1870.0f, 1270.0f, 150.0f);
    func_802B43FC(temp_s0, 7, -2680.0f, -230.0f, 150.0f);
    func_802B43FC(temp_s0, 8, -2530.0f, -1640.0f, 150.0f);
    func_802B43FC(temp_s0, 9, -1630.0f, -2750.0f, 150.0f);
    func_802B43FC(temp_s0, 0xA, -280.0f, -3260.0f, 150.0f);
    func_80318C1C(temp_s0, 0.0f);
    temp_s0_2 = arg0 + 0xAB4;
    setupActorMotion(temp_s0_2, 0x68);
    func_802B43FC(temp_s0_2, 0, -3850.0f, 3790.0f, 150.0f);
    func_802B43FC(temp_s0_2, 1, -3280.0f, 2530.0f, 150.0f);
    func_802B43FC(temp_s0_2, 2, -2080.0f, 1570.0f, 150.0f);
    func_802B43FC(temp_s0_2, 3, -730.0f, 1210.0f, 150.0f);
    func_802B43FC(temp_s0_2, 4, 500.0f, 400.0f, 150.0f);
    func_802B43FC(temp_s0_2, 5, 1406.0f, -860.0f, 150.0f);
    func_802B43FC(temp_s0_2, 6, 1310.0f, -2430.0f, 150.0f);
    func_802B43FC(temp_s0_2, 7, 410.0f, -3530.0f, 150.0f);
    func_802B43FC(temp_s0_2, 8, -1000.0f, -3770.0f, 150.0f);
    func_802B43FC(temp_s0_2, 9, -2440.0f, -3560.0f, 150.0f);
    func_802B43FC(temp_s0_2, 0xA, -3490.0f, -2600.0f, 150.0f);
    func_80318C1C(temp_s0_2, 319.0f);
    temp_s0_3 = arg0 + 0x1154;
    setupActorMotion(temp_s0_3, 0x68);
    func_802B43FC(temp_s0_3, 0, -3820.0f, 430.0f, 150.0f);
    func_802B43FC(temp_s0_3, 1, -3070.0f, -770.0f, 150.0f);
    func_802B43FC(temp_s0_3, 2, -1780.0f, -1670.0f, 150.0f);
    func_802B43FC(temp_s0_3, 3, -430.0f, -2180.0f, 150.0f);
    func_802B43FC(temp_s0_3, 4, 950.0f, -1640.0f, 150.0f);
    func_802B43FC(temp_s0_3, 5, 1940.0f, -560.0f, 150.0f);
    func_802B43FC(temp_s0_3, 6, 2450.0f, 760.0f, 150.0f);
    func_802B43FC(temp_s0_3, 7, 2486.0f, 2320.0f, 150.0f);
    func_802B43FC(temp_s0_3, 8, 1430.0f, 3310.0f, 150.0f);
    func_802B43FC(temp_s0_3, 9, 110.0f, 3790.0f, 150.0f);
    func_802B43FC(temp_s0_3, 0xA, -1480.0f, 3670.0f, 150.0f);
    func_80318C1C(temp_s0_3, 353.0f);
    var_s3 = 0;
    var_s2 = arg0;
    var_s1 = arg0 + 0x414;
    do {
        temp_s0_4 = M2C_FIELD(var_s2, M2C_UNK **, 0x5B4);
        M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_s0_4, s16 *, 0xA8) + var_s2 + 0x414, 1);
        temp_s0_5 = M2C_FIELD(var_s2, M2C_UNK **, 0x5B4);
        M2C_FIELD(temp_s0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_5, s16 *, 0xB0) + var_s2 + 0x414, 5);
        func_80318F88(var_s1, 10.5f);
        func_80318E7C(var_s1, 0);
        func_80318E84(var_s1, 0);
        func_80318E94(var_s1, 2);
        func_80318E74(var_s1, 2);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s1);
        var_s2 += 848;
        var_s2 += 848;
        var_s1 += 0x6A0;
        var_s3 += 0x6A0;
    } while (var_s3 != 0x13E0);
}
