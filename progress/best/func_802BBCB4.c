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

M2C_UNK func_802CF148(f32, void *, f32 *, f32 *, f32 *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_802BBCB4(void *arg0, f32 arg1, void *arg2, f32 *arg3, f32 *arg4) {
    f32 sp48;
    f32 sp44;
    f32 sp40;
    M2C_UNK sp3C;
    M2C_UNK sp38;
    M2C_UNK sp34;
    f32 temp_fv0;
    void *temp_v1;
    u8 *var_v0;
    u8 *temp;
    u8 *temp2;

    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x220);
    var_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x4C);
    if ((var_v0 != temp_v1) && ((arg1 - M2C_FIELD(var_v0, f32 *, 0)) <= M2C_FIELD(var_v0, f32 *, 4))) {
loop_2:
        var_v0 = M2C_FIELD(var_v0, M2C_UNK **, 0x4C);
        if (var_v0 != temp_v1) {
            if ((arg1 - M2C_FIELD(var_v0, f32 *, 0)) <= M2C_FIELD(var_v0, f32 *, 4)) {
                goto loop_2;
            }
        }
    }
    temp2 = var_v0 + 8;
    temp = temp2;
    func_802CF148(arg1, temp, &sp48, &sp44, &sp40, &sp3C, &sp38, &sp34);
    temp_fv0 = (sp48 * M2C_FIELD(arg2, f32 *, 0xC)) + (sp44 * M2C_FIELD(arg2, f32 *, 0x1C)) + (sp40 * M2C_FIELD(arg2, f32 *, 0x2C)) + M2C_FIELD(arg2, f32 *, 0x3C);
    *arg3 = ((sp48 * M2C_FIELD(arg2, f32 *, 0)) + (sp44 * M2C_FIELD(arg2, f32 *, 0x10)) + (sp40 * M2C_FIELD(arg2, f32 *, 0x20)) + M2C_FIELD(arg2, f32 *, 0x30)) / temp_fv0;
    *arg4 = ((sp48 * M2C_FIELD(arg2, f32 *, 4)) + (sp44 * M2C_FIELD(arg2, f32 *, 0x14)) + (sp40 * M2C_FIELD(arg2, f32 *, 0x24)) + M2C_FIELD(arg2, f32 *, 0x34)) / temp_fv0;
}
