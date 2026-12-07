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

f32 func_8022AA40();
s32 func_80231C58();
s32 math_mtx4Identity();
extern void *D_802508D0;
extern f32 D_80254A34;
extern u16 D_80280C06;

s32 func_8022ECB8(void) {
    s32 sp1C;
    void *sp18;
    s32 var_a3;
    char *var_v1;

    var_a3 = 0;
    if ((s32) D_80280C06 > 0) {
        var_v1 = D_802508D0;
loop_2:
        if (M2C_FIELD(var_v1, u8 *, 1) == 0) {
            M2C_FIELD(var_v1, u8 *, 0) = 2;
            M2C_FIELD(var_v1, u8 *, 1) = 1U;
            M2C_FIELD(var_v1, u8 *, 3) = 1;
            M2C_FIELD(var_v1, u16 *, 0xA) = 0xFFF;
            M2C_FIELD(var_v1, u16 *, 8) = 0xFF;
            M2C_FIELD(var_v1, u8 *, 0x27) = 0xFF;
            M2C_FIELD(var_v1, u8 *, 0x26) = 0xFF;
            M2C_FIELD(var_v1, u8 *, 0x25) = 0xFF;
            M2C_FIELD(var_v1, u8 *, 0x24) = 0xFF;
            M2C_FIELD(var_v1, u8 *, 4) = 0;
            M2C_FIELD(var_v1, s32 *, 0x28) = 0;
            M2C_FIELD(var_v1, f32 *, 0x1C) = 1.0f;
            M2C_FIELD(var_v1, f32 *, 0x18) = 1.0f;
            M2C_FIELD(var_v1, f32 *, 0x14) = 1.0f;
            sp1C = var_a3;
            sp18 = var_v1;
            M2C_FIELD(var_v1, f32 *, 0xC) = func_8022AA40();
            M2C_FIELD(var_v1, u8 *, 5) = 0;
            M2C_FIELD(var_v1, u8 *, 6) = 0;
            M2C_FIELD(var_v1, f32 *, 0x10) = 0.0f;
            M2C_FIELD(var_v1, f32 *, 0x20) = (f32) D_80254A34;
            M2C_FIELD(var_v1, u8 *, 2) = 1;
            M2C_FIELD(var_v1, u16 *, 0x2C) = 0;
            M2C_FIELD(var_v1, s32 *, 0x74) = 0;
            M2C_FIELD(var_v1, s32 *, 0x70) = 0;
            math_mtx4Identity(var_v1 + 0x30);
            return sp1C;
        }
        var_a3 += 1;
        var_v1 += 0x78;
        if (var_a3 >= (s32) D_80280C06) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    func_80231C58(var_a3, "BILL_NBILLS", &D_80280C06);
    return 0xFFFF;
}
