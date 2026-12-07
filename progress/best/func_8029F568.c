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

M2C_UNK copy_matrix(s32, s32);                         /* extern */
M2C_UNK func_802CF148(s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, f32 *); /* extern */
M2C_UNK func_802D0154(s32, f32, M2C_UNK);           /* extern */

void func_8029F568(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK sp44;
    M2C_UNK sp40;
    M2C_UNK sp3C;
    f32 sp38;
    s32 sp30;
    s32 temp_a0;
    
    s32 temp_ft5;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp;
    f32 k_255p0;

    temp = arg0 + 0xC;
    temp_a0 = temp;
    sp30 = temp_a0;
    copy_matrix(temp_a0, arg1);
    func_802CF148(temp_a0, &sp44, &sp44, &sp44, &sp40, &sp3C, &sp38);
    func_802D0154(sp30, -sp38, 0x79);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x130);
    M2C_FIELD(arg0, f32 *, 0x19C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x54) = arg3;
    M2C_FIELD(arg0, f32 *, 0x58) = arg5;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1A4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = arg4;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg6;
    M2C_FIELD(arg0, s32 *, 0x60) = arg7;
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x1C)(M2C_FIELD(temp_v0, s16 *, 0x18) + arg0 + 0x80);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x130);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_v0_2, s16 *, 0x50) + arg0 + 0x80, 0x40200000);
    M2C_FIELD(arg0, s16 *, 0x10A) = 1;
    k_255p0 = 255.0f;
    sp30 = (s32) (1.0f * k_255p0);
    temp_ft5 = (s32) (0.0f * k_255p0);
    M2C_FIELD(arg0, s16 *, 0x160) = (s16) sp30;
    M2C_FIELD(arg0, s16 *, 0x166) = (s16) sp30;
    M2C_FIELD(arg0, s16 *, 0xF6) = (s16) sp30;
    M2C_FIELD(arg0, s16 *, 0xF8) = (s16) sp30;
    M2C_FIELD(arg0, s16 *, 0xFC) = (s16) sp30;
    M2C_FIELD(arg0, s16 *, 0x162) = (s16) temp_ft5;
    M2C_FIELD(arg0, s16 *, 0x164) = (s16) temp_ft5;
    M2C_FIELD(arg0, s16 *, 0xFA) = (s16) temp_ft5;
}
