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

s32 func_80223840();
s32 func_802238F0();
s32 func_80223B30();
u64 func_8022B5E0();
s32 func_80231A24();
s32 func_80234880();
s32 func_802F9244();
void *func_802F9538();
extern char D_80328CE4[];
extern char D_80328CF8[];
extern char D_80328D34[];
extern char D_80328D70[];
extern char D_80328D90[];

void func_802F9668(void **arg0, s16 arg1) {
    s32 unset_t3;
    f32 unset_f16;
    s32 spB0;
    s32 spA4;
    s32 sp9C;
    u32 sp94;
    s16 sp7E;
    char *var_s0_7;
    char *var_s1_6;
    s16 temp_a0;
    s16 temp_a3;
    s16 temp_s7;
    s16 temp_t3;
    s16 temp_t3_2;
    s16 temp_t4;
    s16 temp_t5;
    s16 temp_t8_2;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_v1;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_t0;
    s32 temp_t6;
    s32 temp_t8;
    s32 temp_t9;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s1_7;
    s32 var_s3;
    s32 var_s6;
    char *var_s1;
    char *var_s1_4;
    char *var_s1_5;
    u32 temp_v1;
    u32 temp_v1_10;
    u32 temp_v1_11;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u32 temp_v1_8;
    u32 temp_v1_9;
    void **var_v0;
    void **var_v0_2;
    void *temp_v0_2;
    char *var_s1_2;
    char *var_s1_3;

    temp_a3 = arg1;
    var_v1 = -1;
    if (arg0 == (void **)-8) {
        func_80231A24(D_80328CE4, temp_a3);
        return;
    }
    var_a2 = 0;
    var_v0 = arg0;
loop_3:
    if (temp_a3 == M2C_FIELD(var_v0, s16 *, 8)) {
        func_80231A24(D_80328CF8, temp_a3, var_a2, temp_a3);
        return;
    }
    var_a2 += 1;
    var_v0 += 2;
    if (var_a2 >= 2) {
        var_a2_2 = 0;
        var_v0_2 = arg0;
loop_7:
        if (*var_v0_2 == NULL) {
            var_v1 = var_a2_2;
        } else {
            var_a2_2 += 1;
            var_v0_2 += 4;
            if (var_a2_2 < 2) {
                goto loop_7;
            }
        }
        temp_a0 = temp_a3;
        if (var_v1 == -1) {
            func_80231A24(D_80328D34, var_a2_2, temp_a3);
            return;
        }
        sp7E = var_v1;
        arg1 = temp_a3;
        temp_v0 = func_80223840(func_80234880(temp_a0, 2, var_a2_2, temp_a3));
        spB0 = temp_v0;
        if ((func_80223B30(temp_v0, &spA4, &sp9C, 0x53435054, 0, 0) == 0x53435054) && (temp_v1 = (u32) func_8022B5E0(sp9C, 2, 0), temp_t3 = (s16) temp_v1, temp_s7 = (s16) temp_v1, sp9C += 2, temp_v0_2 = func_802F9538(arg0, temp_t3), M2C_FIELD(temp_v0_2, s16 *, 0x58) = temp_s7, func_802F9244(temp_v0_2), var_s3 = 0, (temp_s7 > 0))) {
loop_15:
            temp_v1_2 = (u32) func_8022B5E0(sp9C, 2);
            temp_t4 = (s16) temp_v1_2;
            sp9C += 2;
            M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s8 *, 4) = (s8) temp_v1_2;
            sp94 = (u32) func_8022B5E0(sp9C, 4);
            sp9C += 4;
            *(s32 *)(M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3) = sp94;
            switch (temp_t4) {
            case 0:
                var_s1 = M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3 + 8;
                var_s6 = temp_s7 * 0x24;
                var_s0 = 0;
                do {
                    *(s8 *)var_s1 = (s8) (u32) func_8022B5E0(sp9C, 2);
                    var_s0 += 1;
                    var_s1 += 1;
                    sp9C += 2;
                } while (var_s0 != 3);
block_61:
                var_s3 += 0x24;
                if (var_s3 == var_s6) {
                    goto block_62;
                }
                goto loop_15;
            case 6:
                var_s1_2 = M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3 + 8;
                var_s6 = temp_s7 * 0x24;
                var_s0_2 = 0;
                do {
                    sp94 = (u32) func_8022B5E0(sp9C, 4);
                    var_s0_2 += 1;
                    var_s1_2 += 4;
                    M2C_FIELD(var_s1_2, u32 *, -4) = (u32) sp94;
                    sp9C += 4;
                } while (var_s0_2 != 6);
                goto block_61;
            case 5:
                var_s6 = temp_s7 * 0x24;
                goto block_61;
            case 7:
                var_s1_3 = M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3 + 8;
                var_s6 = temp_s7 * 0x24;
                var_s0_3 = 0;
                do {
                    sp94 = (u32) func_8022B5E0(sp9C, 4);
                    var_s0_3 += 1;
                    var_s1_3 += 4;
                    M2C_FIELD(var_s1_3, u32 *, -4) = (u32) sp94;
                    sp9C += 4;
                } while (var_s0_3 != 6);
                goto block_61;
            case 8:
                var_s6 = temp_s7 * 0x24;
                goto block_61;
            case 9:
                var_s6 = temp_s7 * 0x24;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s32 *, 8) = (s32) (s16) (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                goto block_61;
            case 10:
                var_s6 = temp_s7 * 0x24;
                sp94 = (u32) func_8022B5E0(sp9C, 4);
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 8) = (u32) sp94;
                sp9C += 4;
                goto block_61;
            case 11:
                var_s6 = temp_s7 * 0x24;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s32 *, 8) = (s32) (s16) (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                goto block_61;
            case 3:
                var_s6 = temp_s7 * 0x24;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s16 *, 8) = (s16) (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                goto block_61;
            case 4:
                var_s6 = temp_s7 * 0x24;
                goto block_61;
            case 12:
                var_s1_4 = M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3 + 8;
                var_s6 = temp_s7 * 0x24;
                var_s0_4 = 0;
                do {
                    *(s8 *)var_s1_4 = (s8) (u32) func_8022B5E0(sp9C, 2);
                    var_s0_4 += 1;
                    var_s1_4 += 1;
                    temp_t6 = sp9C + 2;
                    sp9C = temp_t6;
                } while (var_s0_4 != 5);
                sp94 = (u32) func_8022B5E0(temp_t6, 4);
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 0x10) = (u32) sp94;
                temp_a0_2 = sp9C + 4;
                sp9C = temp_a0_2;
                temp_v1_3 = (u32) func_8022B5E0(temp_a0_2, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s8 *, 0x14) = (s8) temp_v1_3;
                sp94 = (u32) func_8022B5E0(sp9C, 4);
                M2C_FIELD((unset_t3 + var_s3), s8 *, 0x15) = (s8) (s32) unset_f16;
                goto block_61;
            case 13:
                var_s1_5 = M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3 + 8;
                var_s6 = temp_s7 * 0x24;
                var_s0_5 = 0;
                do {
                    *(s8 *)var_s1_5 = (s8) (u32) func_8022B5E0(sp9C, 2);
                    var_s0_5 += 1;
                    var_s1_5 += 1;
                    temp_t9 = sp9C + 2;
                    sp9C = temp_t9;
                } while (var_s0_5 != 4);
                sp94 = (u32) func_8022B5E0(temp_t9, 4);
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 0xC) = (u32) sp94;
                sp9C += 4;
                goto block_61;
            case 14:
                var_s1_6 = M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3 + 8;
                var_s6 = temp_s7 * 0x24;
                var_s0_6 = 0;
                do {
                    *(s16 *)var_s1_6 = (s16) (u32) func_8022B5E0(sp9C, 2);
                    var_s0_6 += 1;
                    var_s1_6 += 2;
                    temp_t8 = sp9C + 2;
                    sp9C = temp_t8;
                } while (var_s0_6 != 0xC);
                sp94 = (u32) func_8022B5E0(temp_t8, 4);
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 0x20) = (u32) sp94;
                sp9C += 4;
                goto block_61;
            case 15:
                var_s6 = temp_s7 * 0x24;
                temp_v1_4 = (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s16 *, 8) = (s16) temp_v1_4;
                sp94 = (u32) func_8022B5E0(sp9C, 4);
                sp9C += 4;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 0xC) = (u32) sp94;
                goto block_61;
            case 16:
                var_s6 = temp_s7 * 0x24;
                goto block_61;
            case 17:
                var_s6 = temp_s7 * 0x24;
                goto block_61;
            case 18:
                var_s6 = temp_s7 * 0x24;
                temp_t8_2 = (s16) (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s32 *, 8) = (s32) temp_t8_2;
                goto block_61;
            case 19:
                var_s6 = temp_s7 * 0x24;
                temp_t5 = (s16) (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s32 *, 8) = (s32) temp_t5;
                goto block_61;
            case 20:
                var_s6 = temp_s7 * 0x24;
                sp94 = (u32) func_8022B5E0(sp9C, 4);
                sp9C += 4;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 8) = (u32) sp94;
                goto block_61;
            case 21:
                var_s6 = temp_s7 * 0x24;
                temp_v1_5 = (u32) func_8022B5E0(sp9C, 4);
                sp94 = temp_v1_5;
                sp9C += 4;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 8) = temp_v1_5;
                goto block_61;
            case 22:
                var_s6 = temp_s7 * 0x24;
                sp94 = (u32) func_8022B5E0(sp9C, 4);
                sp9C += 4;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 8) = (u32) sp94;
                goto block_61;
            case 23:
                var_s6 = temp_s7 * 0x24;
                temp_v1_6 = (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s16 *, 8) = (s16) temp_v1_6;
                temp_v1_7 = (u32) func_8022B5E0(sp9C, 4);
                sp94 = temp_v1_7;
                sp9C += 4;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 0xC) = temp_v1_7;
                goto block_61;
            case 24:
                var_s6 = temp_s7 * 0x24;
                var_s1_7 = 0;
                temp_v1_8 = (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s8 *, 0x21) = (s8) temp_v1_8;
                temp_v1_9 = (u32) func_8022B5E0(sp9C, 2);
                temp_a1 = temp_v1_9 & 0xFF;
                temp_t0 = temp_v1_9 & 0xFF;
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s8 *, 0x20) = (s8) temp_v1_9;
                if (temp_t0 > 0) {
                    var_s0_7 = M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3 + 8;
                    do {
                        *(s16 *)var_s0_7 = (s16) (u32) func_8022B5E0(sp9C, 2);
                        var_s1_7 += 1;
                        sp9C += 2;
                        var_s0_7 += 2;
                    } while (var_s1_7 < temp_a1);
                }
                goto block_61;
            case 25:
                var_s6 = temp_s7 * 0x24;
                temp_v1_10 = (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s16 *, 8) = (s16) temp_v1_10;
                goto block_61;
            case 26:
                var_s6 = temp_s7 * 0x24;
                temp_t3_2 = (s16) (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s32 *, 8) = (s32) temp_t3_2;
                goto block_61;
            case 27:
                var_s6 = temp_s7 * 0x24;
                temp_v1_11 = (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), s16 *, 8) = (s16) temp_v1_11;
                sp94 = (u32) func_8022B5E0(sp9C, 4);
                sp9C += 4;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 0x10) = (u32) sp94;
                sp94 = (u32) func_8022B5E0(sp9C, 4);
                sp9C += 4;
                M2C_FIELD((M2C_FIELD(temp_v0_2, s32 *, 0x54) + var_s3), u32 *, 0xC) = (u32) sp94;
                goto block_61;
            case 28:
                var_s6 = temp_s7 * 0x24;
                M2C_FIELD(temp_v0_2, s8 *, 0x60) = (s8) (u32) func_8022B5E0(sp9C, 2);
                sp9C += 2;
                goto block_61;
            case 2:
                arg0[sp7E] = temp_v0_2;
                M2C_FIELD((arg0 + (sp7E * 2)), s16 *, 8) = arg1;
                func_802238F0(spB0);
                return;
            default:
                func_80231A24(D_80328D70, temp_t4);
                return;
            }
        } else {
block_62:
            func_80231A24(D_80328D90, arg1);
            arg0[sp7E] = NULL;
            func_802238F0(spB0);
        }
    } else {
        goto loop_3;
    }
}
