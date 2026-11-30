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

void func_8031E6E4(void *arg0) {
    s16 temp_t9;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1_2;
    s16 var_v0;
    s32 temp_lo;
    s32 temp_t7;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_v1;

    if (M2C_FIELD(arg0, u8 *, 0xAC) != 0) {
        if (M2C_FIELD(arg0, s16 *, 0x68) == 1) {
            M2C_FIELD(arg0, s16 *, 0xD4) = 0;
            M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
            M2C_FIELD(arg0, f32 *, 0xCC) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
            return;
        }
        temp_v0 = M2C_FIELD(arg0, s16 *, 0xD4);
        if (temp_v0 == 0) {
            M2C_FIELD(arg0, s16 *, 0xD4) = 1;
            M2C_FIELD(arg0, s16 *, 0xC2) = 0;
        } else if ((temp_v0 < M2C_FIELD(arg0, s16 *, 0xB4)) && (M2C_FIELD(arg0, s16 *, 0xC2) == 0)) {
            M2C_FIELD(arg0, s16 *, 0xD4) = (s16) (temp_v0 + 1);
        }
        if (M2C_FIELD(arg0, s16 *, 0xC2) == 0) {
            M2C_FIELD(arg0, f32 *, 0xC8) -= M2C_FIELD(arg0, f32 *, 0x34);
            temp_v0_2 = M2C_FIELD(arg0, s16 *, 0xD4) - 1;
            var_v0 = temp_v0_2;
            M2C_FIELD(arg0, f32 *, 0xCC) -= M2C_FIELD(arg0, f32 *, 0x38);
            M2C_FIELD(arg0, f32 *, 0xD0) -= M2C_FIELD(arg0, f32 *, 0x3C);
            if (temp_v0_2 > 0) {
                do {
                    temp_t9 = var_v0 - 1;
                    temp_lo = var_v0 * 0xC;
                    var_v0 = temp_t9;
                    temp_a3 = M2C_FIELD(arg0, s32 **, 0xDC) + temp_lo;
                    M2C_FIELD(temp_a3, s32 *, 0) = (s32) M2C_FIELD(temp_a3, s32 *, -0xC);
                    M2C_FIELD(temp_a3, s32 *, 4) = (s32) M2C_FIELD(temp_a3, s32 *, -8);
                    M2C_FIELD(temp_a3, s32 *, 8) = (s32) M2C_FIELD(temp_a3, s32 *, -4);
                    temp_a3_2 = M2C_FIELD(arg0, s32 **, 0xDC) + temp_lo;
                    M2C_FIELD(temp_a3_2, f32 *, 0) += M2C_FIELD(arg0, f32 *, 0xC8);
                    M2C_FIELD(temp_a3_2, f32 *, 4) += M2C_FIELD(arg0, f32 *, 0xCC);
                    M2C_FIELD(temp_a3_2, f32 *, 8) += M2C_FIELD(arg0, f32 *, 0xD0);
                } while (temp_t9 > 0);
            }
            temp_v1 = M2C_FIELD(arg0, s32 **, 0xDC);
            M2C_FIELD(temp_v1, f32 *, 0) = 0.0f;
            M2C_FIELD(temp_v1, f32 *, 4) = 0.0f;
            M2C_FIELD(temp_v1, f32 *, 8) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
            M2C_FIELD(arg0, f32 *, 0xCC) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
        }
        M2C_FIELD(arg0, s16 *, 0xBE) += M2C_FIELD(arg0, s16 *, 0xC4);
        temp_v1_2 = M2C_FIELD(arg0, s16 *, 0xBE);
        temp_t7 = M2C_FIELD(arg0, s16 *, 0xB4) * 0x64;
        M2C_FIELD(arg0, s16 *, 0xC2) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xC2) + 1) % (s16) M2C_FIELD(arg0, s16 *, 0xC0));
        if (temp_v1_2 >= (temp_t7 - 0x64)) {
            M2C_FIELD(arg0, s16 *, 0xBE) = (s16) ((temp_v1_2 - temp_t7) + 0x64);
        }
    }
}
