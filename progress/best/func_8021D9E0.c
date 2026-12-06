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

void func_802230E4(void); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_80220534(); /* extern */
M2C_UNK func_80220C44(s32);                         /* extern */
M2C_UNK func_80221B2C(void *);                      /* extern */
M2C_UNK func_80222228(u8, u8, u8);                  /* extern */
M2C_UNK func_80223108(f32 *);                       /* extern */
M2C_UNK func_80231A24(M2C_UNK *, u16, void *, void **); /* extern */
extern void *D_8024E710;
extern M2C_UNK D_80253570;
extern s32 D_8025BEA0;
extern void *D_80273B90;

s32 func_8021D9E0(s32 arg0, s32 arg1) {
    u32 spBC;
    f32 spA0[2];
    f32 sp98;
    f32 sp84;
    f32 sp70;
    s32 sp60;
    M2C_UNK (*temp_v0_2)();
    f32 temp_fv0;
    f32 var_fs0;
    s32 *temp_v1_2;
    s32 temp_a0;
    s32 temp_s6;
    s32 var_s0;
    s32 var_v0;
    u16 temp_v0;
    u32 temp_t4;
    u32 var_s3;
    u8 temp_s1;
    void **temp_a1;
    void *temp_a2;
    u8 *temp_fp;
    void *temp_s0;
    void *temp_s2;
    void *temp_s7;
    u8 *temp_v1;

    if (arg1 == 0xFFFF) {
        return 0;
    }
    temp_s7 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x14) + (arg1 * 4));
    temp_fp = (arg0 * 0x2D8) + D_8025BEA0;
    if (temp_s7 == NULL) {
        func_80222228(0U, 0U, 0U);
        return 0;
    }
    if (M2C_FIELD(temp_s7, u8 *, 0x1C) != 0) {
        var_fs0 = M2C_FIELD(temp_s7, f32 *, 0x14) / M2C_FIELD(temp_s7, f32 *, 0x18);
    } else {
        var_fs0 = 0.0f;
    }
    func_80220534(var_fs0);
    if (M2C_FIELD(temp_s7, u8 *, 0x2E) != 0) {
        func_80222228(M2C_FIELD(temp_s7, u8 *, 0), M2C_FIELD(temp_s7, u8 *, 1), M2C_FIELD(temp_s7, u8 *, 2));
    }
    spBC = 0;
    if (M2C_FIELD(temp_s7, u8 *, 0x34) != 0) {
        sp60 = 0;
loop_11:
        temp_a2 = M2C_FIELD(temp_s7, s32 *, 0x30) + sp60;
        temp_v0 = M2C_FIELD(temp_a2, u16 *, 0);
        temp_s0 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (temp_v0 * 4));
        var_s3 = 0;
        if (temp_s0 == NULL) {
            func_80231A24(&D_80253570, temp_v0, temp_a2, &D_80273B90);
            return 0;
        }
        temp_a1 = M2C_FIELD(temp_s0, void ***, 8);
        temp_v1 = D_80273B90;
        temp_s1 = M2C_FIELD(temp_a2, u8 *, 2);
        temp_s2 = *temp_a1;
        D_80273B90 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xF8000000;
        M2C_FIELD(temp_v1, s32 *, 4) = (s32) ((M2C_FIELD(temp_s7, u8 *, 4) << 0x18) | (M2C_FIELD(temp_s7, u8 *, 5) << 0x10) | (M2C_FIELD(temp_s7, u8 *, 6) << 8) | 0xFF);
        if (temp_s1 & 4) {
            func_80220534(var_fs0, temp_a1, temp_a2, &D_80273B90);
        } else {
            func_80220534(0.0f, temp_a1, temp_a2, &D_80273B90);
        }
        temp_s6 = temp_s1 & 2;
        if (temp_s6 != 0) {
            func_80221B2C(temp_fp + 0x48);
        }
        math_mtx4Identity(&sp70);
        if (temp_s1 & 8) {
            spA0[0] = M2C_FIELD(temp_fp, f32 *, 0xB8);
            spA0[1] = M2C_FIELD(temp_fp, f32 *, 0xBC);
        }
        temp_fv0 = 1.0f / M2C_FIELD(temp_s0, f32 *, 0x20);
        sp98 = temp_fv0;
        sp84 = temp_fv0;
        sp70 = temp_fv0;
        func_80223108(&sp70);
        var_s0 = 0;
        if (M2C_FIELD(temp_s2, u8 *, 4) != 0) {
            do {
                temp_v1_2 = M2C_FIELD(temp_s2, s32 *, 0) + var_s0;
                temp_a0 = *temp_v1_2;
                if (!(temp_s1 & 1)) {
                    *temp_v1_2 = temp_a0 & 0xFFDFFFFF;
                }
                func_80220C44(M2C_FIELD(temp_s2, s32 *, 0) + (var_s3 * 0x10));
                var_s3 += 1;
                *(s32 *)(M2C_FIELD(temp_s2, s32 *, 0) + var_s0) = temp_a0;
                var_s0 += 0x10;
            } while (var_s3 < (u8) M2C_FIELD(temp_s2, u8 *, 4));
        }
        if (temp_s6 != 0) {
            func_80221B2C(temp_fp + 8);
        }
        func_802230E4();
        temp_t4 = spBC + 1;
        sp60 += 4;
        spBC = temp_t4;
        if (temp_t4 >= (u8) M2C_FIELD(temp_s7, u8 *, 0x34)) {
            goto block_27;
        }
        goto loop_11;
    }
block_27:
    func_80220534(var_fs0);
    temp_v0_2 = M2C_FIELD(temp_s7, M2C_UNK (**)(), 0x38);
    if (temp_v0_2 != NULL) {
        temp_v0_2();
    }
    var_v0 = 0;
    if (M2C_FIELD(temp_s7, f32 *, 0x3C) != 1.0f) {
        var_v0 = 1;
    }
    return var_v0;
}
