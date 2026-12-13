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
M2C_UNK func_80217940(f32, f32, M2C_UNK, M2C_UNK, s32, void *, void *); /* extern */
M2C_UNK func_80228D0C(M2C_UNK *);                   /* extern */
M2C_UNK func_80228F38(M2C_UNK *);                   /* extern */
M2C_UNK func_8022A210(M2C_UNK *, f32, f32, f32);    /* extern */
extern void *gChanState;
extern s32 gLastHitPacked;

void func_802168C4(f32 arg0, f32 arg1, M2C_UNK arg2, M2C_UNK arg3, u16 *arg4, f32 arg5) {
    u8 sp[256];
    s16 sp106;
    f32 spD8[3];
    M2C_UNK spA8;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_ft2;
    s16 temp_s1_2;
    s16 var_s0_2;
    s16 var_s2;
    s16 var_s3;
    s32 temp_s4;
    s32 var_s0;
    void *temp_fp;
    void *temp_s1;
    void *temp_s7;
    void *temp_v0;

    temp_s7 = *(s32 *)(M2C_FIELD(gChanState, s32 *, 0x1C) + (M2C_FIELD(arg4, u16 *, 0) * 4));
    temp_fp = M2C_FIELD(temp_s7, M2C_UNK **, 8);
    sp106 = (s16) M2C_FIELD(temp_fp, u8 *, 4);
    temp_fs1 = 1.0f / M2C_FIELD(temp_s7, f32 *, 0x20);
    var_s2 = 0;
    var_s3 = 0;
    func_80228CE0();
    if (sp106 > 0) {
loop_2:
        temp_s4 = var_s3 * 0x24;
        temp_s1 = M2C_FIELD(temp_fp, s32 *, 0) + temp_s4;
        if ((M2C_FIELD(arg4, s32 *, 0x1C) & (1 << var_s3)) || (var_s0 = 1, ((M2C_FIELD(temp_s1, u8 *, 7) & 1) != 0))) {
            var_s0 = 0;
        }
        if ((var_s0 != 0) || !(M2C_FIELD(temp_s1, u8 *, 7) & 2)) {
            M2C_MEMCPY_ALIGNED(sp + 8, M2C_FIELD(arg4, s32 *, 4) + (var_s3 << 6), 0x40);
            func_80228F38(&spA8);
            if (var_s3 == 0) {
                temp_fv0 = M2C_FIELD(temp_s7, f32 *, 0x20) / arg5;
                func_8022A210(&spA8, temp_fv0, temp_fv0, temp_fv0);
                spD8[0] /= arg5;
                var_ft2 = spD8[2] / arg5;
                spD8[1] /= arg5;
            } else {
                var_ft2 = spD8[2] * temp_fs1;
                spD8[0] *= temp_fs1;
                spD8[1] *= temp_fs1;
            }
            spD8[2] = var_ft2;
            func_80228D0C(&spA8);
            var_s2 += 1;
            if (var_s0 != 0) {
                gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (var_s3 << 0x18);
                func_80217940(arg0, arg1, arg2, arg3, func_80228CF0(), temp_s1, temp_s7);
            }
            if (var_s3 == (sp106 - 1)) {

            } else {
                var_s0_2 = 0;
                temp_v0 = M2C_FIELD(temp_fp, s32 *, 0) + temp_s4;
                temp_s1_2 = M2C_FIELD(temp_v0, u8 *, 6) - M2C_FIELD(temp_v0, u8 *, 0x2A);
                if (temp_s1_2 >= 0) {
                    do {
                        func_80228D9C();
                        var_s0_2 += 1;
                        var_s2 -= 1;
                    } while (temp_s1_2 >= var_s0_2);
                }
                goto block_17;
            }
        } else {
block_17:
            var_s3 += 1;
            if (var_s3 < sp106) {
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
}
