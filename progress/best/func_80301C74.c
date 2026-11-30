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

s32 func_80201388();
f64 func_80207130();
s32 func_80231A24();
s32 func_80301C20();
f32 func_80302D48();
extern char D_8032A1B4[];

s32 func_80301C74(u8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *sp20;
    s32 temp_v0;
    s8 var_s0;
    u8 temp_v0_2;
    void *temp_v1;
    s32 temp;

    temp_v0 = func_80201388();
    temp = temp_v0 & 0xFF;
    var_s0 = temp;
    if (temp_v0 == 0xFF) {
        do
        {
          temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x2020);
        }
        while (0);
        if (temp_v0_2 == 0xFF) {
            return 0;
        }
        var_s0 = temp_v0_2 & 0xFF;
        if (M2C_FIELD((arg0 + (temp_v0_2 << 5)), s32 *, 0x18) >= arg3) {
            func_80231A24(D_8032A1B4);
            return 0;
        }
        goto block_5;
    }
block_5:
    func_80301C20(arg0, var_s0);
    temp_v1 = arg0 + (var_s0 << 5);
    M2C_FIELD(temp_v1, f32 *, 0) = (f32) func_80207130(0);
    M2C_FIELD(temp_v1, s16 *, 0x1C) = (s16) arg2;
    M2C_FIELD(temp_v1, s32 *, 0x18) = arg3;
    sp20 = temp_v1;
    M2C_FIELD(temp_v1, f32 *, 8) = func_80302D48(arg0, arg2);
    M2C_FIELD(temp_v1, s32 *, 0x14) = arg4;
    M2C_FIELD(arg1, s8 *, 4) = var_s0;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_v1, f32 *, 0);
    return 1;
}
