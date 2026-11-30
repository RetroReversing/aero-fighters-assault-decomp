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

M2C_UNK func_80302394(void *, void *);              /* extern */
extern s8 D_80348B9A;

void func_8030E7D4(u8 *arg0) {
char *__repair_addr;

__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0x14));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = -1;
    D_80348B9A = (s8) M2C_FIELD(arg0, s32 *, 0x1C30);
    func_80302394(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, arg0 + 0x1C00);
    func_80302394(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, arg0 + 0x1C08);
    func_80302394(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, arg0 + 0x1C10);
    func_80302394(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x8F4, arg0 + 0x1C18);
}
