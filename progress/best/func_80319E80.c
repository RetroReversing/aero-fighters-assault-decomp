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

s32 func_802AB800(void *, void *, void *);          /* extern */
s32 func_802AEDD4(void *, M2C_UNK);                 /* extern */
s32 func_802E4544(s32);                             /* extern */
M2C_UNK func_802E809C(void *);                      /* extern */
M2C_UNK func_802E8138(void *);                      /* extern */
M2C_UNK func_802E81D4(void *);                      /* extern */
M2C_UNK func_802E8270(void *);                      /* extern */
M2C_UNK func_80302900(void *);                      /* extern */
M2C_UNK func_80302908(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_803029FC(void *);                      /* extern */
s32 func_80317D90(s32);                             /* extern */
s32 func_80318784(s32);                             /* extern */
s32 func_8031A2EC(void *);                          /* extern */
extern u8 D_8032B724;
extern u8 D_8032B728;
extern u8 D_8032B72C;
extern u8 D_8032B730;
extern u8 *D_8032B734;

s32 func_80319E80(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    u8 var_v0;
    void *temp_a0_3;
    void *temp_a0_4;
    u8 *temp_a2;
    u8 *temp_a2_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_v0 == 1) || (temp_v0 == 3)) {
        goto block_48;
    }
    if (M2C_FIELD(arg0, u8 *, 0x19B) != 0) {
        goto block_48;
    }
    temp_a2 = D_8032B734;
    var_s5 = 0;
    var_s3 = 0;
    if ((s32) M2C_FIELD(temp_a2, u8 *, 0x6EFC) > 0) {
loop_6:
        temp_a0 = M2C_FIELD((temp_a2 + var_s3), s32 *, 0x6EEC);
        if ((temp_a0 != 0) && (func_80317D90(temp_a0) != 0) && (func_802E4544(M2C_FIELD((D_8032B734 + var_s3), s32 *, 0x6EEC)) != 0) && (temp_a2_2 = D_8032B734, var_s1 = 0, var_s0 = 0, var_v0 = M2C_FIELD(temp_a2_2, u8 *, 0x6FB8), ((s32) var_v0 > 0))) {
loop_10:
            temp_a0_2 = M2C_FIELD((temp_a2_2 + var_s0), s32 *, 0x6F94);
            if (temp_a0_2 == M2C_FIELD(arg0, s32 *, 0xD8)) {
                if ((temp_a0_2 != 0) && (func_80317D90(temp_a0_2) != 0) && (func_802E4544(M2C_FIELD((D_8032B734 + var_s0), s32 *, 0x6F94)) != 0) && (temp_a0_3 = M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC), temp_v1 = M2C_FIELD(temp_a0_3, s32 *, 0x18), (func_80318784(func_802AEDD4(D_8032B734, 1)) != temp_v1))) {
                    switch (temp_v1) {
                    case 3:
                        if (D_8032B724 == 0) {
                            if (func_802AB800(D_8032B734, arg0, D_8032B734) != 0) {
                                if (func_8031A2EC(M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC)) == 0) {
                                    temp_a0_4 = M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC);
                                    if (M2C_FIELD(temp_a0_4, u8 *, 0x7D0) != 0) {
                                        func_802E809C(temp_a0_4);
                                    } else if (M2C_FIELD(temp_a0_4, u8 *, 0x7D1) != 0) {
                                        func_802E8138(temp_a0_4);
                                    } else if (M2C_FIELD(temp_a0_4, u8 *, 0x7D2) != 0) {
                                        func_802E81D4(temp_a0_4);
                                    } else if (M2C_FIELD(temp_a0_4, u8 *, 0x7D3) != 0) {
                                        func_802E8270(temp_a0_4);
                                    }
                                }
                            } else if (func_8031A2EC(M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC)) == 0) {
                                func_80302900(D_8032B734 + 0x8F4);
                                func_80302908(D_8032B734 + 0x8F4, 0x46, 0x3D4CCCCD, 0x3F800000);
                                func_803029FC(D_8032B734 + 0x8F4);
                            }
                            D_8032B724 = 1;
                            return 1;
                        }
                    default:
block_44:
                        return 1;
                    case 2:
                        if ((D_8032B728 == 0) && (func_8031A2EC(temp_a0_3) == 0)) {
                            func_80302900(D_8032B734 + 0x8F4);
                            func_80302908(D_8032B734 + 0x8F4, 0x62, 0x3D4CCCCD, 0x3F800000);
                            func_803029FC(D_8032B734 + 0x8F4);
                            D_8032B728 = 1;
                            return 1;
                        }
                        goto block_44;
                    case 1:
                        if (D_8032B72C == 0) {
                            if (func_802AB800(D_8032B734, arg0, D_8032B734) != 0) {
                                if (func_8031A2EC(M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC)) == 0) {
                                    func_80302900(D_8032B734 + 0x8F4);
                                    func_80302908(D_8032B734 + 0x8F4, 0x51, 0x3D4CCCCD, 0x3F800000);
                                    func_803029FC(D_8032B734 + 0x8F4);
                                }
                            } else if (func_8031A2EC(M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC)) == 0) {
                                func_80302900(D_8032B734 + 0x8F4);
                                func_80302908(D_8032B734 + 0x8F4, 0x50, 0x3D4CCCCD, 0x3F800000);
                                func_803029FC(D_8032B734 + 0x8F4);
                            }
                            D_8032B72C = 1;
                            return 1;
                        }
                        goto block_44;
                    case 4:
                        if ((D_8032B730 == 0) && (func_8031A2EC(temp_a0_3) == 0)) {
                            func_80302900(D_8032B734 + 0x8F4);
                            func_80302908(D_8032B734 + 0x8F4, 0x3D, 0x3D4CCCCD, 0x3F800000);
                            func_803029FC(D_8032B734 + 0x8F4);
                            D_8032B730 = 1;
                        }
                        goto block_44;
                    }
                } else {
                    var_v0 = M2C_FIELD(D_8032B734, u8 *, 0x6FB8);
                    goto block_46;
                }
            } else {
block_46:
                var_s1 += 1;
                var_s0 += 4;
                if (var_s1 >= (s32) var_v0) {
                    goto block_47;
                }
                goto loop_10;
            }
        } else {
block_47:
            var_s5 += 1;
            var_s3 += 4;
            if (var_s5 >= (s32) M2C_FIELD(D_8032B734, u8 *, 0x6EFC)) {
                goto block_48;
            }
            goto loop_6;
        }
    } else {
block_48:
        return 0;
    }
}
