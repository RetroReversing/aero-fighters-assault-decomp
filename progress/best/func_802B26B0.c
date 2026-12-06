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

M2C_UNK func_802AFEF0(void *, void *, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_802AFF60(void *, M2C_UNK);             /* extern */
M2C_UNK func_802B1F64(void *, void *);              /* extern */
M2C_UNK func_802F6BA4(void *, s32);                 /* extern */
M2C_UNK func_802F71A0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8030CAA4(u8);                          /* extern */
extern u8 D_8032AA80;

void func_802B26B0(u8 *arg0, f32 arg1, f32 unused_parameter) {
    void *sp2C;
    u8 temp_v0;
    void *temp_a1;
    u8 *temp_v0_2;
    u8 temp;

    temp = M2C_FIELD(arg0, u8 *, 0xEDB6);
    temp_v0 = temp;
    temp_a1 = arg0 + 0x70;
    if (temp_v0 != 0xA) {
        if (temp_v0 != 0xC) {

        } else if (M2C_FIELD(arg0, f32 *, 0xEDB8) > 20.0f) {
            func_802F71A0(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6D0, 1);
            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
            func_802F6BA4(temp_v0_2 + 0x6D0, M2C_FIELD(temp_v0_2, s32 *, 0x8A4) + M2C_FIELD(temp_v0_2, s32 *, 0x8A0) + M2C_FIELD(temp_v0_2, s32 *, 0x89C));
            func_8030CAA4(D_8032AA80);
            func_802AFF60(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
        }
    } else {
        sp2C = temp_a1;
        func_802B1F64(temp_a1, temp_a1);
        func_802AFEF0(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_a1, 0xC3A28000, 0x44160000, 500.0f);
        M2C_FIELD(arg0, u8 *, 0xEDB6) = 0xCU;
        M2C_FIELD(arg0, f32 *, 0xEDB8) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xEDB8) = (f32) (M2C_FIELD(arg0, f32 *, 0xEDB8) + arg1);
}
