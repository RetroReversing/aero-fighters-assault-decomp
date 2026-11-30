/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8020672C(M2C_UNK, f32, void *, s32, f32, f32); /* extern */
s32 func_8020802C(void *, f32, f32, f32, f32);      /* extern */
M2C_UNK func_80228E64(void *, void *);              /* extern */
f32 func_8022AA40();                     /* extern */
extern s32 D_802508D0;
extern s32 D_8025BEA0;
extern u16 D_80280C06;

void func_8022E044(u8 *arg0) {
    u16 *__base_D_80280C06;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fa0;
    s32 temp_s6;
    s32 var_s2;
    s32 var_v0;
    u16 temp_v1;
    u8 temp_v0;
    void *temp_a0;
    u8 *temp_s0;

    __base_D_80280C06 = &D_80280C06;
    temp_v1 = (*__base_D_80280C06);
    do { do { temp_s6 = (s32) ((s32) arg0 - (s32) D_8025BEA0) / 728;
    if ((s32) temp_v1 > 0) {
        var_s2 = 0;
        do {
            var_v0 = temp_v1 * 0xF;
            temp_s0 = var_s2 + D_802508D0;
            if (M2C_FIELD(temp_s0, u8 *, 3) == 0) {

            } else {
                do { temp_fs1 = M2C_FIELD(temp_s0, f32 *, 0x60) - M2C_FIELD(arg0, f32 *, 0x108); } while (0);
                temp_fs2 = M2C_FIELD(temp_s0, f32 *, 0x64) - M2C_FIELD(arg0, f32 *, 0x10C);
                temp_fs0 = M2C_FIELD(temp_s0, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x110);
                temp_fs3 = (temp_fs1 * temp_fs1) + (temp_fs2 * temp_fs2);
                temp_fv0 = func_8022AA40(temp_fs3 + (temp_fs0 * temp_fs0));
                if (M2C_FIELD(temp_s0, f32 *, 0x20) < temp_fv0) {
                    var_v0 = (*__base_D_80280C06) * 0xF;
                } else if (func_8020802C(arg0 + 0x218, temp_fs1, temp_fs2, temp_fs0, M2C_FIELD(temp_s0, f32 *, 0xC)) == 0) {
                    var_v0 = (*__base_D_80280C06) * 0xF;
                } else {
                    temp_v0 = M2C_FIELD(temp_s0, u8 *, 0);
                    temp_a0 = temp_s0 + 0x30;
                    if (temp_v0 == 3) {
                        func_80228E64(temp_a0, arg0 + 0x88);
                    } else if (temp_v0 == 2) {
                        temp_fv0_2 = func_8022AA40(temp_fs3, temp_a0);
                        if (temp_fv0_2 != 0.0f) {
                            var_fa0 = 1.0f / temp_fv0_2;
                        } else {
                            var_fa0 = 1.0f;
                        }
                        temp_fv0_3 = temp_fs1 * var_fa0;
                        temp_fv1 = temp_fs2 * var_fa0;
                        M2C_FIELD(temp_s0, f32 *, 0x38) = 0.0f;
                        M2C_FIELD(temp_s0, f32 *, 0x48) = 0.0f;
                        M2C_FIELD(temp_s0, f32 *, 0x50) = 0.0f;
                        M2C_FIELD(temp_s0, f32 *, 0x44) = temp_fv1;
                        M2C_FIELD(temp_s0, f32 *, 0x30) = (f32) -temp_fv1;
                        M2C_FIELD(temp_s0, f32 *, 0x34) = temp_fv0_3;
                        M2C_FIELD(temp_s0, f32 *, 0x40) = temp_fv0_3;
                        M2C_FIELD(temp_s0, f32 *, 0x54) = 0.0f;
                        M2C_FIELD(temp_s0, f32 *, 0x58) = 1.0f;
                    }
                    func_8020672C(5, temp_fv0, temp_s0, temp_s6, M2C_FIELD(temp_s0, f32 *, 0x60), M2C_FIELD(temp_s0, f32 *, 0x64));
                    var_v0 = (*__base_D_80280C06) * 0xF;
                }
            }
            var_s2 += 0x78;
        } while (var_s2 < (var_v0 * 8));
    } } while (0); } while (0);
}
