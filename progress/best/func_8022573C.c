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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 readStreamBytes();
s32 copyStreamData();
u16 *func_8022B948();
s32 uvSysPropsCheckCapacity();
extern f32 sColorByteToFloatScale;
extern u8 gMaterialTable[];
extern u32 gMaterialCount;
extern char gObjNdPartsLimit[];
extern char gMaterialTotalCount[];

u16 *func_8022573C(s32 arg0) {
    s32 unksp91;
    f32 temp_fs0;
    s16 var_s0;
    char temp_a0;
    s32 temp_a3;
    s32 temp_t3;
    s32 temp_t7;
    s32 temp_v0_5;
    u16 *spF4;
    s32 temp_v0_7;
    u16 *spEC;
    u16 *temp_s1;
    u16 *spE4;
    u16 *temp_v0;
    u16 *temp_v0_10;
    u16 *spD8;
    u16 *temp_v0_2;
    s32 spD0 ;
    s32 spCC ;
    s32 spC8 ;
    u16 *temp_v0_3;
    u16 *temp_v0_4;
    u16 *temp_v0_6;
    u16 *temp_v0_9;
    char *var_s5;
    u16 *var_v1;
    u8 *temp_s0;
    void *temp_v0_8;
    
    s32 sp98[3];
    u32 sp93;
    u16 sp92;
    u16 sp90;
    u8 sp8F;
    u16 sp8C;
    u16 sp8A;
    u16 sp88;
    void *temp_v1_2;
    void *temp_v1_3;
    char *var_v0;
    int temp;
    int temp2;
    u16 *sp70;
    u16 *sp6C;
    u16 *sp68;
    u16 *sp64;
    u16 *sp60;
    u16 *sp5C;
    u16 *sp58;

    readStreamBytes(&sp8C, &arg0, 2);
    readStreamBytes(&sp92, &arg0, 1);
    readStreamBytes(&sp93, &arg0, 1);
    readStreamBytes(&sp90, &arg0, 1);
    temp_v0_2 = func_8022B948(sp8C * 0x10, 8);
    spF4 = temp_v0_2;
    copyStreamData(temp_v0_2, arg0, sp8C * 0x10);
    temp2 = sp8C * 0x10;
    temp = temp2;
    arg0 += temp;
    spE4 = func_8022B948((u8) sp92 * 4, 4);
    temp_v0_3 = func_8022B948((u8) sp92 * 8, 4);
    spEC = temp_v0_3;
    if ((s32) (u8) sp92 > 0) {
        sp70 = temp_v0_3;
        sp98[2] = 0;
        spEC = temp_v0_3;
        temp_fs0 = sColorByteToFloatScale;
        do {
            temp_s0 = (void *) (((sp98[2] * 8)) + (s32) spEC);
            sp98[1] = 0;
            readStreamBytes(temp_s0 + 4, &arg0, 1);
            readStreamBytes(temp_s0 + 5, &arg0, 1);
            uvSysPropsCheckCapacity(M2C_FIELD(sp70, u8 *, 4), "OBJ_NDPARTS", gObjNdPartsLimit);
            temp_v0_4 = func_8022B948(M2C_FIELD(sp70, u8 *, 4) * 0x24, 4);
            var_v1 = temp_v0_4;
            if ((s32) M2C_FIELD(sp70, u8 *, 4) > 0) {
      u16 *spE8;
                sp5C = (void *) ((8) + (s32) temp_v0_4);
                sp68 = (void *) ((5) + (s32) temp_v0_4);
                sp64 = (void *) ((6) + (s32) temp_v0_4);
                sp60 = (void *) ((7) + (s32) temp_v0_4);
                sp58 = var_v1;
                spE8 = var_v1;
                sp6C = (void *) ((4) + (s32) temp_v0_4);
                do {
                    sp8F = 0;
                    sp98[0] = 0;
                    readStreamBytes(sp6C, &arg0, 1);
                    readStreamBytes(sp68, &arg0, 1);
                    readStreamBytes(sp64, &arg0, 1);
                    readStreamBytes(sp60, &arg0, 1);
                    readStreamBytes(sp5C, &arg0, 0x18);
                    temp_v0_6 = func_8022B948(M2C_FIELD(sp58, u8 *, 4) * 0x10, 8);
                    spD8 = temp_v0_6;
                    M2C_FIELD(sp58, u16 **, 0) = temp_v0_6;
                    var_s5 = spD8;
                    if ((s32) M2C_FIELD(sp58, u8 *, 4) > 0) {
                        do {
                            temp_s1 = (void *) (((sp98[0] * 0x10)) + (s32) spD8);
                            readStreamBytes(temp_s1, &arg0, 4);
                            readStreamBytes(((s8 *)temp_s1 + 4), &arg0, 2);
                            readStreamBytes((s8 *) (s8 *) temp_s1 + 6, &arg0, 2);
                            readStreamBytes(&spD0, &arg0, 4);
                            var_s0 = 0;
                            readStreamBytes(&spCC, &arg0, 4);
                            readStreamBytes(&spC8, &arg0, 4);
                            if (M2C_FIELD(var_s5, s32 *, 0) & 0x40000) {
                                if ((*(u32 *)((s8 *)gMaterialTable + 0x4)) > 0) {
                                    var_v0 = gMaterialTable;
loop_8:
                                    if (((s32) spD0 != M2C_FIELD(var_v0, s32 *, 0x2C)) || ((s32) spCC != M2C_FIELD(var_v0, s32 *, 0x28)) || ((s32) spC8 != M2C_FIELD(var_v0, s32 *, 0x24))) {
                                        var_s0 += 1;
                                        var_v0 += 0x30;
                                        if (var_s0 < (*(u32 *)((s8 *)gMaterialTable + 0x4))) {
                                            goto loop_8;
                                        }
                                    }
                                }
                                if (var_s0 == (*(u32 *)((s8 *)gMaterialTable + 0x4))) {
                                    temp_a0 = ((*(u32 *)((s8 *)gMaterialTable + 0x4)) * 0x30); temp_v0_8 = temp_a0 + gMaterialTable;
                                    M2C_FIELD(temp_v0_8, s32 *, 0x2C) = (s32) spD0;
                                    M2C_FIELD(temp_v0_8, s32 *, 0x28) = (s32) spCC;
                                    M2C_FIELD(temp_v0_8, s32 *, 0x24) = (s32) spC8;
                                    M2C_FIELD(temp_v0_8, f32 *, 0x18) = (f32) ((f32) (((s32) spD0 >> 0x18) & 0xFF) * temp_fs0);
                                    temp_a3 = M2C_FIELD(temp_v0_8, s32 *, 0x24);
                                    M2C_FIELD(temp_v0_8, f32 *, 0x1C) = (f32) ((f32) (((s32) spD0 >> 0x10) & 0xFF) * temp_fs0);
                                    M2C_FIELD(temp_v0_8, f32 *, 0x20) = (f32) ((f32) (((s32) spD0 >> 8) & 0xFF) * temp_fs0);
                                    M2C_FIELD(temp_v0_8, f32 *, 0xC) = (f32) ((f32) (((s32) spCC >> 0x18) & 0xFF) * temp_fs0);
                                    M2C_FIELD(temp_v0_8, f32 *, 0x10) = (f32) ((f32) (((s32) spCC >> 0x10) & 0xFF) * temp_fs0);
                                    M2C_FIELD(temp_v0_8, f32 *, 0x14) = (f32) ((f32) (((s32) spCC >> 8) & 0xFF) * temp_fs0);
                                    M2C_FIELD(temp_v0_8, f32 *, 0) = (f32) ((f32) ((temp_a3 >> 0x18) & 0xFF) * temp_fs0);
                                    M2C_FIELD(temp_v0_8, f32 *, 4) = (f32) ((f32) ((temp_a3 >> 0x10) & 0xFF) * temp_fs0);
                                    M2C_FIELD(temp_v0_8, f32 *, 8) = (f32) ((f32) ((temp_a3 >> 8) & 0xFF) * temp_fs0);
                                    temp_a0 = (*(u32 *)((s8 *)gMaterialTable + 0x4)) + 1;
                                    (*(u32 *)((s8 *)gMaterialTable + 0x4)) = temp_a0;
                                    if (uvSysPropsCheckCapacity((u8) temp_a0, "MTRL_NMTRLS", gMaterialTotalCount, temp_a3) != 0) {
                                        (*(u32 *)((s8 *)gMaterialTable + 0x4)) -= 1;
                                    }
                                }
                                M2C_FIELD(var_s5, s16 *, 8) = var_s0;
                                var_s0 = 0;
                            } else {
                                M2C_FIELD(var_s5, s16 *, 8) = -1;
                            }
                            readStreamBytes(&sp8A, &arg0, 2);
                            if (M2C_FIELD(var_s5, s32 *, 0) & 0x08000000) {
                                sp8F = 1;
                            }
                            temp_v0_9 = func_8022B948((sp8A * 8) + 8, 8);
                            M2C_FIELD(var_s5, s32 *, 0xC) = (s32) (temp_v0_9 + 0x80000000);
                            if ((s32) sp8A > 0) {
                                do {
                                    readStreamBytes(&sp88, &arg0, 2);
                                    if (sp88 & 0x4000) {
                                        { void *temp_v1; temp_v1 = (void *) (((var_s0 * 8)) + (s32) temp_v0_9);
                                        M2C_FIELD(temp_v1, s32 *, 0) = 0xBF000000;
                                        M2C_FIELD(temp_v1, s32 *, 4) = (s32) ((((((s32) (sp88 & 0xF00) >> 8) * 0xA) & 0xFF) << 0x10) | (((((s32) (sp88 & 0xF0) >> 4) * 0xA) & 0xFF) << 8) | (((sp88 & 0xF) * 0xA) & 0xFF)); }
                                    } else {
                                        readStreamBytes(&unksp91, &arg0, 1);
                                        temp_t7 = (s32) (unksp91 & 0xF0) >> 4;
                                        temp_v1_2 = (void *) (((var_s0 * 8)) + (s32) temp_v0_9);
                                        M2C_FIELD(temp_v1_2, s32 **, 4) = (void *) (((sp88 & 0x3FFF) * 0x10) + spF4 + 0x80000000);
                                        M2C_FIELD(temp_v1_2, s32 *, 0) = (s32) (((((temp_t7 * 0x10) | (unksp91 & 0xF)) & 0xFF) << 0x10) | 0x04000000 | (((temp_t7 * 0x10) + 0x10) & 0xFFFF));
                                    }
                                    var_s0 += 1;
                                } while (var_s0 < (s32) sp8A);
                            }
                            temp_v1_3 = (void *) (((var_s0 * 8)) + (s32) temp_v0_9);
                            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB8000000;
                            M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
                            temp_v0_7 = sp98[0] + 1;
                            sp98[0] = temp_v0_7;
                            var_s5 += 8;
                        } while (temp_v0_7 < (s32) M2C_FIELD(sp58, u8 *, 4));
                    }
                    M2C_FIELD(sp58, u8 *, 0x20) = sp8F;
                    sp6C += 18;
                    temp_v0_5 = sp98[1] + 1;
                    sp64 += 18;
                    sp60 += 18;
                    sp58 += 18;
                    sp5C += 18;
                    sp98[1] = temp_v0_5;
                    sp68 += 18;
                } while (temp_v0_5 < (s32) M2C_FIELD(sp70, u8 *, 4));
                var_v1 = spE8;
            }
            M2C_FIELD(sp70, u16 **, 0) = var_v1;
            readStreamBytes((sp98[2] * 4) + spE4, &arg0, 4);
            temp_t3 = sp98[2] + 1;
            sp70 += 8;
            sp98[2] = temp_t3;
        } while (temp_t3 < (s32) (u8) sp92);
    }
    temp_v0_10 = func_8022B948((u8) sp93 << 6, 4);
    readStreamBytes(temp_v0_10, &arg0, (u8) sp93 << 6);
    temp_v0 = func_8022B948(0x28, 4);
    readStreamBytes((s8 *) temp_v0 + 0x1C, &arg0, 4);
    readStreamBytes((s8 *) temp_v0 + 0x20, &arg0, 4);
    readStreamBytes((s8 *) temp_v0 + 0x24, &arg0, 4);
    M2C_FIELD(temp_v0, u16 **, 0) = spF4;
    M2C_FIELD(temp_v0, u16 *, 4) = sp8C;
    M2C_FIELD(temp_v0, u16 **, 8) = spEC;
    M2C_FIELD(temp_v0, u16 **, 0xC) = spE4;
    M2C_FIELD(temp_v0, u16 **, 0x14) = temp_v0_10;
    M2C_FIELD(temp_v0, u8 *, 0x10) = (u8) sp92;
    M2C_FIELD(temp_v0, u8 *, 0x18) = (u8) sp93;
    M2C_FIELD(temp_v0, u8 *, 0x11) = (u8) sp90;
    return temp_v0;
}
