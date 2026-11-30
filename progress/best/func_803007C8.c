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

M2C_UNK func_8028C0CC(s32, M2C_UNK);                /* extern */
M2C_UNK func_802AB22C(s32, s32);                    /* extern */
f32 func_803096D8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80318C08(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318C1C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80318D84(s32, M2C_UNK32, M2C_UNK32, M2C_UNK32); /* extern */
M2C_UNK func_80318E00(s32, f32);                    /* extern */
extern f32 D_80344F50;
extern f32 D_80344F54;
extern f32 D_80344F58;
extern f32 D_80344F5C;
extern M2C_UNK32 D_80344F60;
extern f32 D_80344F64;
extern f32 D_80344F68;
extern f32 D_80344F6C;
extern f32 D_80344F70;
extern f32 D_80344F74;

void func_803007C8(u8 *arg0) {
    register f32 sp104;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    f32 spDC;
    f32 sp100;
    f32 spFC;
    f32 spF8;
    f32 spF4;
    f32 spF0;
    f32 spEC;
    f32 spA0;
    f32 spE4;
    f32 spE0;
    s32 __repair_unused_frame_3;
    M2C_UNK32 spD8;
    f32 spD4;
    f32 spD0;
    f32 spCC;
    f32 spC8;
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    M2C_UNK32 spA8;
    f32 spA4;
    f32 spE8;
    f32 sp9C;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp84;
    f32 sp80;
    f32 sp7C;
    M2C_UNK32 sp78;
    M2C_UNK32 *var_s1;
    M2C_UNK32 *var_s4;
    M2C_UNK32 *var_s5;
    s32 var_s2;
    void *temp_s0;
    void *temp_s0_2;
    u8 *var_s3;

    spD8 = D_80344F60;
    sp78 = 0x44160000;
    spB4 = -500.0f;
    spB8 = D_80344F64;
    spC8 = D_80344F68;
    spFC = D_80344F6C;
    sp9C = 400.0f;
    spE4 = D_80344F5C;
    spF0 = D_80344F5C;
    sp7C = D_80344F58;
    sp80 = D_80344F58;
    spDC = D_80344F54;
    spE0 = D_80344F54;
    var_s1 = &sp78;
     var_s2 = arg0 + 0xE10; 
    var_s3 = arg0;
    var_s5 = &spA8;
    var_s4 = &spD8;
    spE8 = D_80344F50;
    spEC = D_80344F50;
    spF4 = D_80344F50;
    spF8 = D_80344F50;
    sp88 = 490.0f;
    sp8C = 490.0f;
    sp94 = 490.0f;
    sp98 = 490.0f;
    spAC = -250.0f;
    spBC = -250.0f;
    spD0 = -250.0f;
    spB0 = 250.0f;
    spC4 = 250.0f;
    spD4 = 250.0f;
    sp84 = 500.0f;
    spC0 = 500.0f;
    sp90 = 500.0f;
    sp100 = D_80344F70;
    spA0 = 390.0f;
    sp104 = D_80344F74;
    spA4 = 390.0f;
    spA8 = 0;
    spCC = 0.0f;
    do {
        temp_s0 = M2C_FIELD(var_s3, M2C_UNK **, 0xFB0);
        M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK), 0x114)(M2C_FIELD(temp_s0, s16 *, 0x110) + var_s3 + 0xE10, 0x7D);
        temp_s0_2 = M2C_FIELD(var_s3, M2C_UNK **, 0xFB0);
        M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_2, s16 *, 0xB0) + var_s3 + 0xE10, 5);
        func_80318E00(var_s2, func_803096D8(0x42800000, 5, 0));
        func_80318C08(var_s2, 0x40800000);
        func_80318D84(var_s2, *var_s4, *var_s5, *var_s1);
        func_80318C1C(var_s2, 0x43870000);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s2);
        if (((s32)var_s1 == (s32)&sp7C) || ((s32)var_s1 == (s32)&sp88) || ((s32)var_s1 == (s32)&sp94) || ((s32)var_s1 == (s32)&spA0)) {
            func_8028C0CC(var_s2, 1);
        } else if (((s32)var_s1 == (s32)&sp80) || ((s32)var_s1 == (s32)&sp8C) || ((s32)var_s1 == (s32)&sp98) || ((s32)var_s1 == (s32)&spA4)) {
            func_8028C0CC(var_s2, 2);
        }
        /*__repair_loop_weight*/do { var_s1 += 4; } while (0);
        do { var_s3 += 0x448; } while (0);
        do { var_s2 += 0x448; } while (0);
        do { var_s4 += 4; } while (0);
        do { do { do { var_s5 += 4; } while (0); } while (0); } while (0);
    } while (var_s1 != &spA8);
}
