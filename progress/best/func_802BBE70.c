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

void func_802BCEAC(void *, s32); /* matched callee */
f32 func_802C5330(void *); /* matched callee */
f32 func_802C5338(void *); /* matched callee */
s32 func_802C5348(void *); /* matched callee */
s32 func_80318784(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 func_80233CE8();                                /* extern */
void func_802344F4(); /* extern */
extern s32 D_8032AA74;
extern u8 D_8032AA80;

void func_802BBE70(u8 *arg0, M2C_UNK arg1, void *arg2, s32 arg3) {
    void *sp5C;
    s32 sp58;
    f32 *sp54;
    f32 *var_v1;
    s32 temp_t3;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_18;
    s32 temp_v0_19;
    s32 temp_v0_20;
    s32 temp_v0_21;
    s32 temp_v0_22;
    s32 temp_v0_23;
    s32 temp_v0_24;
    s32 temp_v0_25;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 var_a1;
    
    s32 var_v0;
    void *temp_t4;
    void *temp_v0_26;
    u8 *var_v0_2;
    u8 *var_v0_3;
    M2C_UNK *temp;

    M2C_FIELD(arg0, s32 *, 0) = (s32) D_8032AA74; M2C_FIELD(arg0, s8 *, 8) = 0; M2C_FIELD(arg0, M2C_UNK **, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s8 *, 0x234) = 0;
    func_802BCEAC(arg0, -1);
    switch (D_8032AA80){case 0xC:{
        var_v0 = 1;
    }break;default:{
        var_v0 = 0;
    }break;}
    if (var_v0 != 0) {
        temp_v0 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x48) = temp_v0;
        func_802344F4(temp_v0, 9, 0x39, 2, 0x90, 0x34, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
        temp_v0_2 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x38) = temp_v0_2;
        func_802344F4(temp_v0_2, 9, 0x3A, 2, 0, 0, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    } else {
        temp_v0_3 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_3;
        func_802344F4(temp_v0_3, 9, 0x2D, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        temp_v0_4 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x50) = temp_v0_4;
        func_802344F4(temp_v0_4, 9, 0x2E, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        temp_v0_5 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x54) = temp_v0_5;
        func_802344F4(temp_v0_5, 9, 0x2F, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        temp_v0_6 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x58) = temp_v0_6;
        func_802344F4(temp_v0_6, 9, 0x30, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        temp_v0_7 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x5C) = temp_v0_7;
        func_802344F4(temp_v0_7, 9, 0x31, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        temp_v0_8 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x60) = temp_v0_8;
        func_802344F4(temp_v0_8, 9, 0x32, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        temp_v0_9 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x64) = temp_v0_9;
        func_802344F4(temp_v0_9, 9, 0x33, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        temp_v0_10 = func_80233CE8();
        M2C_FIELD(arg0, s32 *, 0x68) = temp_v0_10;
        func_802344F4(temp_v0_10, 9, 0x34, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    }
    temp_v0_11 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x70) = temp_v0_11;
    func_802344F4(temp_v0_11, 9, 0x3B, 2, 0x29, 0xAB, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    temp_v0_12 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x6C) = temp_v0_12;
    func_802344F4(temp_v0_12, 9, 0x37, 2, 0x29, 0xAB, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    temp_v0_13 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x44) = temp_v0_13;
    func_802344F4(temp_v0_13, 9, 0x39, 2, 0x8C, 0x6C, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    temp_v0_14 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v0_14;
    func_802344F4(temp_v0_14, 9, 0x3A, 2, 0, 0, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    temp_v0_15 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x18) = temp_v0_15;
    func_802344F4(temp_v0_15, 9, 0x3D, 2, 0x4C, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    temp_v0_16 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_v0_16;
    func_802344F4(temp_v0_16, 9, 0x3E, 2, 0xE0, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    temp_v0_17 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0_17;
    func_802344F4(temp_v0_17, 9, 0x26, 2, 0x2D, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    temp_v0_18 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x20) = temp_v0_18;
    func_802344F4(temp_v0_18, 9, 0x28, 2, 0x29, 0x7E, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    temp_v0_19 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x14) = temp_v0_19;
    func_802344F4(temp_v0_19, 9, 0x27, 2, 0x100, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    temp_v0_20 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x24) = temp_v0_20;
    func_802344F4(temp_v0_20, 9, 0x29, 2, 0x115, 0x7E, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    temp_v0_21 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x28) = temp_v0_21;
    func_802344F4(temp_v0_21, 9, 0x2A, 2, 0x9B, 0xC2, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    temp_v0_22 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_v0_22;
    func_802344F4(temp_v0_22, 9, 0x2B, 7, 0, 0x28, 0x9B, 0x96, 0xA, 0, 0xB, 1, 0);
    temp_v0_23 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x30) = temp_v0_23;
    func_802344F4(temp_v0_23, 9, 0x35, 7, 0, 0x28, 0x9B, 0x96, 0xA, 0, 0xB, 1, 0);
    temp_v0_24 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_v0_24;
    func_802344F4(temp_v0_24, 9, 0x2C, 7, 0x9B, 0x28, 0, 0x96, 0xA, 0, 0xB, 1, 0);
    temp_v0_25 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x40) = temp_v0_25;
    func_802344F4(temp_v0_25, 9, 0x36, 7, 0x9B, 0x28, 0, 0x96, 0xA, 0, 0xB, 1, 0);
    var_v0_2 = arg0;
    /*__repair_loop_weight*/var_a1 = 0;
    var_v1 = arg0 + 0x7C;
    loop_goto_1:
    {
        M2C_FIELD(var_v0_2, f32 **, 0x20C) = var_v1;
        *var_v1 = 0.0f;
        M2C_FIELD(M2C_FIELD(var_v0_2, f32 **, 0x20C), f32 *, 4) = 0.0f;
        sp58 = var_a1;
        sp54 = var_v1;
        sp5C = var_v0_2;
        math_mtx4Identity(M2C_FIELD(var_v0_2, s8 **, 0x20C) + 8);
        var_a1 += 0x50;
        var_v0_2 += 4;
        var_v1 += 20;
    }
    if (var_a1 < 0x190)
    {
        goto loop_goto_1;
    }
    var_a1 = 0;
    var_v0_3 = arg0;
    __repair_rows: {
        temp_t3 = M2C_FIELD(var_v0_3, s32 *, 0x210);
        temp_t4 = M2C_FIELD(var_v0_3, M2C_UNK **, 0x20C);
        var_a1 += 1;
        var_v0_3 += 4;
        { void *__fence_temp_t4; do { __fence_temp_t4 = temp_t4; } while (0); M2C_FIELD(__fence_temp_t4, s32 *, 0x48) = temp_t3; }
    }
if (var_a1 < 4) { do { goto __repair_rows; } while (0); }
    do { do { temp_v0_26 = arg0 + 4; } while (0); } while (0);
    do { M2C_FIELD(M2C_FIELD(var_v0_3, M2C_UNK **, 0x20C), M2C_UNK **, 0x48) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x20C); } while (0);
    temp = M2C_FIELD(temp_v0_26, M2C_UNK **, 0x20C);
    M2C_FIELD(temp, s32 *, 0x4C) = (s32) M2C_FIELD(temp_v0_26, s32 *, 0x208);
    M2C_FIELD(M2C_FIELD(temp_v0_26, M2C_UNK **, 0x210), M2C_UNK **, 0x4C) = (void *) M2C_FIELD(temp_v0_26, M2C_UNK **, 0x20C);
    M2C_FIELD(M2C_FIELD(temp_v0_26, M2C_UNK **, 0x214), M2C_UNK **, 0x4C) = (void *) M2C_FIELD(temp_v0_26, M2C_UNK **, 0x210);
    M2C_FIELD(M2C_FIELD(temp_v0_26, M2C_UNK **, 0x218), M2C_UNK **, 0x4C) = (void *) M2C_FIELD(temp_v0_26, M2C_UNK **, 0x214);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20C), s32 *, 0x4C) = (s32) M2C_FIELD((arg0 + (5 * 4)), s32 *, 0x208);
    M2C_FIELD(arg0, s8 *, 0x235) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0x11DF;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x220) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x20C);
    M2C_FIELD(arg0, s32 *, 0x244) = func_802C5348(M2C_FIELD(arg0, s8 **, 4) + 0x1204);
    M2C_FIELD(arg0, f32 *, 0x23C) = func_802C5330(M2C_FIELD(arg0, s8 **, 4) + 0x1204);
    M2C_FIELD(arg0, f32 *, 0x240) = func_802C5338(M2C_FIELD(arg0, s8 **, 4) + 0x1204);
    if ((func_80318784(M2C_FIELD(arg0, M2C_UNK **, 4)) == 4) || (func_80318784(M2C_FIELD(arg0, M2C_UNK **, 4)) == 9) || (func_80318784(M2C_FIELD(arg0, M2C_UNK **, 4)) == 0xC)) {
        M2C_FIELD(arg0, u8 *, 0x244) = 4;
        M2C_FIELD(arg0, f32 *, 0x23C) = 1000.0f;
        M2C_FIELD(arg0, f32 *, 0x240) = 20.0f;
    }
}
