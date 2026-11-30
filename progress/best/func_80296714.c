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

M2C_UNK func_80205E0C(M2C_UNK, s32, void *);        /* extern */
M2C_UNK func_80233D58(s32, void *);                 /* extern */
M2C_UNK func_803023CC(void *);                      /* extern */
extern u8 D_8032AA88;
extern s8 D_80348B9A;

void func_80296714(void *arg0) {
char *__repair_addr;

    s32 temp_a1;

    func_80233D58(M2C_FIELD(arg0, s32 *, 0x5B44), arg0);
    M2C_FIELD(arg0, s32 *, 0x5B44) = -1;
    D_80348B9A = (s8) M2C_FIELD(arg0, s32 *, 0x5B3C);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x5B38);
__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0x5B34));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = temp_a1;
    if (temp_a1 >= 0) {
        func_80205E0C(0, temp_a1, arg0);
    }
    D_8032AA88 = M2C_FIELD(arg0, u8 *, 0x5B20);
    func_803023CC(M2C_FIELD(arg0, M2C_UNK **, 0x5B34) + 0x8F4);
}
