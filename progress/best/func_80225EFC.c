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

s32 func_80231C58(s32, s32, u16 *); /* matched callee */
M2C_UNK func_80225424(u16 *, s32 *, s32);           /* extern */
M2C_UNK func_8022B460(u16 *, s32, s32);             /* extern */
u16 *func_8022B948(s32, M2C_UNK);                   /* extern */
extern void *D_8024E710;
extern f32 D_80253D3C;
extern u8 *D_80275A28;
extern s32 D_80275A2C;
extern u16 D_80280C04;

u16 *func_80225EFC(s32 arg0) {
    u16 *spF4;
    u16 *spE0;
    u16 *spEC;
    u16 *spE8;
    u16 spCE;
    u16 spCC;
    u16 spCA;
    s32 spC4;
    u16 spBF;
    u16 spBE;
    u16 spBC;
    u16 spBA;
    u16 spB8;
    u16 spB4;
    u16 spB0;
    u16 spAC;
    u16 *sp74;
    u16 *sp64;
    u16 *sp60;
    u16 *sp5C;
    u16 *sp58;
    u16 *sp54;
    u16 *sp50;
    u16 *sp4C;
    u16 *sp48;
    f32 temp_fs0;
    int var_s0_2 ;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_t2;
    s32 temp_t4;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    u16 *temp_s1;
    u16 *temp_s1_2;
    u16 *temp_v0;
    u16 *temp_v0_2;
    u16 *temp_v0_3;
    u16 *temp_v0_5;
    u16 *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    u8 *var_v0_2;

    func_80225424(&spBC, &arg0, 2);
    func_80225424(&spCE, &arg0, 2);
    func_80225424(&spCA, &arg0, 2);
    func_80225424(&spCC, &arg0, 2);
    temp_v0_2 = func_8022B948(spBC * 0x10, 8);
    spF4 = temp_v0_2;
    func_8022B460(temp_v0_2, arg0, spBC * 0x10);
    arg0 += spBC * 0x10;
    temp_v0_3 = func_8022B948(spCE * 8, 4);
    spEC = temp_v0_3;
    func_8022B460(temp_v0_3, arg0, spCE * 8);
    arg0 += spCE * 8;
    spE0 = func_8022B948(spCA << 5, 4);
    spC4 = 0;
    if ((s32) spCA > 0) {
        do {
            func_80225424(&spBF, &arg0, 1);
            var_s0 = 0;
            temp_v0_5 = func_8022B948((u8) spBF << 6, 4);
            temp_s1 = (void *) (((spC4 << 5)) + (s32) spE0);
            M2C_FIELD(temp_s1, u16 **, 4) = temp_v0_5;
            func_80225424(temp_v0_5, &arg0, (u8) spBF << 6);
            M2C_FIELD(temp_s1, u16 **, 8) = func_8022B948((u8) spBF * 4, 4);
            if ((s32) (u8) spBF > 0) {
                var_v0 = 0;
                do {
                    var_s0 += 1;
                    *(M2C_FIELD(temp_s1, u16 **, 8) + var_v0) = 0;
                    var_v0 += 4;
                } while (var_s0 < (s32) (u8) spBF);
            }
            func_80225424(temp_s1, &arg0, 2);
            func_80225424(temp_s1 + 0x6, &arg0, 4);
            func_80225424(temp_s1 + 0x10, &arg0, 4);
            func_80225424(temp_s1 + 0x14, &arg0, 4);
            func_80225424(temp_s1 + 0x18, &arg0, 2);
            func_80225424((s8 *) temp_s1 + 0x1A, &arg0, 2);
            M2C_FIELD(temp_s1, s32 *, 0x1C) = 0;
            temp_v0_4 = (u32) (*(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (M2C_FIELD(temp_s1, u16 *, 0) * 4)));
            if ((((void *) temp_v0_4) != NULL) && (M2C_FIELD(((void *) temp_v0_4), u8 *, 0x11) & 8)) {
                M2C_FIELD(temp_s1, s32 *, 0x1C) = -2;
            }
            temp_v0_4 = spC4 + 1;
            spC4 = temp_v0_4;
        } while (temp_v0_4 < (s32) spCA);
        spC4 = 0;
    }
    temp_v0_7 = func_8022B948(spCC * 0x2C, 4);
    spE8 = temp_v0_7;
    if ((s32) spCC > 0) {
        temp_fs0 = D_80253D3C;
        sp48 = (void *) ((4) + (s32) temp_v0_7);
        sp4C = (void *) ((6) + (s32) temp_v0_7);
        sp50 = (void *) ((0x16) + (s32) temp_v0_7);
        sp54 = (void *) ((0x18) + (s32) temp_v0_7);
        sp58 = (void *) ((0x1C) + (s32) temp_v0_7);
        sp5C = (void *) ((0x20) + (s32) temp_v0_7);
        sp64 = (void *) ((0x28) + (s32) temp_v0_7);
        sp60 = (void *) ((0x24) + (s32) temp_v0_7);
        sp74 = temp_v0_7;
        do {
            func_80225424(sp74, &arg0, 4);
            var_s0_2 = 0;
            func_80225424(sp48, &arg0, 2);
            func_80225424(sp4C, &arg0, 2);
            func_80225424(&spB4, &arg0, 4);
            func_80225424(&spB0, &arg0, 4);
            func_80225424(&spAC, &arg0, 4);
            if (M2C_FIELD(sp74, s32 *, 0) & 0x40000) {
                if (D_80275A2C > 0) {
                    var_v0_2 = D_80275A28;
do {
                    temp_v1 = M2C_FIELD(var_v0_2, s32 *, 0x2C);
                    if (!(((s32) spB4 != temp_v1) || ((s32) spB0 != M2C_FIELD(var_v0_2, s32 *, 0x28)) || ((s32) spAC != temp_v1)))
      break;

                        var_s0_2 += 1;
                        var_v0_2 += 0x30;
                        } while (var_s0_2 < D_80275A2C);
                }
                if (var_s0_2 == D_80275A2C) {
                    temp_v0_8 = (D_80275A2C * 0x30) + D_80275A28;
                    M2C_FIELD(temp_v0_8, s32 *, 0x2C) = (s32) spB4;
                    M2C_FIELD(temp_v0_8, s32 *, 0x28) = (s32) spB0;
                    M2C_FIELD(temp_v0_8, s32 *, 0x24) = (s32) spAC;
                    M2C_FIELD(temp_v0_8, f32 *, 0x18) = (f32) ((f32) (((s32) spB4 >> 0x18) & 0xFF) * temp_fs0);
                    temp_a3 = M2C_FIELD(temp_v0_8, s32 *, 0x24);
                    M2C_FIELD(temp_v0_8, f32 *, 0x1C) = (f32) ((f32) (((s32) spB4 >> 0x10) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0x20) = (f32) ((f32) (((s32) spB4 >> 8) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0xC) = (f32) ((f32) (((s32) spB0 >> 0x18) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0x10) = (f32) ((f32) (((s32) spB0 >> 0x10) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0x14) = (f32) ((f32) (((s32) spB0 >> 8) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 0) = (f32) ((f32) ((temp_a3 >> 0x18) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 4) = (f32) ((f32) ((temp_a3 >> 0x10) & 0xFF) * temp_fs0);
                    M2C_FIELD(temp_v0_8, f32 *, 8) = (f32) ((f32) ((temp_a3 >> 8) & 0xFF) * temp_fs0);
                    temp_a0 = D_80275A2C + 1;
                    D_80275A2C = temp_a0;
                    if (func_80231C58(temp_a0, (s32) "MTRL_NMTRLS", &D_80280C04) != 0) {
                        D_80275A2C -= 1;
                    }
                }
                M2C_FIELD(sp74, s16 *, 8) = var_s0_2;
                var_s0_2 = 0;
            } else {
                M2C_FIELD(sp74, s16 *, 8) = -1;
            }
            func_80225424(&spBA, &arg0, 2);
            temp_s1_2 = func_8022B948((spBA * 8) + 8, 8);
            if ((s32) spBA > 0) {
                do {
                    func_80225424(&spB8, &arg0, 2);
                    if (spB8 & 0x4000) {
                        temp_v1_2 = (void *) (((var_s0_2 * 8)) + (s32) temp_s1_2);
                        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBF000000;
                        M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) ((((((s32) (spB8 & 0xF00) >> 8) * 0xA) & 0xFF) << 0x10) | (((((s32) (spB8 & 0xF0) >> 4) * 0xA) & 0xFF) << 8) | (((spB8 & 0xF) * 0xA) & 0xFF));
                    } else {
                        func_80225424(&spBE, &arg0, 1);
                        temp_t2 = (s32) ((u8) spBE & 0xF0) >> 4;
                        temp_v1_3 = (void *) (((var_s0_2 * 8)) + (s32) temp_s1_2);
                        M2C_FIELD(temp_v1_3, M2C_UNK **, 4) = (void *) (((spB8 & 0x3FFF) * 0x10) + spF4 + 0x80000000);
                        M2C_FIELD(temp_v1_3, s32 *, 0) = (s32) (((((temp_t2 * 0x10) | ((u8) spBE & 0xF)) & 0xFF) << 0x10) | 0x04000000 | (((temp_t2 * 0x10) + 0x10) & 0xFFFF));
                    }
                    var_s0_2 += 1;
                } while (var_s0_2 < (s32) spBA);
            }
            temp_v1_4 = (void *) ((((var_s0_2 *= 8))) + (s32) temp_s1_2);
            M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB8000000;
            M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
            M2C_FIELD(sp74, u16 **, 0xC) = temp_s1_2;
            func_80225424(&spB8, &arg0, 2);
            M2C_FIELD(sp74, M2C_UNK **, 0x10) = (void *) ((spB8 * 4) + spEC);
            func_80225424(&spB8, &arg0, 2);
            M2C_FIELD(sp74, u16 *, 0x14) = spB8;
            func_80225424(sp50, &arg0, 2);
            func_80225424(sp54, &arg0, 2);
            func_80225424(sp58, &arg0, 4);
            func_80225424(sp5C, &arg0, 4);
            func_80225424(sp60, &arg0, 4);
            func_80225424(sp64, &arg0, 4);
            temp_t4 = spC4 + 1;
            sp5C += 22;
            sp60 += 22;
            sp58 += 22;
            sp64 += 22;
            sp74 += 22;
            sp48 += 22;
            sp4C += 22;
            sp50 += 22;
            sp54 += 22;
            spC4 = temp_t4;
        } while (temp_t4 < (s32) spCC);
    }
    temp_v0 = func_8022B948(0x30, 4);
    M2C_FIELD(temp_v0, u16 **, 0) = spF4;
    M2C_FIELD(temp_v0, u16 *, 4) = spBC;
    M2C_FIELD(temp_v0, u16 **, 8) = spE8;
    M2C_FIELD(temp_v0, u16 *, 0xC) = spCC;
    M2C_FIELD(temp_v0, u16 **, 0x10) = spE0;
    M2C_FIELD(temp_v0, u16 *, 0x14) = spCA;
    func_80225424(temp_v0 + 0x18, &arg0, 4);
    func_80225424((s8 *) temp_v0 + 0x1C, &arg0, 4);
    func_80225424((s8 *) temp_v0 + 0x20, &arg0, 4);
    func_80225424((s8 *) temp_v0 + 0x24, &arg0, 4);
    func_80225424((s8 *) temp_v0 + 0x28, &arg0, 4);
    func_80225424((s8 *) temp_v0 + 0x2C, &arg0, 4);
    return temp_v0;
}
