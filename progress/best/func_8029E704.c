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

M2C_UNK func_80228DE0();                 /* extern */
M2C_UNK func_8031C4E8(void *, M2C_UNK);             /* extern */
extern s32 D_803246D4;
extern f32 D_803406E8;

void func_8029E704(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6) {
    void *sp20;
    s32 temp_ft4;
    s32 var_v0;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *var_a0;
    u8 *var_v1;

    func_80228DE0(arg0 + 0x80);
    M2C_FIELD(arg0, f32 *, 0x100) = arg2;
    M2C_FIELD(arg0, f32 *, 0x54) = arg3;
    M2C_FIELD(arg0, f32 *, 0x50) = arg4;
    var_v0 = 0;
    var_v1 = arg0;
    M2C_FIELD(arg0, f32 *, 0x58) = arg5;
    M2C_FIELD(arg0, f32 *, 0x2FC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x300) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x304) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2F0) = 0.5f;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg6;
    var_a0 = arg0;
    M2C_FIELD(arg0, f32 *, 0x2F4) = (f32) D_803406E8;
    M2C_FIELD(arg0, f32 *, 0x2F8) = 1.5f;
    M2C_FIELD(arg0, f32 *, 0x314) = 300.0f;
    M2C_FIELD(arg0, f32 *, 0x318) = 225.0f;
    M2C_FIELD(arg0, f32 *, 0x31C) = 150.0f;
    do {
        M2C_FIELD(var_v1, s8 *, 0x2EC) = 0;
        var_v0 += 1;
        M2C_FIELD(var_a0, f32 *, 0x308) = 0.0f;
        var_v1 += 1;
        var_a0 += 4;
    } while (var_v0 != 3);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1B4);
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x2F8) + M2C_FIELD(arg0, f32 *, 0x304));
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0, s16 *, 0x18) + arg0 + 0x104, 0);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x2A4);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_2, s16 *, 0x18) + arg0 + 0x1F4, 0);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x2A4);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x24)(M2C_FIELD(temp_v0_3, s16 *, 0x20) + arg0 + 0x1F4, 3, 0x3F800000);
    temp_a0 = arg0 + 0x1F4;
    sp20 = temp_a0;
    func_8031C4E8(temp_a0, 0x40A00000);
    func_80228DE0(arg0 + 0x1F8, arg1);
    M2C_FIELD(sp20, s8 *, 0xAC) = 1;
    func_80228DE0(arg0 + 0x108, arg1);
    M2C_FIELD(arg0, s8 *, 0x1B0) = 1;
    M2C_FIELD(arg0, s16 *, 0x18E) = 1;
    temp_ft4 = (s32) (1.0f * 255.0f);
    M2C_FIELD(arg0, s16 *, 0x17A) = (s16) temp_ft4;
    M2C_FIELD(arg0, s16 *, 0x17C) = (s16) temp_ft4;
    M2C_FIELD(arg0, s16 *, 0x17E) = (s16) temp_ft4;
    M2C_FIELD(arg0, s16 *, 0x180) = (s16) temp_ft4;
    D_803246D4 = 0;
}
