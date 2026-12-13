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

void func_80228CE0(void); /* matched callee */
s32 func_80228CF0(void); /* matched callee */
void func_80228D9C(void); /* matched callee */
M2C_UNK func_80219500(f32, f32, M2C_UNK, M2C_UNK, f32, f32, s32, void *, void *); /* extern */
M2C_UNK func_80228D0C(M2C_UNK *);                   /* extern */
M2C_UNK func_80228F38(M2C_UNK *);                   /* extern */
M2C_UNK func_8022A210(M2C_UNK *, f32, f32, f32);    /* extern */
extern void *gChanState;
extern s32 gLastHitPacked;

s32 func_802175F4(f32 arg0, f32 arg1, M2C_UNK arg2, M2C_UNK arg3, f32 arg4, f32 arg5, u16 *arg6, f32 arg7) {
    u8 sp[256];
    s16 sp116;
    s32 *sp108;
    f32 spF0[3];
    M2C_UNK spC0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_ft2;
    s16 temp_s1;
    s16 var_s0_2;
    s16 var_s2;
    s16 var_s3;
    s32 *temp_v0;
    s32 temp_s5;
    s32 var_s0;
    void *temp_s4;
    void *temp_s7;

    temp_s7 = *(s32 *)(M2C_FIELD(gChanState, s32 *, 0x1C) + (M2C_FIELD(arg6, u16 *, 0) * 4));
    temp_v0 = M2C_FIELD(temp_s7, s32 **, 8);
    sp116 = (s16) M2C_FIELD(temp_v0, u8 *, 4);
    sp108 = temp_v0;
    temp_fs1 = 1.0f / M2C_FIELD(temp_s7, f32 *, 0x20);
    func_80228CE0();
    var_s2 = 0;
    var_s3 = 0;
    if (sp116 > 0) {
loop_2:
        temp_s5 = var_s3 * 0x24;
        temp_s4 = *sp108 + temp_s5;
        if (((M2C_FIELD(arg6, s32 *, 0x1C) & (1 << var_s3)) && (var_s3 < 0x20)) || (var_s0 = 1, ((M2C_FIELD(temp_s4, u8 *, 7) & 1) != 0))) {
            var_s0 = 0;
        }
        if ((var_s0 != 0) || !(M2C_FIELD(temp_s4, u8 *, 7) & 2)) {
            M2C_MEMCPY_ALIGNED(sp + 8, M2C_FIELD(arg6, s32 *, 4) + (var_s3 << 6), 0x40);
            func_80228F38(&spC0);
            if (var_s3 == 0) {
                temp_fv0 = M2C_FIELD(temp_s7, f32 *, 0x20) / arg7;
                func_8022A210(&spC0, temp_fv0, temp_fv0, temp_fv0);
                spF0[0] /= arg7;
                var_ft2 = spF0[2] / arg7;
                spF0[1] /= arg7;
            } else {
                var_ft2 = spF0[2] * temp_fs1;
                spF0[0] *= temp_fs1;
                spF0[1] *= temp_fs1;
            }
            spF0[2] = var_ft2;
            func_80228D0C(&spC0);
            var_s2 += 1;
            if (var_s0 != 0) {
                gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (var_s3 << 0x18);
                func_80219500(arg0, arg1, arg2, arg3, arg4, arg5, func_80228CF0(), temp_s4, temp_s7);
            }
            if (var_s3 == (sp116 - 1)) {

            } else {
                var_s0_2 = 0;
                temp_s1 = M2C_FIELD(temp_s4, u8 *, 6) - M2C_FIELD((*sp108 + temp_s5), u8 *, 0x2A);
                if (temp_s1 >= 0) {
                    do {
                        func_80228D9C();
                        do { var_s0_2 += 1; } while (0);
                        var_s2 -= 1;
                    } while (temp_s1 >= var_s0_2);
                }
                goto block_18;
            }
        } else {
block_18:
            var_s3 += 1;
            if (var_s3 < sp116) {
                goto loop_2;
            }
        }
        var_s3 = 0;
    }
    if (var_s2 > 0) {
        do {
            func_80228D9C();
            var_s3 += 1;
        } while (var_s3 < var_s2);
    }
    return -1;
}
