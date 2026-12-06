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

M2C_UNK func_8021B6D4(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK copy_matrix(void *, M2C_UNK *);           /* extern */
M2C_UNK func_8022A210(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *, u8, M2C_UNK, f64, f64); /* extern */
M2C_UNK func_8031C4E8(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_8032B640;

void func_80315224(u8 *arg0) {
    M2C_UNK sp34;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    s32 __repair_unused_frame_6;
    s32 __repair_unused_frame_7;
    s32 temp_ft0;
    s32 temp_ft3;
    u8 temp_v0;
    void *temp_a0;
    void *temp_v0_2;
    void *temp_v0_3;
    float temp;

    func_80231A24(&D_8032B640, M2C_FIELD(arg0, u8 *, 0xDB9), 0.0, (f64) M2C_FIELD(arg0, f32 *, 0xDBC), (f64) M2C_FIELD(arg0, f32 *, 0xDC0));
    temp_v0 = M2C_FIELD(arg0, u8 *, 0xDB9);
    if (temp_v0 == 1) {
        if (M2C_FIELD(arg0, f32 *, 0xDC0) < M2C_FIELD(arg0, f32 *, 0xDBC)) {
        M2C_FIELD(arg0, f32 *, 0xDBC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xDD0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xDC0) = 4.75f;
        M2C_FIELD(arg0, u8 *, 0xDB9) = 2U;
        func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0, &sp34);
        func_8022A210(&sp34, 0x3F000000, 0x3F000000, 0x3F000000);
        temp = 255.0f;
        temp_ft3 = (s32) (1.0f * temp);
        temp_ft0 = (s32) (0.0f * temp);
        M2C_FIELD(arg0, s16 *, 0xE72) = (s16) temp_ft3;
        M2C_FIELD(arg0, s16 *, 0xE78) = (s16) temp_ft3;
        M2C_FIELD(arg0, s16 *, 0xE74) = (s16) temp_ft0;
        M2C_FIELD(arg0, s16 *, 0xE76) = (s16) temp_ft0;
        copy_matrix(arg0 + 0xDF8, &sp34);
        temp_a0 = arg0 + 0xDF4;
        { void *__fence_temp_a0; do { __fence_temp_a0 = temp_a0; } while (0); M2C_FIELD(__fence_temp_a0, s8 *, 0xAC) = 1; }
        func_8031C4E8(temp_a0, 0x40400000);
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0xEA4);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + arg0 + 0xDF4, 3, 0x3EA8F5C3);
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0xEA4);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_3, s16 *, 0x18) + arg0 + 0xDF4, 0);
    }
    } else {
        if (temp_v0 != 2) {
            return;
        }
        if (M2C_FIELD(arg0, f32 *, 0xDC0) < M2C_FIELD(arg0, f32 *, 0xDBC)) {
            M2C_FIELD(arg0, s8 *, 0x19B) = 1;
            M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
        }
    }
}
