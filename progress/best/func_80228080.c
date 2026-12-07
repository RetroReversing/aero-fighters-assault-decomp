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

s32 func_8022BA58(s32);                             /* extern */
extern s32 D_80275A30;
extern s32 D_80275A44;
extern s32 D_80275A48;
extern s32 D_80275A4C;
extern s32 D_80275A50;
extern s32 D_80275A54;
extern s32 D_80275A58;
extern s32 D_80275A5C;
extern M2C_UNK D_80280BC0;

void func_80228080(void) {
    s32 var_v0;
    s32 var_v1;
    s32 *temp;

    D_80275A44 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x3E) << 5);
    D_80275A48 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x42) * 0x10);
    D_80275A4C = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x42) * 0x10);
    D_80275A50 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x40) * 8);
    D_80275A54 = func_8022BA58(M2C_FIELD(&D_80280BC0, u16 *, 0x40) * 8);
    /*__repair_loop_weight*/do {do {do { var_v1 = 0; } while (0);} while (0); var_v0 = 0; } while (0);
    if ((s32) M2C_FIELD(&D_80280BC0, u16 *, 0x3E) > 0) {
        do {
            var_v1 += 1;
            *((s32 *)(D_80275A44 + var_v0)) = 0;
            M2C_FIELD((D_80275A44 + var_v0), s8 *, 1) = 0;
            var_v0 += 0x20;
        } while (var_v1 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x3E));
    }
    D_80275A58 = D_80275A30 = D_80275A5C = 0;
}
