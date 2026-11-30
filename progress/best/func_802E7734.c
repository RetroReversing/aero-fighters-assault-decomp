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

M2C_UNK math_mtx4Identity(f32, f32, M2C_UNK *, void *, s32); /* extern */

void func_802E7734(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 sp60;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    f32 sp5C;
    f32 sp58;
    M2C_UNK sp28;
    s32 sp1C;
    s32 temp_a3;
    s32 var_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    u8 *temp_v1_2;

    temp_a3 = arg1 + 1;
    if (M2C_FIELD(arg0, s32 *, 0x7E0) < temp_a3) {
        M2C_FIELD(arg0, s32 *, 0x7E0) = temp_a3;
    }
    temp_v0 = arg0 + (arg1 * 0xC);
    M2C_FIELD(temp_v0, f32 *, 0x7E8) = arg2;
    M2C_FIELD(temp_v0, f32 *, 0x7EC) = arg3;
    var_t0 = arg1 * 4;
    do { temp_v1 = arg0 + var_t0; } while (0);
    M2C_FIELD(temp_v0, f32 *, 0x7F0) = arg4;
    M2C_FIELD(temp_v1, f32 *, 0x878) = arg5;
    M2C_FIELD(temp_v1, f32 *, 0x8A8) = arg6;
    if (temp_a3 == 1) {
        math_mtx4Identity(arg2, arg3, &sp28, arg0, temp_a3);
        sp58 = M2C_FIELD(arg0, f32 *, 0x7E8);
        sp5C = M2C_FIELD(arg0, f32 *, 0x7EC);
        sp60 = M2C_FIELD(arg0, f32 *, 0x7F0);
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK *, void *), 0xAC)(M2C_FIELD(temp_v0_2, s16 *, 0xA8) + temp_v1_2, &sp28, arg0);
        sp1C = var_t0;
        var_t0 = sp1C;
    }
    if (var_t0 == 4) {
        M2C_FIELD(arg0, s32 *, 0x7E4) = 1;
        M2C_FIELD(arg0, f32 *, 0x8D8) = (f32) M2C_FIELD(arg0, f32 *, 0x7F4);
        M2C_FIELD(arg0, f32 *, 0x8DC) = (f32) M2C_FIELD(arg0, f32 *, 0x7F8);
        M2C_FIELD(arg0, f32 *, 0x8E0) = (f32) M2C_FIELD(arg0, f32 *, 0x7FC);
        M2C_FIELD(arg0, f32 *, 0x8E4) = (f32) M2C_FIELD(arg0, f32 *, 0x87C);
        M2C_FIELD(arg0, f32 *, 0x8E8) = (f32) M2C_FIELD(arg0, f32 *, 0x8AC);
    }
}
