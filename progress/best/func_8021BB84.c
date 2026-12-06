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

M2C_UNK func_8022B780(s32, M2C_UNK, u16);           /* extern */
s32 func_8022BA58(u16);                             /* extern */
M2C_UNK math_mtx4Identity(s32);                     /* extern */
extern s32 D_8025C3E0;
extern s32 D_8025C3E4;
extern s32 D_8025C3E8;
extern s32 D_8025C3EC;
extern s32 D_8025C3F0;
extern s32 D_8025C3F4;
extern s16 D_8025C3FA;
extern M2C_UNK D_80280BC0;

void func_8021BB84(void) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_v0;
    u16 temp_v0;

    D_8025C3E0 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x26) * 0x24);
    D_8025C3E4 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x2A) << 6);
    D_8025C3EC = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x2A));
    D_8025C3F4 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x26) * 4);
    D_8025C3F0 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x26) * 2);
    D_8025C3E8 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x2A) * 4);
    func_8022B780(D_8025C3E0, 0, M2C_FIELD(&D_80280BC0, u16 *, 0x26) * 0x24);
    func_8022B780(D_8025C3E4, 0, M2C_FIELD(&D_80280BC0, u16 *, 0x2A) << 6);
    func_8022B780(D_8025C3EC, 0, M2C_FIELD(&D_80280BC0, u16 *, 0x2A));
    func_8022B780(D_8025C3F4, 0, M2C_FIELD(&D_80280BC0, u16 *, 0x26) * 4);
    func_8022B780(D_8025C3F0, 0, M2C_FIELD(&D_80280BC0, u16 *, 0x26) * 2);
    func_8022B780(D_8025C3E8, 0, M2C_FIELD(&D_80280BC0, u16 *, 0x2A) * 4);
    temp_v0 = M2C_FIELD(&D_80280BC0, u16 *, 0x26);
    var_s1 = 0;
    var_s0 = 0;
    if ((s32) temp_v0 > 0) {
        do {
            *(s32 *)(D_8025C3E0 + var_s0) = 0xFFFF;
            M2C_FIELD((D_8025C3E0 + var_s0), s32 *, 4) = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x28) * 2);
            func_8022B780(M2C_FIELD((D_8025C3E0 + var_s0), s32 *, 4), 0, M2C_FIELD(&D_80280BC0, u16 *, 0x28) * 2);
            var_s1 += 1;
            var_s0 += 0x24;
        } while (var_s1 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x26));
        var_s1 = 0;
    }
    if ((s32) temp_v0 > 0) {
        var_v0 = 0;
        do {
            var_s1 += 1;
            *(s32 *)(D_8025C3F0 + var_v0) = 0xFFFF;
            var_v0 += 2;
        } while (var_s1 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x26));
        var_s1 = 0;
    }
    var_s0_2 = 0;
    if ((s32) M2C_FIELD(&D_80280BC0, u16 *, 0x2A) > 0) {
        do {
            * ( s8 * ) ( D_8025C3EC + var_s1 ) = 0 ;
            var_s1 += 1;
        } while (var_s1 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x2A));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(&D_80280BC0, u16 *, 0x2A) > 0) {
        do {
            math_mtx4Identity(D_8025C3E4 + var_s0_2);
            var_s1 += 1;
            var_s0_2 += 0x40;
        } while (var_s1 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x2A));
    }
    D_8025C3FA = 0;
}
