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

void copy_matrix(void *, void *); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
s32 func_802AECD8(void *); /* matched callee */
s32 func_802AEE00(void *); /* matched callee */
void func_802AFEF0(u8 *, s32, f32, f32, f32); /* matched callee */
s32 func_802B0004(s32, f32); /* matched callee */
void func_80302900(s32); /* matched callee */
void func_80302908(void *, s32, f32, f32); /* matched callee */
void func_803029FC(s32); /* matched callee */
void func_803096C0(f32); /* matched callee */
void func_80318100(void *, s32); /* matched callee */
s32 func_80318350(void *); /* matched callee */
void func_80318490(void *, s32); /* matched callee */
s32 func_80318C8C(void *); /* matched callee */
void func_80319220(s32, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 func_80214E7C(f32,  f32,  s32,  M2C_UNK,  s32 *); /* extern */
f32 func_8023499C();                                /* extern */
void *func_802AEDD4(u8 *, M2C_UNK);                 /* extern */
s32 func_802B01E0(u8 *, M2C_UNK);                   /* extern */
M2C_UNK func_802B02B0(u8 *, M2C_UNK, s32 *, s32 *); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_8030888C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
extern u8 D_8032ABF4;
extern u8 D_8032ABF8;
extern u8 D_8032ABFC;
extern u8 D_8032AC38;
extern f32 D_80346B10;
extern f32 D_80346B1C;
extern f32 D_80346B20;
extern f32 D_80346B24;

struct __table_0_s32 { s32 a[1]; };
s32 func_803108C4(u8 *arg0_in, f32 arg1, f32 arg2) {
  u8 * arg0;
    f32 unset_f0;
    s32 sp144;
    s32 sp148;
    s32 sp14C;
    s32 spD8;
    
    s32 spE0;
    s32 sp164;
    s32 sp160;
    void *sp15C;
    char sp114[0x40];
    s32 sp104;
    M2C_UNK sp100;
    M2C_UNK spFC;
    s32 spF8;
    M2C_UNK spA8;
    M2C_UNK sp68;
    f32 temp_fs0;
    f32 temp_fs0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s3;
    u8 *temp_v1_2;
    s32 var_v0;
    void *temp_a2;
    
    void *temp_a2_3;
    u8 *temp_v0;
    u8 *temp_v0_3;
    void *temp_v1;
    u8 *var_s0_2;
    { long long phantom_wide2 = sp144; }
    { long long phantom_wide = sp144; }
  arg0 = arg0_in;
  arg0_in = 0;

    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    if ((M2C_FIELD(arg0, f32 *, 0x1C) >= 15.0f) && (D_8032ABF4 == 0)) {
        if (func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)) != 0) {
            sp15C = func_802AEDD4(M2C_FIELD(arg0, u8 **, 0x14), 1);
            func_80318100(sp15C, func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            func_802B02B0(M2C_FIELD(arg0, u8 **, 0x14), unset_f0, &sp164, &sp160);
            sp15C = func_802AEDD4(M2C_FIELD(arg0, u8 **, 0x14), 1);
            func_80319220((s32) sp15C, func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            temp_s1 = func_802B01E0(M2C_FIELD(arg0, u8 **, 0x14), unset_f0);
            sp15C = func_802AEDD4(M2C_FIELD(arg0, u8 **, 0x14), 1);
            func_80318490(sp15C, func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            temp_s0 = func_802B0004((s32) M2C_FIELD(arg0, u8 **, 0x14), unset_f0);
            func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            temp_fs0 = D_80346B10;
            { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                do { func_80302908(sum, 0x88, temp_fs0, 1.0f); } while (0); }
            { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                do { func_80302908(sum, temp_s1, temp_fs0, 1.0f); } while (0); }
            { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                do { func_80302908(sum, 0x96, temp_fs0, 1.0f); } while (0); }
            if (temp_s0 != 0xFF) {
                { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                    do { func_80302908(sum, 0x97, temp_fs0, 1.0f); } while (0); }
                { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                    do { func_80302908(sum, temp_s0, temp_fs0, 1.0f); } while (0); }
            }
            { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                do { func_80302908(sum, 0x98, temp_fs0, 1.0f); } while (0); }
            { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                do { func_80302908(sum, sp164, temp_fs0, 1.0f); } while (0); }
            { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                do { func_80302908(sum, sp160, temp_fs0, 1.0f); } while (0); }
            func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
        }
        D_8032ABF4 = 1;
    }
    temp_fs0_2 = D_80346B1C;
    if (D_8032ABF8 == 0) {
        if (func_80318C8C(func_802AEDD4(M2C_FIELD(arg0, u8 **, 0x14), 1)) == 1) {
            func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                do { func_80302908(sum, 0x83, temp_fs0_2, 1.0f); } while (0); }
            { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                do { func_80302908(sum, 0x84, temp_fs0_2, 1.0f); } while (0); }
            func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
        }
        D_8032ABF8 = 1;
    }
    if (D_8032ABFC == 0) {
        math_mtx4Identity(sp114);
        if (func_802AECD8(M2C_FIELD(arg0, u8 **, 0x14)) != 0) {
            temp_v0 = func_80318350(func_802AECD8(M2C_FIELD(arg0, u8 **, 0x14)));
            temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, f32 *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0, sp114);
            temp_v0_2 = func_80214E7C(sp144,  sp148,  sp14C,  0x43C80000,  &spF8);
            sp104 = temp_v0_2;
            /*__repair_loop_weight*/do { var_s3 = 0; } while (0);
            if (temp_v0_2 > 0) {
                do {
                    var_v0 = D_8032ABFC;
                    if (var_v0 == 0) {
                        do { var_s1 = 0; } while (0);
                        do { var_s0 = 0; } while (0);
                        if ((s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 *, 0x6FB8) > 0) {
                            for (;;) {
                                temp_v0_3 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x14) + var_s0), M2C_UNK **, 0x6F94);
                                if ((temp_v0_3 != NULL) && (temp_a2 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x1A0), (M2C_FIELD(temp_a2, s32 (**)(void *, s32, void *), 0x8C)(M2C_FIELD(temp_a2, s16 *, 0x88) + temp_v0_3, ((struct __table_0_s32 *)(spF8))->a[var_s3], temp_a2) != 0))) {
                                    func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                                    { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                                        do { func_80302908(sum, 0x89, temp_fs0_2, 1.0f); } while (0); }
                                    { s32 sum = M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4;
                                        do { func_80302908(sum, 0x8A, temp_fs0_2, 1.0f); } while (0); }
                                    func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                                    D_8032ABFC = 1;
                                    var_v0 = 1 & 0xFF;
                                } else {
                                    do { var_s1 += 1; } while (0);
                                    do { var_s0 += 4; } while (0);
                                    if (var_s1 < (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 *, 0x6FB8)) {
                                        continue;
                                    } else {
                                        var_v0 = D_8032ABFC;
                                    }
                                }
                                break;
                            }
                        }
                    }
                    if (var_v0 == 0) {
                        do { var_s1_2 = 0; } while (0);
                        var_s0_2 = arg0;
loop_24:
                        sp15C = M2C_FIELD(var_s0_2, M2C_UNK **, 0x16CC);
                        do { var_s1_2 += 0x6A0; } while (0);
                        if (M2C_FIELD(sp15C, s32 (**)(void *, s32, void *), 0x8C)(M2C_FIELD(sp15C, s16 *, 0x88) + var_s0_2 + 0x152C, ((struct __table_0_s32 *)(spF8))->a[var_s3], sp15C) != 0) {
                            func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                            func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x89, temp_fs0_2, 1.0f);
                            func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x8A, temp_fs0_2, 1.0f);
                            func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                            D_8032ABFC = 1;
                        } else {
                            do { var_s0_2 += 0x6A0; } while (0);
                            if (var_s1_2 != 0x3500) {
                                goto loop_24;
                            }
                        }
                    }
                    do { var_s3 += 1; } while (0);
                } while (var_s3 < sp104);
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xB98) != 0) {
        temp_a2_3 = M2C_FIELD(arg0, M2C_UNK **, 0x8BC);
        M2C_FIELD(temp_a2_3, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2_3, s16 *, 0x60) + arg0 + 0x71C, &sp68, temp_a2_3);
        copy_matrix(&spA8, &sp68);
        func_802D0154(&spA8, M2C_FIELD(arg0, f32 *, 0x4A2C), 0x7A);
        func_8022A0D0(&spA8, 0.0f, 500.0f, 200.0f);
        func_802AFEF0(M2C_FIELD(arg0, u8 **, 0x14), (s32) (arg0 + 0x71C), spD8, spD8, spE0);
        M2C_FIELD(arg0, f32 *, 0x4A2C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4A2C) + D_80346B20);
        if ((D_80346B24 <= M2C_FIELD(arg0, f32 *, 0x4A2C)) && (D_8032AC38 == 0)) {
            D_8032AC38 = 1;
            if (func_8023499C() > 0.5f) {
                func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCC, temp_fs0_2, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC6, temp_fs0_2, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC7, temp_fs0_2, 1.0f);
                func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            } else {
                func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCC, temp_fs0_2, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC6, temp_fs0_2, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC7, temp_fs0_2, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x8F, temp_fs0_2, 1.0f);
                func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x4A31) == 0) {
            M2C_FIELD(arg0, u8 *, 0x4A31) = 1U;
            M2C_FIELD(arg0, f32 *, 0x4A34) = arg1;
            func_803096C0(arg1);
            temp_v1_2 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD((temp_v1_2 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_v1_2, f32 *, 0x32AC) - arg1);
        } else if (((arg1 - M2C_FIELD(arg0, f32 *, 0x4A34)) >= 5.0f) && (M2C_FIELD(arg0, u8 *, 0x4A30) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x4A30) = 1U;
            func_8030888C(arg0, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
    }
    return 1;
}
