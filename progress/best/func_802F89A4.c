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

f64 func_80207130(M2C_UNK);                         /* extern */
M2C_UNK func_80231A24();         /* extern */
M2C_UNK func_80302900(s32);                         /* extern */
M2C_UNK func_80302908(s32, s16, f32, M2C_UNK);      /* extern */
M2C_UNK func_803029FC(s32);                         /* extern */
extern M2C_UNK D_80328BA4;
extern M2C_UNK D_80328BD8;
extern s32 D_8032AA74;
extern f32 D_80344580;

void func_802F89A4(void *arg0) {
    f32 temp_fa0;
    f32 temp_fs0;
    s16 temp_a1;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;

    temp_s0 = D_8032AA74;
    func_80207130(0);
    temp_fa0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x48), f32 *, 0x18);
    if (temp_fa0 < (f32) (func_80207130(0) - (f64) M2C_FIELD(arg0, f32 *, 0x28))) {
        func_80231A24(temp_fa0, &D_80328BA4, (f64) temp_fa0);
        M2C_FIELD(arg0, s8 *, 0x24) = 0;
        return;
    }
    func_80231A24(temp_fa0, &D_80328BD8);
    temp_s2 = temp_s0 + 0x8F4;
    func_80302900(temp_s2);
    temp_fs0 = D_80344580;
    var_s0 = 0;
loop_3:
    temp_a1 = *(M2C_FIELD(arg0, M2C_UNK **, 0x48) + var_s0);
    if (temp_a1 >= 0) {
        func_80302908(temp_s2, temp_a1, temp_fs0, 0x3F800000);
        var_s0 += 2;
        if (var_s0 != 0x18) {
            goto loop_3;
        }
    }
    func_803029FC(temp_s2);
}
