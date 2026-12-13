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
void func_80228CE0(void); /* matched callee */
s32 func_80228CF0(void); /* matched callee */
void func_80228D9C(void); /* matched callee */
void func_8022A210(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_80219500(f32, f32, s32, s32, f32, f32, s32, s32, void *); /* extern */
M2C_UNK func_80228D0C(f32 *);                       /* extern */
extern void *gChanState;
extern s32 gLastHitPacked;
extern s32 gResourceDataBase;

typedef struct { unsigned short field_0; unsigned char pad_2[2]; int field_4; unsigned char pad_8[8]; int field_10; } __repair_record_arg6;
s32 func_802171F0(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, u16 *arg6) {
char *__repair_addr;

    f32 __repair_pin_0;
    s32 spC0;
    s32 spB8;
    s32 spBC;
    s32 spD0;
    s32 spC8;
    s32 spCC;
    s16 spFE;
    f32 spD8[3];
    
    f32 sp84[3];
    f32 temp_fv0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    s16 temp_s1;
    s16 var_s0_2;
    s16 var_s2;
    s16 var_s3;
    s32 temp_s4;
    s32 var_s0;
    void *temp_fp;
    void *temp_s6;
    void *temp_v0;
    

    { long long phantom_wide = arg2; }
    temp_fp = *(s32 *)(M2C_FIELD(gChanState, s32 *, 0x1C) + (((__repair_record_arg6*)arg6)->field_0 * 4));
    temp_s6 = M2C_FIELD(temp_fp, M2C_UNK **, 8);
    spFE = (s16) M2C_FIELD(temp_s6, u8 *, 4);
    func_80228CE0();
    var_s2 = 0;
    var_s3 = 0;
    var_fs3 = sp84[2];
    if (spFE > 0) {
        f32 temp2;
        temp2 = sp84[1];
        var_fs2 = temp2;
        var_fs1 = sp84[0];
loop_2:
        temp_s4 = var_s3 * 0x24;
        temp_v0 = M2C_FIELD(temp_s6, s32 *, 0) + temp_s4;
        if (((var_s3 < 0x20) && (((__repair_record_arg6*)arg6)->field_10 & (1 << var_s3))) || (var_s0 = 1, ((M2C_FIELD(temp_v0, u8 *, 7) & 1) != 0))) {
            var_s0 = 0;
        }
        if ((var_s0 != 0) || !(M2C_FIELD(temp_v0, u8 *, 7) & 2)) {
      f32 spA8[3];
__repair_addr = (char *)(((__repair_record_arg6*)arg6)->field_4 + (var_s3 * 2));

            copy_matrix(spA8, gResourceDataBase + (*(s32 *)(__repair_addr) << 6));
            if (var_s3 == 0) {
                f32 temp;
                temp = (spA8[2] * spA8[2]) + ((spA8[0] * spA8[0]) + (spA8[1] * spA8[1]));
                temp_fv0 = M2C_FIELD(temp_fp, f32 *, 0x20);
                var_fs1 = temp * temp_fv0;
                var_fs2 = ((spC0 * spC0) + ((spB8 * spB8) + (spBC * spBC))) * temp_fv0;
                var_fs3 = ((spD0 * spD0) + ((spC8 * spC8) + (spCC * spCC))) * temp_fv0;
                func_8022A210(spA8, (__repair_pin_0 = 1.0f) / var_fs1, (__repair_pin_0 = 1.0f) / var_fs2, (__repair_pin_0 = 1.0f) / var_fs3);
            } else {
                spD8[0] *= var_fs1;
                spD8[1] *= var_fs2;
                spD8[2] *= var_fs3;
                func_8022A210(spA8, (__repair_pin_0 = 1.0f) / (((spA8[0] * spA8[0]) + (spA8[1] * spA8[1])) + (spA8[2] * spA8[2])), (__repair_pin_0 = 1.0f) / ((spC0 * spC0) + ((spB8 * spB8) + (spBC * spBC))), (__repair_pin_0 = 1.0f) / ((spD0 * spD0) + ((spC8 * spC8) + (spCC * spCC))));
            }
            func_80228D0C(spA8);
            var_s2 += 1;
            if (var_s0 != 0) {
                spC0 = (gLastHitPacked & 0xFFFFFF); gLastHitPacked = spC0 | (var_s3 << 0x18);
                func_80219500(arg0, arg1, arg2, arg3, arg4, arg5, func_80228CF0(), M2C_FIELD(temp_s6, s32 *, 0) + temp_s4, temp_fp);
            }
            if (var_s3 == (spFE - 1)) {

            } else {
                var_s0_2 = 0;
                { void *temp_v0_2; temp_v0_2 = M2C_FIELD(temp_s6, s32 *, 0) + temp_s4;
                temp_s1 = M2C_FIELD(temp_v0_2, u8 *, 6) - M2C_FIELD(temp_v0_2, u8 *, 0x2A); }
                if (temp_s1 >= 0) {
                    do {
                        func_80228D9C();
                        var_s0_2 += 1;
                        var_s2 -= 1;
                    } while (temp_s1 >= var_s0_2);
                }
                goto block_18;
            }
        } else {
block_18:
            var_s3 += 1;
            if (var_s3 < spFE) {
                goto loop_2;
            } else {
                sp84[0] = var_fs1;
                sp84[1] = var_fs2;
                sp84[2] = var_fs3;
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
