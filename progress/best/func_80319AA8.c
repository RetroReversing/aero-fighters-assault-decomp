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

void func_80302900(s32); /* matched callee */
void func_80302908(void *, s32, f32, f32); /* matched callee */
void func_803029FC(s32); /* matched callee */
u8 func_80317D90(void *); /* matched callee */
s32 func_80318784(void *); /* matched callee */
void *func_802AEDD4(void *, M2C_UNK);               /* extern */
s32 func_802E4544(s32);                             /* extern */
extern u8 D_8032B714;
extern u8 D_8032B718;
extern u8 D_8032B71C;
extern u8 D_8032B720;
extern u8 *D_8032B734;

s32 func_80319AA8(void *arg0) {
    void *__repair_hdr_arg0 = arg0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    u8 var_v1;
    void *temp_a0;
    void *temp_a0_2;
    s32 temp;

    temp = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14);
    temp_v0 = temp;
    if ((temp_v0 == 1) || (temp_v0 == 3)) {
        {
return 0;
}
    }
    if (M2C_FIELD(__repair_hdr_arg0, u8 *, 0x19B) != 0) {
        {
return 0;
}
    }
    /*__repair_loop_weight*/do {do {do { var_s3 = 0; } while (0);} while (0);} while (0);
    var_s5 = 0;
    if ((s32) M2C_FIELD(D_8032B734, u8 *, 0x6EFC) > 0) {
loop_6:
        temp_a0 = M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC);
        if ((temp_a0 != NULL) && (func_80317D90(temp_a0) != 0) && (func_802E4544(M2C_FIELD((D_8032B734 + var_s3), s32 *, 0x6EEC)) != 0) && (var_s1 = 0, var_s0 = 0, var_v1 = M2C_FIELD((D_8032B734), u8 *, 0x6FB8), ((s32) var_v1 > 0))) {
loop_10:
            temp_a0_2 = M2C_FIELD(((D_8032B734) + var_s0), M2C_UNK **, 0x6F94);
            if ((s32)temp_a0_2 == (s32)M2C_FIELD(__repair_hdr_arg0, s32 *, 0xE0)) {
                if ((temp_a0_2 != NULL) && (func_80317D90(temp_a0_2) != 0) && (func_802E4544(M2C_FIELD((D_8032B734 + var_s0), s32 *, 0x6F94)) != 0) && (temp_v1 = M2C_FIELD(M2C_FIELD((D_8032B734 + var_s3), M2C_UNK **, 0x6EEC), s32 *, 0x18), (func_80318784(func_802AEDD4(D_8032B734, 1)) != temp_v1))) {
                    switch (temp_v1) {
                    case 3:
                        if (D_8032B714 == 0) {
                            func_80302900((s32) (D_8032B734 + 0x8F4));
                            func_80302908(D_8032B734 + 0x8F4, 0x80, 0.05f, 1.0f);
                            func_80302908(D_8032B734 + 0x8F4, 0xB2, 0.05f, 1.0f);
                            func_80302908(D_8032B734 + 0x8F4, 0x92, 0.05f, 1.0f);
                            func_803029FC((s32) (D_8032B734 + 0x8F4));
                            D_8032B714 = 1;
                            return 1;
                        }
                    case 0:
                    default:

                        return 1;
                    case 2:
                        if (D_8032B718 == 0) {
                            func_80302900((s32) (D_8032B734 + 0x8F4));
                            func_80302908(D_8032B734 + 0x8F4, 0xB7, 0.05f, 1.0f);
                            func_80302908(D_8032B734 + 0x8F4, 0xB5, 0.05f, 1.0f);
                            func_80302908(D_8032B734 + 0x8F4, 0x92, 0.05f, 1.0f);
                            func_803029FC((s32) (D_8032B734 + 0x8F4));
                            D_8032B718 = 1;
                            return 1;
                        }
                        {
return 1;
}
                    case 1:
                        if (D_8032B71C == 0) {
                            func_80302900((s32) (D_8032B734 + 0x8F4));
                            func_80302908(D_8032B734 + 0x8F4, 0x82, 0.05f, 1.0f);
                            func_80302908(D_8032B734 + 0x8F4, 0xB4, 0.05f, 1.0f);
                            func_80302908(D_8032B734 + 0x8F4, 0x92, 0.05f, 1.0f);
                            func_803029FC((s32) (D_8032B734 + 0x8F4));
                            D_8032B71C = 1;
                            return 1;
                        }
                        {
return 1;
}
                    case 4:
                        if (D_8032B720 == 0) {
                            func_80302900((s32) (D_8032B734 + 0x8F4));
                            func_80302908(D_8032B734 + 0x8F4, 0x78, 0.05f, 1.0f);
                            func_80302908(D_8032B734 + 0x8F4, 0xB1, 0.05f, 1.0f);
                            func_80302908(D_8032B734 + 0x8F4, 0x92, 0.05f, 1.0f);
                            func_803029FC((s32) (D_8032B734 + 0x8F4));
                            D_8032B720 = 1;
                        }
                        {
return 1;
}
                    }
                } else {
                    var_v1 = M2C_FIELD(D_8032B734, u8 *, 0x6FB8);
                    goto block_27;
                }
            } else {
block_27:
                var_s1 += 2;
                var_s1--;
                var_s0 += 2;
                var_s0 += 2;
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
                {
return 1;
}
            }
            goto loop_6;
        }
    } else {

        return 0;
    }
}
