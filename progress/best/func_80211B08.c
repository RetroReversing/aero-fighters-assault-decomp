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

s32 func_80215578(f32, f32, s32, u16, s32, s32, f32); /* extern */
s32 func_802160EC(void *, M2C_UNK, s32, M2C_UNK, f32 *, f32 *, f32 *, u16 *, u16 *, s32); /* extern */
M2C_UNK func_80231A24(M2C_UNK *, s32);              /* extern */
extern void *D_8024E710;
extern M2C_UNK D_80252DA4;
extern s32 D_8025C39C;
extern M2C_UNK D_80280BC0;

u32 func_80211B08(s32 arg0, M2C_UNK arg1, s32 arg2, s32 *arg3) {
    M2C_UNK *__base_D_80252DA4;
int *__repair_home2 = &arg2;

    f32 sp94;
    f32 sp90;
    f32 sp8C;
    u16 sp76;
    u16 sp6E;
    s32 temp_t4;
    s32 temp_t5;
    s32 var_s0;
    s32 var_s3;
    u32 var_s2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s4;
    void *temp_v0;

    temp_s0 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 4) + (arg0 * 4));
    var_s2 = 0;
    if (temp_s0 == NULL) {
        __base_D_80252DA4 = &D_80252DA4;
        func_80231A24(__base_D_80252DA4, arg0);
    }
    if (func_802160EC(temp_s0, arg1, (*__repair_home2), 0, &sp94, &sp90, &sp8C, &sp6E, &sp76, 0) == 0) {
        *arg3 = 0;
        return 0U;
    }
    temp_s4 = M2C_FIELD((M2C_FIELD(temp_s0, s32 *, 0x28) + (sp6E * 0x4C)), M2C_UNK **, 0x40);
    if (temp_s4 == NULL) {
        *arg3 = 0;
        return 0U;
    }
    var_s3 = 0;
    sp94 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    sp90 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    sp8C *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    if ((s32) M2C_FIELD(temp_s4, u16 *, 0xC) > 0) {
        do {
            temp_s1 = M2C_FIELD(temp_s4, s32 *, 8) + (var_s3 * 0x2C);
            if (M2C_FIELD(temp_s1, u16 *, 0x16) & sp76) {
                var_s0 = 0;
                if ((s32) M2C_FIELD(temp_s1, u16 *, 0x14) > 0) {
for (;;)
{
                    temp_v0 = M2C_FIELD(temp_s1, s32 *, 0x10) + (var_s0 * 8);
                    if (M2C_FIELD(temp_v0, u16 *, 6) & sp76) {
                        if (func_80215578(sp94, sp90, M2C_FIELD(temp_s4, s32 *, 0), M2C_FIELD(temp_v0, u16 *, 0), (s32) M2C_FIELD(temp_v0, u16 *, 2), (s32) M2C_FIELD(temp_v0, u16 *, 4), 1.0f) == 0) {

                            goto block_16;
                        }
                        else {
*(s32 *)(D_8025C39C + (var_s2 * 4)) = (sp6E << 0x16) + ((var_s3 & 0x3FF) << 0xC) + (var_s0 & 0xFFF);
                        var_s2 += 1;
                        if (var_s2 >= (u16) M2C_FIELD(&D_80280BC0, u16 *, 0x18)) {

                        } else {

                            goto block_16;
                        }
}
                    } else {
block_16:
                        temp_t5 = (var_s0 + 1) & 0xFFFF;
                        var_s0 = temp_t5;
                        if (temp_t5 < (s32) M2C_FIELD(temp_s1, u16 *, 0x14)) {
                            continue;
                        }
                    }
break;
}
                }
            }
            temp_t4 = (var_s3 + 1) & 0xFFFF;
            var_s3 = temp_t4;
        } while (temp_t4 < (s32) M2C_FIELD(temp_s4, u16 *, 0xC));
    }
    *arg3 = D_8025C39C;
    return var_s2;
}
