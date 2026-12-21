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

void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void func_802BBCB4(void *arg0, f32 arg1, void *arg2, f32 *arg3, f32 *arg4) {
    f32 temp_fv0;
    void *temp_v1;
    u8 *var_v0;
    M2C_UNK *temp;
    M2C_UNK *temp2;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;

    temp2 = M2C_FIELD(arg0, M2C_UNK **, 0x220);
    temp = temp2;
    temp_v1 = temp;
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
    mtxGetPosAndAngles(var_v0 + 8, &sp48, &sp44, &sp40, &sp3C, &sp38, &sp34);
    temp_fv0 = (sp48 * M2C_FIELD(arg2, f32 *, 0xC))  + (sp40 * M2C_FIELD(arg2, f32 *, 0x2C)) + (sp44 * M2C_FIELD(arg2, f32 *, 0x1C)) + M2C_FIELD(arg2, f32 *, 0x3C);
    *arg3 = ((sp40 * M2C_FIELD(arg2, f32 *, 0x20)) + ((sp48 * M2C_FIELD(arg2, f32 *, 0)) + (sp44 * M2C_FIELD(arg2, f32 *, 0x10))) + M2C_FIELD(arg2, f32 *, 0x30)) / temp_fv0;
    *arg4 = ((sp48 * M2C_FIELD(arg2, f32 *, 4)) + (sp44 * M2C_FIELD(arg2, f32 *, 0x14)) + (sp40 * M2C_FIELD(arg2, f32 *, 0x24)) + M2C_FIELD(arg2, f32 *, 0x34)) / temp_fv0;
}
