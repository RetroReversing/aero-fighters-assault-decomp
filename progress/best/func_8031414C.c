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

M2C_UNK func_802CF1FC(f32, f32, s32, f32, f32, f32, s32); /* extern */
M2C_UNK math_mtx4Identity(s32);                     /* extern */
extern f32 D_803471A0;

void func_8031414C(u8 *arg0, s32 arg1) {
    s16 temp_v0;
    s16 var_v1;
    void *temp_v0_2;

    if (M2C_FIELD(arg0, s32 *, 0x3F8) == 6) {
        temp_v0 = M2C_FIELD(arg0, s16 *, 0x3FC);
        var_v1 = temp_v0;
        if (temp_v0 < 0) {
            var_v1 = 0;
        }
        temp_v0_2 = M2C_FIELD((arg0 + (var_v1 * 4)), M2C_UNK **, 0x550);
        func_802CF1FC(M2C_FIELD(temp_v0_2, f32 *, 0), M2C_FIELD(temp_v0_2, f32 *, 4), M2C_FIELD(temp_v0_2, s32 *, 8), D_803471A0 * M2C_FIELD(temp_v0_2, f32 *, 0xC), D_803471A0 * M2C_FIELD(temp_v0_2, f32 *, 0x10), D_803471A0 * M2C_FIELD(temp_v0_2, f32 *, 0x14), arg1);
        return;
    }
    math_mtx4Identity(arg1);
}
