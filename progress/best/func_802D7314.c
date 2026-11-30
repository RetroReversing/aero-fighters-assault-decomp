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

M2C_UNK func_8021F35C(s32, s32, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8021F4E4();                            /* extern */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_80223108(M2C_UNK *);                   /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(M2C_UNK);                     /* extern */
M2C_UNK func_802297A8(M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK func_8022A210(M2C_UNK *, f32, f32, f32);    /* extern */
M2C_UNK func_802C5150(s32, M2C_UNK *);              /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f32 func_803003A4(f32);                             /* extern */
M2C_UNK math_mtx4Identity(f32, f32, M2C_UNK *, f32 *, M2C_UNK *, f32 *); /* extern */
extern M2C_UNK D_80327950;
extern M2C_UNK D_8032795C;
extern f32 D_80343488;
extern f32 D_8034348C;
extern f32 D_803481E0;
extern f32 D_803481E4;
extern f32 D_80348208;
extern M2C_UNK D_8034820C;
extern M2C_UNK D_8034822C;

void func_802D7314(u8 *arg0) {
    f32 sp2AC;
    f32 sp2A8;
    M2C_UNK sp268;
    M2C_UNK sp228;
    M2C_UNK sp1A8;
    M2C_UNK sp124;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spAC;
    f32 spA0;
    M2C_UNK *var_t5;
    f32 *temp_a0;
    f32 *temp_a1;
    f32 *temp_s0;
    f32 *var_a0;
    f32 *var_a1;
    f32 *var_a3;
    f32 *var_ra;
    f32 *var_s0;
    f32 *var_s0_2;
    f32 *var_s1;
    f32 *var_s7;
    f32 *var_s7_2;
    f32 *var_t0;
    f32 *var_t1;
    f32 *var_t2;
    f32 *var_t3;
    f32 *var_t4;
    f32 *var_v1;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_ft5;
    s32 temp_ft5_2;
    s32 var_s3;
    u8 *var_s1_2;
    u8 *var_v0;

    if (M2C_FIELD(arg0, u8 *, 0x58) == 0) {
        temp_fv0 = func_803003A4(D_80343488 * (M2C_FIELD(arg0, f32 *, 0x64) / M2C_FIELD(arg0, f32 *, 0x60)));
        sp2A8 = 1.0f - (M2C_FIELD(arg0, f32 *, 0x64) / M2C_FIELD(arg0, f32 *, 0x60));
        M2C_FIELD(&spAC, f32 *, 0) = M2C_FIELD(&D_80327950, f32 *, 0);
        M2C_FIELD(&spAC, s32 *, 4) = (s32) M2C_FIELD(&D_80327950, s32 *, 4);
        M2C_FIELD(&spAC, s32 *, 8) = (s32) M2C_FIELD(&D_80327950, s32 *, 8);
        M2C_FIELD(&spA0, f32 *, 0) = M2C_FIELD(&D_8032795C, f32 *, 0);
        M2C_FIELD(&spA0, s32 *, 4) = (s32) M2C_FIELD(&D_8032795C, s32 *, 4);
        M2C_FIELD(&spA0, s32 *, 8) = (s32) M2C_FIELD(&D_8032795C, s32 *, 8);
        sp2AC = temp_fv0;
        func_8022331C();
        func_802233EC(0x04F20000);
        var_ra = &spB8;
        var_s1 = &spBC;
        var_a3 = &spC0;
        var_t3 = var_a3;
        var_t2 = var_s1;
        var_s7 = var_ra;
        var_t4 = var_ra;
        var_t0 = &spAC;
        var_t1 = &spA0;
        var_t5 = &sp124;
        do {
            temp_fv0_2 = *var_t0 * sp2AC;
            var_v1 = &D_803481E4;
            var_s0 = var_s7 + 0xC;
            var_a0 = var_t2 + 0xC;
            var_a1 = var_t3 + 0xC;
            *var_ra = D_803481E0 * temp_fv0_2 * 50.0f;
            temp_fa0 = *var_t1 * sp2AC * 50.0f;
            *var_s1 = D_80348208 * temp_fv0_2 * 50.0f;
            *var_a3 = temp_fa0;
            var_v0 = &D_8034820C + 0x10;
            var_ft5 = D_803481E4;
            if ((s32)var_v0 != (s32)&D_8034822C) {
                do {
                    temp_ft1 = M2C_FIELD(var_v0, f32 *, -0xC);
                    temp_ft3 = M2C_FIELD(var_v0, f32 *, -0x10) * temp_fv0_2;
                    temp_ft0 = M2C_FIELD(var_v1, f32 *, 8);
                    temp_ft5 = M2C_FIELD(var_v0, f32 *, -8);
                    var_v0 += 0x10;
                    var_s0 += 0x30;
                    temp_ft2 = M2C_FIELD(var_v1, f32 *, 4) * temp_fv0_2;
                    var_v1 += 0x10;
                    var_a0 += 0x30;
                    M2C_FIELD(var_s0, f32 *, -0x30) = (f32) (var_ft5 * temp_fv0_2 * 50.0f);
                    var_a1 += 0x30;
                    M2C_FIELD(var_a0, f32 *, -0x30) = (f32) (temp_ft3 * 50.0f);
                    M2C_FIELD(var_a1, f32 *, -0x30) = temp_fa0;
                    M2C_FIELD(var_s0, f32 *, -0x24) = (f32) (temp_ft2 * 50.0f);
                    var_ft5 = M2C_FIELD(var_v1, f32 *, 0);
                    M2C_FIELD(var_a0, f32 *, -0x24) = (f32) (temp_ft1 * temp_fv0_2 * 50.0f);
                    M2C_FIELD(var_a1, f32 *, -0x24) = temp_fa0;
                    M2C_FIELD(var_s0, f32 *, -0x18) = (f32) (temp_ft0 * temp_fv0_2 * 50.0f);
                    M2C_FIELD(var_a0, f32 *, -0x18) = (f32) (temp_ft5 * temp_fv0_2 * 50.0f);
                    M2C_FIELD(var_a1, f32 *, -0x18) = temp_fa0;
                    M2C_FIELD(var_s0, f32 *, -0xC) = (f32) (M2C_FIELD(var_v1, f32 *, -4) * temp_fv0_2 * 50.0f);
                    M2C_FIELD(var_a0, f32 *, -0xC) = (f32) (M2C_FIELD(var_v0, f32 *, -0x14) * temp_fv0_2 * 50.0f);
                    M2C_FIELD(var_a1, f32 *, -0xC) = temp_fa0;
                } while ((s32)var_v0 != (s32)&D_8034822C);
            }
            temp_s0 = var_s0 + 0x30;
            temp_a0 = var_a0 + 0x30;
            temp_a1 = var_a1 + 0x30;
            M2C_FIELD(temp_s0, f32 *, -0x30) = (f32) (var_ft5 * temp_fv0_2 * 50.0f);
            M2C_FIELD(temp_a0, f32 *, -0x30) = (f32) (M2C_FIELD(var_v0, f32 *, -0x10) * temp_fv0_2 * 50.0f);
            M2C_FIELD(temp_a1, f32 *, -0x30) = temp_fa0;
            M2C_FIELD(temp_s0, f32 *, -0x24) = (f32) (M2C_FIELD(var_v1, f32 *, 4) * temp_fv0_2 * 50.0f);
            M2C_FIELD(temp_a0, f32 *, -0x24) = (f32) (M2C_FIELD(var_v0, f32 *, -0xC) * temp_fv0_2 * 50.0f);
            M2C_FIELD(temp_a1, f32 *, -0x24) = temp_fa0;
            M2C_FIELD(temp_s0, f32 *, -0x18) = (f32) (M2C_FIELD(var_v1, f32 *, 8) * temp_fv0_2 * 50.0f);
            temp_fa1 = M2C_FIELD((var_v1 + 0x10), f32 *, -4) * temp_fv0_2 * 50.0f;
            M2C_FIELD(temp_a0, f32 *, -0x18) = (f32) (M2C_FIELD(var_v0, f32 *, -8) * temp_fv0_2 * 50.0f);
            M2C_FIELD(temp_a1, f32 *, -0x18) = temp_fa0;
            M2C_FIELD(temp_s0, f32 *, -0xC) = temp_fa1;
            M2C_FIELD(temp_a0, f32 *, -0xC) = (f32) (M2C_FIELD(var_v0, f32 *, -4) * temp_fv0_2 * 50.0f);
            M2C_FIELD(temp_a1, f32 *, -0xC) = temp_fa0;
            var_a3 += 0x78;
            var_t0 += 4;
            M2C_FIELD(var_t5, f32 *, 0) = (f32) M2C_FIELD(var_t4, f32 *, 0);
            var_t1 += 4;
            var_s7 += 0x78;
            M2C_FIELD(var_t5, s32 *, 4) = (s32) M2C_FIELD(var_t4, s32 *, 4);
            var_t2 += 0x78;
            var_t3 += 0x78;
            M2C_FIELD(var_t5, s32 *, 8) = (s32) M2C_FIELD(var_t4, s32 *, 8);
            var_t4 += 0x78;
            var_t5 += 0x78;
            var_ra += 0x78;
            var_s1 += 0x78;
        } while ((u32) var_a3 < (u32) &sp228);
        math_mtx4Identity(temp_fa0, temp_fa1, &sp268, temp_a1, &D_8034822C, var_a3);
        func_802C5150(M2C_FIELD(arg0, s32 *, 0), &sp228);
        func_802297A8(&sp268, &sp228, arg0 + 0x18);
        func_802D0154(&sp268, 0xBFC90FE0, 0x78);
        func_8022A210(&sp268, D_8034348C, D_8034348C, D_8034348C);
        func_80223108(&sp268);
        func_80223468(0xFFF);
        var_s7_2 = &spB8;
        var_s1_2 = arg0;
        temp_ft5_2 = (s32) (255.0f * sp2A8);
        do {
            var_s3 = 0;
            var_s0_2 = var_s7_2;
loop_7:
            func_8021F4E4();
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0), (s32) M2C_FIELD(var_s0_2, f32 *, 4), (s32) M2C_FIELD(var_s0_2, f32 *, 8), 0, 0, (s32) M2C_FIELD(var_s1_2, u8 *, 8), (s32) M2C_FIELD(var_s1_2, u8 *, 0xB), (s32) M2C_FIELD(var_s1_2, u8 *, 0xE), temp_ft5_2);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0xC), (s32) M2C_FIELD(var_s0_2, f32 *, 0x10), (s32) M2C_FIELD(var_s0_2, f32 *, 0x14), 0, 0, (s32) M2C_FIELD(var_s1_2, u8 *, 8), (s32) M2C_FIELD(var_s1_2, u8 *, 0xB), (s32) M2C_FIELD(var_s1_2, u8 *, 0xE), temp_ft5_2);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0x84), (s32) M2C_FIELD(var_s0_2, f32 *, 0x88), (s32) M2C_FIELD(var_s0_2, f32 *, 0x8C), 0, 0, (s32) M2C_FIELD(var_s1_2, u8 *, 9), (s32) M2C_FIELD(var_s1_2, u8 *, 0xC), (s32) M2C_FIELD(var_s1_2, u8 *, 0xF), temp_ft5_2);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0x78), (s32) M2C_FIELD(var_s0_2, f32 *, 0x7C), (s32) M2C_FIELD(var_s0_2, f32 *, 0x80), 0, 0, (s32) M2C_FIELD(var_s1_2, u8 *, 9), (s32) M2C_FIELD(var_s1_2, u8 *, 0xC), (s32) M2C_FIELD(var_s1_2, u8 *, 0xF), temp_ft5_2);
            func_8021FCD0();
            func_8022331C();
            func_802233EC(0x10000000);
            func_8021F4E4();
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0), (s32) M2C_FIELD(var_s0_2, f32 *, 4), (s32) M2C_FIELD(var_s0_2, f32 *, 8), 0, 0, 0, 0, 0, 0);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0xC), (s32) M2C_FIELD(var_s0_2, f32 *, 0x10), (s32) M2C_FIELD(var_s0_2, f32 *, 0x14), 0, 0, 0, 0, 0, 0);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0x84), (s32) M2C_FIELD(var_s0_2, f32 *, 0x88), (s32) M2C_FIELD(var_s0_2, f32 *, 0x8C), 0, 0, 0, 0, 0, 0);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0x78), (s32) M2C_FIELD(var_s0_2, f32 *, 0x7C), (s32) M2C_FIELD(var_s0_2, f32 *, 0x80), 0, 0, 0, 0, 0, 0);
            func_8021FCD0();
            func_8022337C();
            func_8021F4E4();
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0), (s32) M2C_FIELD(var_s0_2, f32 *, 4), (s32) M2C_FIELD(var_s0_2, f32 *, 8), 0, 0, (s32) M2C_FIELD(var_s1_2, u8 *, 8), (s32) M2C_FIELD(var_s1_2, u8 *, 0xB), (s32) M2C_FIELD(var_s1_2, u8 *, 0xE), temp_ft5_2);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0x78), (s32) M2C_FIELD(var_s0_2, f32 *, 0x7C), (s32) M2C_FIELD(var_s0_2, f32 *, 0x80), 0, 0, (s32) M2C_FIELD(var_s1_2, u8 *, 9), (s32) M2C_FIELD(var_s1_2, u8 *, 0xC), (s32) M2C_FIELD(var_s1_2, u8 *, 0xF), temp_ft5_2);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0x84), (s32) M2C_FIELD(var_s0_2, f32 *, 0x88), (s32) M2C_FIELD(var_s0_2, f32 *, 0x8C), 0, 0, (s32) M2C_FIELD(var_s1_2, u8 *, 9), (s32) M2C_FIELD(var_s1_2, u8 *, 0xC), (s32) M2C_FIELD(var_s1_2, u8 *, 0xF), temp_ft5_2);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0xC), (s32) M2C_FIELD(var_s0_2, f32 *, 0x10), (s32) M2C_FIELD(var_s0_2, f32 *, 0x14), 0, 0, (s32) M2C_FIELD(var_s1_2, u8 *, 8), (s32) M2C_FIELD(var_s1_2, u8 *, 0xB), (s32) M2C_FIELD(var_s1_2, u8 *, 0xE), temp_ft5_2);
            func_8021FCD0();
            func_8022331C();
            func_802233EC(0x10000000);
            func_8021F4E4();
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0), (s32) M2C_FIELD(var_s0_2, f32 *, 4), (s32) M2C_FIELD(var_s0_2, f32 *, 8), 0, 0, 0, 0, 0, 0);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0x78), (s32) M2C_FIELD(var_s0_2, f32 *, 0x7C), (s32) M2C_FIELD(var_s0_2, f32 *, 0x80), 0, 0, 0, 0, 0, 0);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0x84), (s32) M2C_FIELD(var_s0_2, f32 *, 0x88), (s32) M2C_FIELD(var_s0_2, f32 *, 0x8C), 0, 0, 0, 0, 0, 0);
            func_8021F35C((s32) M2C_FIELD(var_s0_2, f32 *, 0xC), (s32) M2C_FIELD(var_s0_2, f32 *, 0x10), (s32) M2C_FIELD(var_s0_2, f32 *, 0x14), 0, 0, 0, 0, 0, 0);
            func_8021FCD0();
            func_8022337C();
            var_s3 += 0xC;
            var_s0_2 += 0xC;
            if (var_s3 != 0x6C) {
                goto loop_7;
            }
            var_s7_2 += 0x78;
            var_s1_2 += 1;
        } while ((s32)var_s7_2 != (s32)&sp1A8);
        func_802230E4();
        func_8022337C();
    }
}
