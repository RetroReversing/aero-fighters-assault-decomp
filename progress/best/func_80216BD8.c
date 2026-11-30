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

s16 func_80216534(f32, f32, s32, s32, void *);      /* extern */
M2C_UNK func_80228CE0();                            /* extern */
s32 func_80228CF0();                                /* extern */
M2C_UNK func_80228D0C(M2C_UNK *);                   /* extern */
M2C_UNK func_80228D9C();                            /* extern */
M2C_UNK func_80228F38(M2C_UNK *);                   /* extern */
M2C_UNK func_8022A210(M2C_UNK *, f32, f32, f32);    /* extern */
extern void *D_8024E710;
extern s32 D_8025C394;

s16 func_80216BD8(f32 arg0, f32 arg1, s32 arg2, u16 *arg3, f32 arg4) {
    u8 sp[256];
    void *spE0;
    f32 spD4;
    f32 spD0;
    f32 spCC;
    M2C_UNK sp9C;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_ft2;
    s16 temp_s1;
    s16 var_s0_2;
    s16 var_s2;
    s16 var_s3;
    s16 var_v1;
    s32 *temp_s7;
    s32 temp_s5;
    s32 var_s0;
    u8 temp_fp;
    void *temp_s4;
    void *temp_t4;
    void *temp_v0;

    temp_v0 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (M2C_FIELD(arg3, u16 *, 0) * 4));
    temp_s7 = M2C_FIELD(temp_v0, s32 **, 8);
    temp_fp = M2C_FIELD(temp_s7, u8 *, 4);
    spE0 = temp_v0;
    temp_fs1 = 1.0f / M2C_FIELD(temp_v0, f32 *, 0x20);
    func_80228CE0();
    var_s2 = 0;
    var_s3 = 0;
    if ((s32) temp_fp > 0) {
loop_2:
        temp_s5 = var_s3 * 0x24;
        temp_s4 = M2C_FIELD(temp_s7, s32 *, 0) + temp_s5;
        if (((M2C_FIELD(arg3, s32 *, 0x1C) & (1 << var_s3)) && (var_s3 < 0x20)) || (var_s0 = 1, ((M2C_FIELD(temp_s4, u8 *, 7) & 1) != 0))) {
            var_s0 = 0;
        }
        if ((var_s0 != 0) || !(M2C_FIELD(temp_s4, u8 *, 7) & 2)) {
            temp_t4 = M2C_FIELD(arg3, s32 *, 4) + (var_s3 << 6);
            M2C_MEMCPY_ALIGNED(sp + 8, temp_t4, 0x3C);
            M2C_FIELD((sp + 0x3C), s32 *, 8) = (s32) M2C_FIELD(temp_t4, s32 *, 0x3C);
            func_80228F38(&sp9C);
            if (var_s3 == 0) {
                temp_fv0 = M2C_FIELD(spE0, f32 *, 0x20) / arg4;
                func_8022A210(&sp9C, temp_fv0, temp_fv0, temp_fv0);
                spCC /= arg4;
                var_ft2 = spD4 / arg4;
                spD0 /= arg4;
            } else {
                var_ft2 = spD4 * temp_fs1;
                spCC *= temp_fs1;
                spD0 *= temp_fs1;
            }
            spD4 = var_ft2;
            func_80228D0C(&sp9C);
            var_s2 += 1;
            if (var_s0 != 0) {
                D_8025C394 = (D_8025C394 & 0xFFFFFF) | (var_s3 << 0x18);
                var_v1 = func_80216534(arg0, arg1, arg2, func_80228CF0(), temp_s4);
            } else {
                var_v1 = -1;
            }
            if (var_v1 >= 0) {
                return var_v1;
            }
            if ((var_s3 + 1) == temp_fp) {
                goto block_22;
            }
            var_s0_2 = 0;
            temp_s1 = M2C_FIELD(temp_s4, u8 *, 6) - M2C_FIELD((M2C_FIELD(temp_s7, s32 *, 0) + temp_s5), u8 *, 0x2A);
            if (temp_s1 >= 0) {
                do {
                    func_80228D9C();
                    var_s0_2 += 1;
                    var_s2 -= 1;
                } while (temp_s1 >= var_s0_2);
            }
            goto block_21;
        }
block_21:
        var_s3 += 1;
        if (var_s3 >= (s32) temp_fp) {
block_22:
            var_s3 = 0;
            goto block_23;
        }
        goto loop_2;
    }
block_23:
    if (var_s2 > 0) {
        do {
            func_80228D9C();
            var_s3 += 1;
        } while (var_s3 < var_s2);
    }
    return -1;
}
