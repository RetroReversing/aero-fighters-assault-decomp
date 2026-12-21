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

void readStreamBytes(void *, s32 *, u32); /* matched callee */
s32 func_8022B948(s32, s32); /* matched callee */
s32 uvSysPropsCheckCapacity(s32, s32, u16 *); /* matched callee */
M2C_UNK copyStreamData(s32, s32, s32);               /* extern */
extern void *gChanState;
extern s32 gMaterialCount;
extern u8 *gMaterialTable;
extern u16 gMaterialTotalCount;
extern f32 sColorByteToFloatScaleCopy;
extern M2C_UNK sMtrlKeyMtrlNmtrlsAlt;

void *func_80225EFC(s32 arg0) {
    s32 spF4;
    s32 spE8[2];
    s32 spE0;
    u16 spCE;
    u16 spCC;
    u16 spCA;
    s32 spC4;
    u8 spBF;
    u8 spBE;
    u16 spBC;
    u16 spBA;
    u16 spB8;
    s32 spB4;
    s32 spB0;
    s32 spAC;
    s32 sp74;
    u8 *sp60;
    u8 *sp5C;
    u8 *sp58;
    u8 *sp54;
    u8 *sp50;
    u8 *sp4C;
    u8 *sp48;
    f32 temp_fs0;
    s16 var_s0_2;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s1_2;
    s32 temp_t2;
    s32 temp_t4;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    u8 *temp_s1;
    u8 *temp_v0;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    u8 *var_v0_2;

    readStreamBytes(&spBC, &arg0, 2U);
    readStreamBytes(&spCE, &arg0, 2U);
    readStreamBytes(&spCA, &arg0, 2U);
    readStreamBytes(&spCC, &arg0, 2U);
    temp_v0_2 = func_8022B948(spBC * 0x10, 8);
    spF4 = temp_v0_2;
    copyStreamData(temp_v0_2, arg0, spBC * 0x10);
    arg0 += spBC * 0x10;
    temp_v0_2 = func_8022B948(spCE * 8, 4);
    spE8[1] = temp_v0_2;
    copyStreamData(temp_v0_2, arg0, spCE * 8);
    arg0 += spCE * 8;
    spE0 = func_8022B948(spCA << 5, 4);
    spC4 = 0;
    if ((s32) spCA > 0) {
        do {
            var_s0 = 0;
            readStreamBytes(&spBF, &arg0, 1U);
            temp_v0_2 = func_8022B948(spBF << 6, 4);
            temp_s1 = (spC4 << 5) + spE0;
            M2C_FIELD(temp_s1, s32 *, 4) = temp_v0_2;
            readStreamBytes((void *) temp_v0_2, &arg0, spBF << 6);
            M2C_FIELD(temp_s1, s32 *, 8) = func_8022B948(spBF * 4, 4);
            var_v0 = 0;
            if ((s32) spBF > 0) {
                do {
                    var_s0 += 1;
                    *(s32 *)(M2C_FIELD(temp_s1, s32 *, 8) + var_v0) = 0;
                    var_v0 += 4;
                } while (var_s0 < (s32) spBF);
            }
            readStreamBytes(temp_s1, &arg0, 2U);
            readStreamBytes(temp_s1 + 0xC, &arg0, 4U);
            readStreamBytes(temp_s1 + 0x10, &arg0, 4U);
            readStreamBytes(temp_s1 + 0x14, &arg0, 4U);
            readStreamBytes(temp_s1 + 0x18, &arg0, 2U);
            readStreamBytes(temp_s1 + 0x1A, &arg0, 2U);
            M2C_FIELD(temp_s1, s32 *, 0x1C) = 0;
            temp_v0_6 = *(s32 *)(M2C_FIELD(gChanState, s32 *, 0x1C) + (M2C_FIELD(temp_s1, u16 *, 0) * 4));
            if ((temp_v0_6 != NULL) && (M2C_FIELD(temp_v0_6, u8 *, 0x11) & 8)) {
                M2C_FIELD(temp_s1, s32 *, 0x1C) = -2;
            }
            temp_v0_4 = spC4 + 1;
            spC4 = temp_v0_4;
        } while (temp_v0_4 < (s32) spCA);
        spC4 = 0;
    }
    temp_v0_7 = func_8022B948(spCC * 0x2C, 4);
    spE8[0] = temp_v0_7;
    if ((s32) spCC > 0) {
      u8 *sp64;
        sp48 = temp_v0_7 + 4;
        sp4C = temp_v0_7 + 6;
        temp_fs0 = sColorByteToFloatScaleCopy;
        sp50 = temp_v0_7 + 0x16;
        sp54 = temp_v0_7 + 0x18;
        sp58 = temp_v0_7 + 0x1C;
        sp5C = temp_v0_7 + 0x20;
        sp64 = temp_v0_7 + 0x28;
        sp60 = temp_v0_7 + 0x24;
        sp74 = temp_v0_7;
        do {
            readStreamBytes((void *) sp74, &arg0, 4U);
            readStreamBytes(sp48, &arg0, 2U);
            readStreamBytes(sp4C, &arg0, 2U);
            readStreamBytes(&spB4, &arg0, 4U);
            var_s0_2 = 0;
            readStreamBytes(&spB0, &arg0, 4U);
            readStreamBytes(&spAC, &arg0, 4U);
            if (M2C_FIELD(sp74, s32 *, 0) & 0x40000) {
                if (gMaterialCount > 0) {
                    var_v0_2 = gMaterialTable;
loop_14:
                    temp_v1 = M2C_FIELD(var_v0_2, s32 *, 0x2C);
                    if ((spB4 != temp_v1) || (spB0 != M2C_FIELD(var_v0_2, s32 *, 0x28)) || (spAC != temp_v1)) {
                        var_s0_2 += 1;
                        var_v0_2 += 0x30;
                        if (var_s0_2 < gMaterialCount) {
                            goto loop_14;
                        }
                    }
                }
                if (var_s0_2 == gMaterialCount) {
                    temp_v0_8 = (gMaterialCount * 0x30) + gMaterialTable;
                    M2C_FIELD(temp_v0_8, s32 *, 0x2C) = spB4;
                    M2C_FIELD(temp_v0_8, s32 *, 0x28) = spB0;
                    M2C_FIELD(temp_v0_8, s32 *, 0x24) = spAC;
                    M2C_FIELD(temp_v0_8, f32 *, 0x18) = (f32) ((f32) ((spB4 >> 0x18) & 0xFF) * temp_fs0);
                    temp_a3 = M2C_FIELD(temp_v0_8, s32 *, 0x24);
                    M2C_FIELD(temp_v0_8, f32 *, 0x1C) = (f32) ((f32) ((spB4 >> 0x10) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0x20) = (f32) ((f32) ((spB4 >> 8) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0xC) = (f32) ((f32) ((spB0 >> 0x18) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0x10) = (f32) ((f32) ((spB0 >> 0x10) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0x14) = (f32) ((f32) ((spB0 >> 8) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0) = (f32) ((f32) ((temp_a3 >> 0x18) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 4) = (f32) ((f32) ((temp_a3 >> 0x10) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 8) = (f32) ((f32) ((temp_a3 >>= 8) & 0xFF) * temp_fs0);
                    temp_a0 = gMaterialCount + 1;
                    gMaterialCount = temp_a0;
                    if (uvSysPropsCheckCapacity(temp_a0, (s32) &sMtrlKeyMtrlNmtrlsAlt, &gMaterialTotalCount) != 0) {
                        gMaterialCount -= 1;
                    }
                }
                M2C_FIELD(sp74, s16 *, 8) = var_s0_2;
                var_s0_2 = 0;
            } else {
                M2C_FIELD(sp74, s16 *, 8) = -1;
            }
            readStreamBytes(&spBA, &arg0, 2U);
            temp_s1_2 = func_8022B948((spBA * 8) + 8, 8);
            if ((s32) spBA > 0) {
                do {
                    readStreamBytes(&spB8, &arg0, 2U);
                    if (spB8 & 0x4000) {
                        temp_v1_2 = (var_s0_2 * 8) + temp_s1_2;
                        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBF000000;
                        M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) ((((((s32) (spB8 & 0xF00) >> 8) * 0xA) & 0xFF) << 0x10) | (((((s32) (spB8 & 0xF0) >> 4) * 0xA) & 0xFF) << 8) | (((spB8 & 0xF) * 0xA) & 0xFF));
                    } else {
                        readStreamBytes(&spBE, &arg0, 1U);
                        temp_t2 = (s32) (spBE & 0xF0) >> 4;
                        temp_v1_3 = (var_s0_2 * 8) + temp_s1_2;
                        M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) (((spB8 & 0x3FFF) * 0x10) + spF4 + 0x80000000);
                        M2C_FIELD(temp_v1_3, s32 *, 0) = (s32) (((((temp_t2 * 0x10) | (spBE & 0xF)) & 0xFF) << 0x10) | 0x04000000 | (((temp_t2 * 0x10) + 0x10) & 0xFFFF));
                    }
                    var_s0_2 += 1;
                } while (var_s0_2 < (s32) spBA);
            }
            temp_v1_4 = (var_s0_2 * 8) + temp_s1_2;
            M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB8000000;
            M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
            M2C_FIELD(sp74, s32 *, 0xC) = temp_s1_2;
            readStreamBytes(&spB8, &arg0, 2U);
            M2C_FIELD(sp74, s32 *, 0x10) = (s32) ((spB8 * 8) + spE8[1]);
            readStreamBytes(&spB8, &arg0, 2U);
            M2C_FIELD(sp74, u16 *, 0x14) = spB8;
            readStreamBytes(sp50, &arg0, 2U);
            readStreamBytes(sp54, &arg0, 2U);
            readStreamBytes(sp58, &arg0, 4U);
            readStreamBytes(sp5C, &arg0, 4U);
            readStreamBytes(sp60, &arg0, 4U);
            readStreamBytes(sp64, &arg0, 4U);
            temp_t4 = spC4 + 1;
            sp5C += 0x2C;
            sp60 += 0x2C;
            sp58 += 0x2C;
            sp64 += 0x2C;
            sp74 += 0x2C;
            sp48 += 0x2C;
            sp4C += 0x2C;
            sp50 += 0x2C;
            sp54 += 0x2C;
            spC4 = temp_t4;
        } while (temp_t4 < (s32) spCC);
    }
    temp_v0 = func_8022B948(0x30, 4);
    M2C_FIELD(temp_v0, s32 *, 0) = spF4;
    M2C_FIELD(temp_v0, u16 *, 4) = spBC;
    M2C_FIELD(temp_v0, s32 *, 8) = spE8[0];
    M2C_FIELD(temp_v0, u16 *, 0xC) = spCC;
    M2C_FIELD(temp_v0, s32 *, 0x10) = spE0;
    M2C_FIELD(temp_v0, u16 *, 0x14) = spCA;
    readStreamBytes(temp_v0 + 0x18, &arg0, 4U);
    readStreamBytes(temp_v0 + 0x1C, &arg0, 4U);
    readStreamBytes(temp_v0 + 0x20, &arg0, 4U);
    readStreamBytes(temp_v0 + 0x24, &arg0, 4U);
    readStreamBytes(temp_v0 + 0x28, &arg0, 4U);
    readStreamBytes(temp_v0 + 0x2C, &arg0, 4U);
    return temp_v0;
}
