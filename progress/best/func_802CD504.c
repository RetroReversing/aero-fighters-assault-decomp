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

M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8021BAE0(s32);                         /* extern */
M2C_UNK func_8021CEF8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022BD80();                            /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_80233D58(s32);                         /* extern */
M2C_UNK func_802B1468(void *);                      /* extern */
M2C_UNK func_802FA1D4(s32);                         /* extern */
extern M2C_UNK D_80327724;
extern M2C_UNK D_80327764;
extern M2C_UNK D_8032777C;
extern M2C_UNK D_80327794;
extern void *D_8032AA74;

void func_802CD504(void *arg0) {
char *__repair_addr;

    s32 temp_a0;

    func_80233D58(M2C_FIELD(arg0, s32 *, 0x14));
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_a0 != 0xFFFF) {
        func_8021BAE0(temp_a0);
    }
    func_802FA1D4(M2C_FIELD(arg0, M2C_UNK **, 8) + 0x10);
    if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
        func_80231A24(&D_80327724, &D_80327764);
    }
    func_80231A24(&D_8032777C, &D_80327794);
    func_8022BD80();
    func_80224CA8(0x14);
    func_802B1468(M2C_FIELD(arg0, M2C_UNK **, 8));
__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 8));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = 9;
    func_80205E0C(0, 9);
    func_8021CEF8(9, 3, 0, 0, 0);
}
