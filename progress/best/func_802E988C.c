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

M2C_UNK copy_matrix(void *, s32);                 /* extern */
extern f32 D_80344090;
extern f32 D_80344094;
extern f32 D_80344098;
extern f32 D_8034409C;
extern f32 D_803440A0;

void func_802E988C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 staged_value;
    s32 temp_ft4;
    void *temp_v0;
    float temp;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    if (arg3 == 1) {
        temp = 255.0f;
        M2C_FIELD(arg0, s16 *, 0x7A) = (s16) (s32) (1.0f * temp);
        M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (s32) (D_80344090 * temp);
        M2C_FIELD(arg0, s16 *, 0x8E) = 1;
        M2C_FIELD(arg0, f32 *, 0x90) = 0.5f;
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) (s32) (D_80344094 * temp);
    } else if (arg3 == 2) {
        M2C_FIELD(arg0, s16 *, 0x7A) = (s16) (s32) (D_80344098 * 255.0f);
        M2C_FIELD(arg0, s16 *, 0x8E) = 1;
        M2C_FIELD(arg0, f32 *, 0x90) = 0.5f;
        M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (s32) (D_8034409C * 255.0f);
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) (s32) (1.0f * 255.0f);
    } else if (arg3 == 5) {
        staged_value = (s32) (1.0f * 255.0f);
        temp_ft4 = staged_value;
        M2C_FIELD(arg0, s16 *, 0x7A) = (s16) temp_ft4;
        M2C_FIELD(arg0, s16 *, 0x8E) = 1;
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) temp_ft4;
        M2C_FIELD(arg0, f32 *, 0x90) = 0.5f;
        M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (s32) (D_803440A0 * 255.0f);
    }
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xB4);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0, s16 *, 0x18) + arg0 + 4, 0);
    copy_matrix(arg0 + 8, arg2);
    M2C_FIELD(arg0, s8 *, 0xB0) = 1;
}
