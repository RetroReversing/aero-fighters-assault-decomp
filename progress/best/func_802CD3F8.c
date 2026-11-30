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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8021CEF8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s8 func_80223E1C(M2C_UNK);                          /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_80228DE0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_802CA0CC(void *);                      /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_8032702C;
extern M2C_UNK D_80327074;

s32 func_802CD3F8(void *arg0, void *arg1, s32 arg2, s32 arg3) {
char *__repair_addr;

    char sp30[0x40];

    M2C_FIELD(arg0, M2C_UNK **, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
    M2C_FIELD(arg0, s8 *, 0x88) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_8032702C;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_80327074;
    M2C_FIELD(arg0, s8 *, 0x18) = 2;
    M2C_FIELD(arg0, f32 *, 0) = 0.0f;
    func_80224CA8(9);
    func_80224CA8(0x33);
    func_80205AA0(0, 1);
    math_mtx4Identity(sp30);
    func_80228DE0(M2C_FIELD(arg0, M2C_UNK **, 8) + 0x4DD4, sp30);
do { __repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 8)); } while (0);

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = 9;
    func_80205E0C(0, 9);
    func_8021CEF8(9, 3, 0, 0, 0);
    func_80205E0C(0, 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0xFFFF;
    func_802CA0CC(arg0);
    M2C_FIELD(arg0, s8 *, 0x7C) = func_80223E1C(1);
    func_80309B08(0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x89) = 1;
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
    return 1;
}
