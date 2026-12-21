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

s32 func_80223840();
s32 func_802238F0();
s32 readStreamChunk();
s32 readStreamBytes();
u8 *func_8022B948();
extern s32 gResStreamPtrTableH;

u8 *func_802003C0(s32 arg0) {
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 var_a0;
    s32 var_s2;
    s32 var_s3;
    
    s32 var_s3_2;
    s32 var_v0_2;
    u8 *temp_v0_2;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    s32 sp78[10];
    u8 *temp_v0_7;
    u8 sp73;
    u8 *temp_v0_8;
    u8 *temp_v1;
    u8 *var_s6;
    char *var_v1;
    u8 sp62;
    s32 temp;

    var_s6 = NULL;
    temp = arg0 * 4;
    temp_v0 = func_80223840(*(s32 *)(gResStreamPtrTableH + temp));
    sp78[4] = temp_v0;
    temp = readStreamChunk(temp_v0, &sp78[6], &sp78[5], 1);
    if (temp != 0) {
        do {
            if (temp == 0x434F4D4D) {
                sp78[3] = 0;
                sp78[0] = sp78[5];
                temp_v0_2 = func_8022B948(0x10U, 4);
                sp78[9] = (s32) (temp_v0_2);
                readStreamBytes(temp_v0_2, sp78, 2);
                do { readStreamBytes(((u8 *) sp78[9]) + 2, sp78, 2); } while (0);
                readStreamBytes(((u8 *) sp78[9]) + 4, sp78, 2);
                readStreamBytes(((u8 *) sp78[9]) + 8, sp78, 1);
                readStreamBytes(((u8 *) sp78[9]) + 9, sp78, 1);
                M2C_FIELD(((u8 *) sp78[9]), s16 *, 6) = (s16) ((s32) M2C_FIELD(((u8 *) sp78[9]), u16 *, 2) / (s32) M2C_FIELD(((u8 *) sp78[9]), u16 *, 4));
                if ((s32) M2C_FIELD(((u8 *) sp78[9]), u8 *, 9) > 0) {
                    do {
                        temp_v0_4 = func_8022B948(0x20U, 4);
                        var_s3 = 0;
                        if (var_s6 != NULL) {
                            *var_s6 = temp_v0_4;
                            do { var_s6 = temp_v0_4; } while (0);
                        } else {
                            do { var_s6 = temp_v0_4; } while (0);
                            M2C_FIELD(((u8 *) sp78[9]), u8 **, 0xC) = temp_v0_4;
                        }
                        readStreamBytes(temp_v0_4 + 6, sp78, 2);
                        readStreamBytes(temp_v0_4 + 4, sp78, 2);
                        readStreamBytes(&sp73, sp78, 1);
                        M2C_FIELD(temp_v0_4, u8 **, 0x10) = NULL;
                        M2C_FIELD(temp_v0_4, s32 *, 0) = 0;
                        M2C_FIELD(temp_v0_4, u8 **, 0x18) = NULL;
                        M2C_FIELD(temp_v0_4, u8 **, 0x14) = NULL;
                        M2C_FIELD(temp_v0_4, s32 *, 8) = 0;
                        M2C_FIELD(temp_v0_4, u8 **, 0x1C) = NULL;
                        M2C_FIELD(temp_v0_4, u8 **, 0xC) = func_8022B948(M2C_FIELD(temp_v0_4, u16 *, 6) * 2, 2);
                        if (sp73 & 1) {
                            M2C_FIELD(temp_v0_4, u8 **, 0x18) = func_8022B948(M2C_FIELD(temp_v0_4, u16 *, 6) * 0x10, 4);
                            M2C_FIELD(temp_v0_4, u8 **, 0x1C) = func_8022B948(M2C_FIELD(temp_v0_4, u16 *, 6), 1);
                        }
                        if (sp73 & 2) {
                            M2C_FIELD(temp_v0_4, u8 **, 0x10) = func_8022B948(M2C_FIELD(temp_v0_4, u16 *, 6) * 0xC, 4);
                        }
                        if (sp73 & 4) {
                            M2C_FIELD(temp_v0_4, u8 **, 0x14) = func_8022B948(M2C_FIELD(temp_v0_4, u16 *, 6) * 0xC, 4);
                        }
                        if ((s32) M2C_FIELD(temp_v0_4, u16 *, 6) > 0) {
                            var_s2 = 0;
                            do {
                                readStreamBytes(&sp62, sp78, 2);
                                temp_v0_5 = M2C_FIELD(temp_v0_4, u8 **, 0x1C);
                                if (temp_v0_5 != NULL) {
                                    temp_v0_5[var_s3] = ((u16) sp62 & 0x8000) != 0;
                                }
                                M2C_FIELD(temp_v0_4, u8 **, 0xC)[var_s2] = (s16) ((u16) sp62 & 0xFFF);
                                if ((u16) sp62 & 0x4000) {
                                    temp_s0 = var_s3 * 0x10;
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x18) + temp_s0, sp78, 4);
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x18) + temp_s0 + 4, sp78, 4);
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x18) + temp_s0 + 8, sp78, 4);
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x18) + temp_s0 + 0xC, sp78, 4);
                                } else {
                                    temp_v1 = M2C_FIELD(temp_v0_4, u8 **, 0x18);
                                    temp_v0_6 = var_s3 * 0x10;
                                    if (temp_v1 != NULL) {
                                        *(temp_v1 + temp_v0_6) = 0.0f;
                                        M2C_FIELD((M2C_FIELD(temp_v0_4, u8 **, 0x18) + temp_v0_6), f32 *, 4) = 0.0f;
                                        M2C_FIELD((M2C_FIELD(temp_v0_4, u8 **, 0x18) + temp_v0_6), f32 *, 8) = 0.0f;
                                        M2C_FIELD((M2C_FIELD(temp_v0_4, u8 **, 0x18) + temp_v0_6), f32 *, 0xC) = 1.0f;
                                    }
                                }
                                if ((u16) sp62 & 0x2000) {
                                    temp_lo = var_s3 * 0xC;
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x10) + temp_lo, sp78, 4);
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x10) + temp_lo + 4, sp78, 4);
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x10) + temp_lo + 8, sp78, 4);
                                } else {
                                    temp_v0_7 = M2C_FIELD(temp_v0_4, u8 **, 0x10);
                                    if (temp_v0_7 != NULL) {
                                        temp_lo_2 = var_s3 * 0xC;
                                        *(temp_v0_7 + temp_lo_2) = 0.0f;
                                        M2C_FIELD((M2C_FIELD(temp_v0_4, u8 **, 0x10) + temp_lo_2), f32 *, 4) = 0.0f;
                                        M2C_FIELD((M2C_FIELD(temp_v0_4, u8 **, 0x10) + temp_lo_2), f32 *, 8) = 0.0f;
                                    }
                                }
                                if ((u16) sp62 & 0x1000) {
                                    temp_lo_3 = var_s3 * 0xC;
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x14) + temp_lo_3, sp78, 4);
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x14) + temp_lo_3 + 4, sp78, 4);
                                    readStreamBytes(M2C_FIELD(temp_v0_4, u8 **, 0x14) + temp_lo_3 + 8, sp78, 4);
                                } else {
                                    temp_v0_8 = M2C_FIELD(temp_v0_4, u8 **, 0x14);
                                    if (temp_v0_8 != NULL) {
                                        temp_lo_4 = var_s3 * 0xC;
                                        *(temp_v0_8 + temp_lo_4) = 1.0f;
                                        M2C_FIELD((M2C_FIELD(temp_v0_4, u8 **, 0x14) + temp_lo_4), f32 *, 4) = 1.0f;
                                        M2C_FIELD((M2C_FIELD(temp_v0_4, u8 **, 0x14) + temp_lo_4), f32 *, 8) = 1.0f;
                                    }
                                }
                                var_s2 += 2;
                                var_s3 += 1;
                            } while (var_s3 < (s32) M2C_FIELD(var_s6, u16 *, 6));
                        }
                        if (M2C_FIELD(temp_v0_4, s32 *, 8) != 0) {
                            if ((s32) M2C_FIELD(((u8 *) sp78[9]), u16 *, 2) > 0) {
                                var_a0 = 0;
                                var_s3_2 = 0;
                                var_s2 = 0;
                                do {
                                    var_v1 = &M2C_FIELD(temp_v0_4, u8 **, 0xC)[var_s2];
                                    if (var_a0 >= (s32) M2C_FIELD(var_v1, u16 *, 2)) {
                                        var_v0_2 = var_s3_2 + 1;
                                        if (var_v0_2 < (s32) M2C_FIELD(temp_v0_4, u16 *, 6)) {
do {
                                            var_s2 += 2;
                                            var_s3_2 = var_v0_2;
                                            var_v1 += 2;
                                            if (!(var_a0 >= (s32) M2C_FIELD(var_v1, u16 *, 4)))
      break;

                                                var_v0_2 += 1;
                                                } while (var_v0_2 < (s32) M2C_FIELD(var_s6, u16 *, 6));
                                        }
                                    }
                                    *(s8 *)(M2C_FIELD(temp_v0_4, s32 *, 8) + var_a0) = var_s3_2;
                                    var_a0 += 1;
                                } while (var_a0 < (s32) M2C_FIELD(((u8 *) sp78[9]), u16 *, 2));
                            }
                        }
                        temp_v0_3 = sp78[3] + 1;
                        sp78[3] = temp_v0_3;
                    } while (temp_v0_3 < (s32) M2C_FIELD(((u8 *) sp78[9]), u8 *, 9));
                }
            }
            temp = readStreamChunk(sp78[4], &sp78[6], &sp78[5], 1);
        } while (temp != 0);
    }
    func_802238F0(sp78[4]);
    return;
}
