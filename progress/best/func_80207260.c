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

M2C_UNK func_80234C14(void *, void *);              /* extern */
M2C_UNK func_80234C78(void *, void *, void *);      /* extern */
M2C_UNK func_80234D30(void *, void *);              /* extern */

void func_80207260(u8 *arg0) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_s0;
    s32 var_v1;
    void *temp_s0;
    void *temp_s1;
    u8 *temp_v0;

    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x130);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x134);
    var_s0 = 0;
    var_v1 = 0;
    M2C_FIELD(arg0, f32 *, 0x144) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x150) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x15C) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x168) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x174) = temp_fv1;
    temp_fa1 = (M2C_FIELD(arg0, f32 *, 0x120) / temp_fv0) * temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x158) = temp_fa1;
    M2C_FIELD(arg0, f32 *, 0x164) = temp_fa1;
    temp_fa0 = (M2C_FIELD(arg0, f32 *, 0x124) / temp_fv0) * temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x140) = temp_fa0;
    M2C_FIELD(arg0, f32 *, 0x14C) = temp_fa0;
    temp_ft4 = (M2C_FIELD(arg0, f32 *, 0x128) / temp_fv0) * temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x170) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x178) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x148) = temp_ft4;
    M2C_FIELD(arg0, f32 *, 0x16C) = temp_ft4;
    temp_ft5 = (M2C_FIELD(arg0, f32 *, 0x12C) / temp_fv0) * temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x154) = temp_ft5;
    M2C_FIELD(arg0, f32 *, 0x160) = temp_ft5;
    do {
        temp_v0 = arg0 + (var_s0 * 0xC);
        temp_s1 = temp_v0 + 0x1D0;
        func_80234C78(temp_s1, arg0 + (((s32) (var_v1 + 1) % 4) * 0xC) + 0x140, temp_v0 + 0x140);
        func_80234D30(temp_s1, temp_s1);
        var_v1 = (var_s0 + 1) & 0xFF;
        var_s0 = var_v1;
    } while (var_v1 < 4);
    temp_s0 = arg0 + 0x200;
    func_80234C14(temp_s0, arg0 + 0x170);
    func_80234D30(temp_s0, temp_s0);
    M2C_FIELD(arg0, f32 *, 0x20C) = (f32) -M2C_FIELD(arg0, f32 *, 0x200);
    M2C_FIELD(arg0, f32 *, 0x210) = (f32) -M2C_FIELD(temp_s0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x214) = (f32) -M2C_FIELD(temp_s0, f32 *, 8);
}
