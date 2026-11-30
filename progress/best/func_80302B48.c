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

M2C_UNK func_80231A24(); /* extern */
s32 func_80302D90(void *, s32);                     /* extern */
extern M2C_UNK D_8032A394;
extern M2C_UNK D_8032A3B8;
extern M2C_UNK D_8032A3E4;

void func_80302B48(void *arg0) {
    void *var_s0;

    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x2924);
    func_80231A24(&D_8032A394);
    if ((s32)var_s0 != (s32)M2C_FIELD(arg0, s32 *, 0x2928)) {
        do {
            func_80231A24(&D_8032A3B8, func_80302D90(arg0, M2C_FIELD(var_s0, s32 *, 8)), 0.0, (f64) M2C_FIELD(var_s0, f32 *, 0xC), (f64) M2C_FIELD(var_s0, f32 *, 0x10));
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x1C);
        } while ((s32)var_s0 != (s32)M2C_FIELD(arg0, s32 *, 0x2928));
    }
    func_80231A24(&D_8032A3E4);
}
