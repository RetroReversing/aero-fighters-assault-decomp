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
void func_8022A4F4(void *, void *, void *); /* matched callee */
s32 func_8020765C(void *, void *, void *, void *);  /* extern */
M2C_UNK func_802076D8(s32, void *, void *, void *, void *, void *); /* extern */
M2C_UNK func_80207C20(void **, u8 *);               /* extern */
extern void *D_8024E710;
extern f32 D_80252B00;

void func_802073D8(u8 *arg0) {
    void *spA4;
    void *spA0;
    void *sp9C;
    void *sp98;
    u8 *sp94;
    f32 sp84[3];
    M2C_UNK sp54;
    u8 sp52;
    void *sp38;
    void *sp34;
    f32 temp_ft2;
    f32 temp_fv1;
    f32 var_fv0;
    s32 temp_lo;
    s32 temp_t5;
    s32 temp_t7;
    s32 temp_t9;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    void **temp_v1;
    void *temp_a1;
    u8 *temp_a2;
    void *temp_a2_2;
    void *temp_a3;
    void *temp_a3_2;
    u8 *temp_s0;
    void *temp_s1;
    void *temp_t0;
    void *temp_t1;
    void *temp_v0_4;

    copy_matrix(&sp54, arg0 + 0x88);
    var_s0 = 0;
    do {
        temp_lo = (var_s0 * 0xC); temp_v0 = arg0 + temp_lo;
        func_8022A4F4(&sp54, temp_v0 + 0x188, temp_v0 + 0x140);
        temp_t7 = (var_s0 + 1) & 0xFF;
        var_s0 = temp_t7;
        temp_t7 = var_s0;
    } while (temp_t7 < 6);
    var_s0_2 = 0;
    sp84[1] = 0.0f;
    sp84[0] = 0.0f;
    sp84[2] = 0.0f;
    do {
        temp_v0_2 = arg0 + (var_s0_2 * 0xC);
        func_8022A4F4(&sp54, temp_v0_2 + 0x218, temp_v0_2 + 0x1D0);
        temp_t9 = (var_s0_2 + 1) & 0xFF;
        var_s0_2 = temp_t9;
    } while (temp_t9 < 6);
    if (*(s32 *)(M2C_FIELD(D_8024E710, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 4)) != 0) {
        do { do { do { do { temp_fv1 = M2C_FIELD(arg0, f32 *, 0xE0); } while (0); } while (0); } while (0); } while (0);
        temp_a2 = arg0 + 0x188;
        temp_a3 = temp_a2 + 0xC;
        temp_t0 = temp_a2 + 0x18;
        temp_t1 = temp_a2 + 0x24;
        temp_a1 = temp_a2 + 0x3C;
        if (temp_fv1 > 0.0f) {
            var_fv0 = temp_fv1;
        } else {
            var_fv0 = -temp_fv1;
        }
        temp_s0 = arg0 + 0x188;
        if (var_fv0 <= D_80252B00) {
            temp_s1 = temp_s0 + 0xC;
            temp_a2_2 = temp_s0 + 0x18;
            temp_a3_2 = temp_s0 + 0x24;
            sp34 = temp_a3_2;
            sp38 = temp_a2_2;
            temp_v0_3 = func_8020765C(temp_s0, temp_s1, temp_a2_2, temp_a3_2);
            if (temp_v0_3 != 0) {
                if (temp_v0_3 != 1) {
                    if (temp_v0_3 != 2) {
                        if (temp_v0_3 != 3) {

                        } else {
                            sp94 = temp_s0 + 0x3C;
                            sp98 = temp_s0;
                            sp9C = sp38;
                        }
                    } else {
                        sp94 = temp_s0 + 0x3C;
                        sp98 = sp34;
                        sp9C = temp_s1;
                    }
                } else {
                    sp94 = temp_s0 + 0x3C;
                    sp98 = sp38;
                    sp9C = temp_s0;
                }
            } else {
                sp94 = temp_s0 + 0x3C;
                sp98 = temp_s1;
                sp9C = sp34;
            }
            sp52 = 3;
        } else {
            sp94 = temp_a2;
            sp98 = temp_a3;
            sp9C = temp_t0;
            spA0 = temp_t1;
            spA4 = temp_a1;
            sp52 = 5;
            func_802076D8(*(s32 *)(M2C_FIELD(D_8024E710, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 4)), temp_a1, temp_a2, temp_a3, temp_t0, temp_t1);
            func_80207C20(&sp94, &sp52);
        }
        var_s0_3 = 0;
        if ((s32) sp52 > 0) {
            do {
                temp_lo = var_s0_3 * 0xC;
                temp_v1 = &sp94 + (var_s0_3 * 4);
                temp_t5 = (var_s0_3 + 1) & 0xFF;
                { void **m = temp_v1;
                temp_ft2 = M2C_FIELD(*m, f32 *, 0);
                var_s0_3 = temp_t5;
                temp_v0_4 = arg0 + temp_lo;
                M2C_FIELD(temp_v0_4, f32 *, 0x260) = temp_ft2;
                M2C_FIELD(temp_v0_4, f32 *, 0x264) = (f32) M2C_FIELD(*m, f32 *, 4);
                }
            } while (temp_t5 < (s32) sp52);
        }
        M2C_FIELD(arg0, u8 *, 0x2A8) = sp52;
    }
}
