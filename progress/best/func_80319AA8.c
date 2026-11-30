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

s32 func_802AEDD4(void *, M2C_UNK);                 /* extern */
s32 func_802E4544(s32);                             /* extern */
M2C_UNK func_80302900(void *, void *);              /* extern */
M2C_UNK func_80302908(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_803029FC(void *);                      /* extern */
s32 func_80317D90(s32, void *);                     /* extern */
s32 func_80318784(s32);                             /* extern */
extern u8 D_8032B714;
extern u8 D_8032B718;
extern u8 D_8032B71C;
extern u8 D_8032B720;
extern u8 *D_8032B734;

s32 func_80319AA8(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    u8 var_v1;
    u8 *temp_a1;
    u8 *temp_a1_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_v0 == 1) || (temp_v0 == 3)) {
        goto block_29;
    }
    if (M2C_FIELD(arg0, u8 *, 0x19B) != 0) {
        goto block_29;
    }
    temp_a1 = D_8032B734;
    var_s5 = 0;
    var_s3 = 0;
    if ((s32) M2C_FIELD(temp_a1, u8 *, 0x6EFC) > 0) {
loop_6:
        temp_a0 = M2C_FIELD((temp_a1 + var_s3), s32 *, 0x6EEC);
        if ((temp_a0 != 0) && (func_80317D90(temp_a0, temp_a1) != 0) && (func_802E4544(M2C_FIELD((D_8032B734 + var_s3), s32 *, 0x6EEC)) != 0) && (temp_a1_2 = D_8032B734, var_s1 = 0, var_s0 = 0, var_v1 = M2C_FIELD(temp_a1_2, u8 *, 0x6FB8), ((s32) var_v1 > 0))) {
loop_10:
            temp_a0_2 = M2C_FIELD((temp_a1_2 + var_s0), s32 *, 0x6F94);
            if (temp_a0_2 == M2C_FIELD(arg0, s32 *, 0xE0)) {
                if ((temp_a0_2 != 0) && (func_80317D90(temp_a0_2, temp_a1_2) != 0) && (func_802E4544(M2C_FIELD((D_8032B734 + var_s0), s32 *, 0x6F94)) != 0) && (temp_v1 = M2C_FIELD(M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC), s32 *, 0x18), (func_80318784(func_802AEDD4(D_8032B734, 1)) != temp_v1))) {
                    switch (temp_v1) {
                    case 3:
                        if (D_8032B714 == 0) {
                            func_80302900(D_8032B734 + 0x8F4, D_8032B734);
                            func_80302908(D_8032B734 + 0x8F4, 0x80, 0x3D4CCCCD, 0x3F800000);
                            func_80302908(D_8032B734 + 0x8F4, 0xB2, 0x3D4CCCCD, 0x3F800000);
                            func_80302908(D_8032B734 + 0x8F4, 0x92, 0x3D4CCCCD, 0x3F800000);
                            func_803029FC(D_8032B734 + 0x8F4);
                            D_8032B714 = 1;
                            return 1;
                        }
                    default:
block_25:
                        return 1;
                    case 2:
                        if (D_8032B718 == 0) {
                            func_80302900(D_8032B734 + 0x8F4, D_8032B734);
                            func_80302908(D_8032B734 + 0x8F4, 0xB7, 0x3D4CCCCD, 0x3F800000);
                            func_80302908(D_8032B734 + 0x8F4, 0xB5, 0x3D4CCCCD, 0x3F800000);
                            func_80302908(D_8032B734 + 0x8F4, 0x92, 0x3D4CCCCD, 0x3F800000);
                            func_803029FC(D_8032B734 + 0x8F4);
                            D_8032B718 = 1;
                            return 1;
                        }
                        goto block_25;
                    case 1:
                        if (D_8032B71C == 0) {
                            func_80302900(D_8032B734 + 0x8F4, D_8032B734);
                            func_80302908(D_8032B734 + 0x8F4, 0x82, 0x3D4CCCCD, 0x3F800000);
                            func_80302908(D_8032B734 + 0x8F4, 0xB4, 0x3D4CCCCD, 0x3F800000);
                            func_80302908(D_8032B734 + 0x8F4, 0x92, 0x3D4CCCCD, 0x3F800000);
                            func_803029FC(D_8032B734 + 0x8F4);
                            D_8032B71C = 1;
                            return 1;
                        }
                        goto block_25;
                    case 4:
                        if (D_8032B720 == 0) {
                            func_80302900(D_8032B734 + 0x8F4, D_8032B734);
                            func_80302908(D_8032B734 + 0x8F4, 0x78, 0x3D4CCCCD, 0x3F800000);
                            func_80302908(D_8032B734 + 0x8F4, 0xB1, 0x3D4CCCCD, 0x3F800000);
                            func_80302908(D_8032B734 + 0x8F4, 0x92, 0x3D4CCCCD, 0x3F800000);
                            func_803029FC(D_8032B734 + 0x8F4);
                            D_8032B720 = 1;
                        }
                        goto block_25;
                    }
                } else {
                    var_v1 = M2C_FIELD(D_8032B734, u8 *, 0x6FB8);
                    goto block_27;
                }
            } else {
block_27:
                var_s1 += 1;
                var_s0 += 4;
                if (var_s1 >= (s32) var_v1) {
                    goto block_28;
                }
                goto loop_10;
            }
        } else {
block_28:
            var_s5 += 1;
            var_s3 += 4;
            if (var_s5 >= (s32) M2C_FIELD(D_8032B734, u8 *, 0x6EFC)) {
                goto block_29;
            }
            goto loop_6;
        }
    } else {
block_29:
        return 0;
    }
}
