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

s32 func_80231A24();
s32 func_802D6DC4();
s32 func_802D6EA0();
s32 func_80302900();
s32 func_80302908();
s32 func_803029FC();
extern char D_8032B5D4[];
extern char D_8032B5E0[];
extern char D_8032B618[];
extern char D_8032B630[];
extern char D_8032B674[];
extern s32 D_8032B734;

void func_803153C4(u8 *arg0) {
    f32 var_ft3;
    s32 temp_v1;
    u8 temp_t0;
    u8 temp_t7;
    u8 var_v0;

    if ((*(f32 *)((s8 *)arg0 + 0xDC0)) < (*(f32 *)((s8 *)arg0 + 0xDBC))) {
        temp_t7 = (*(u8 *)((s8 *)arg0 + 0xDBA)) + 1;
        var_v0 = temp_t7 & 0xFF;
        (*(u8 *)((s8 *)arg0 + 0xDBA)) = temp_t7;
        if (var_v0 == 0xB) {
            func_80231A24(D_8032B674);
            if ((*(u8 *)((s8 *)arg0 + 0xDF1)) == 0) {
                (*(u8 *)((s8 *)arg0 + 0xDF1)) = 1U;
                func_80302900(D_8032B734 + 0x8F4);
                func_80302908(D_8032B734 + 0x8F4, 0x85, 0x3D4CCCCD, 0x3F800000);
                func_80302908(D_8032B734 + 0x8F4, 0x86, 0x3D4CCCCD, 0x3F800000);
                func_803029FC(D_8032B734 + 0x8F4);
            }
            var_v0 = (*(u8 *)((s8 *)arg0 + 0xDBA));
        }
        temp_t0 = *(D_8032B5D4 + var_v0);
        temp_v1 = temp_t0 & 0xFF;
        (*(u8 *)((s8 *)arg0 + 0xDB9)) = temp_t0;
        if (temp_v1 == 2) {
            func_802D6DC4(arg0 + 0x1A4, 1, 0x43F00000, D_8032B618);
        } else if (temp_v1 == 4) {
            func_802D6DC4(arg0 + 0x1A4, 2, 0x447A0000, D_8032B630);
        } else {
            func_802D6EA0(arg0 + 0x1A4);
        }
        (*(f32 *)((s8 *)arg0 + 0xDBC)) = 0.0f;
        var_ft3 = (f32) (*(D_8032B5E0 + (*(u8 *)((s8 *)arg0 + 0xDBA))));
        if ((s32) (*(D_8032B5E0 + (*(u8 *)((s8 *)arg0 + 0xDBA)))) < 0) {
            var_ft3 += 4294967296.0f;
        }
        (*(f32 *)((s8 *)arg0 + 0xDC0)) = var_ft3;
        (*(f32 *)((s8 *)arg0 + 0xDD0)) = 0.0f;
    }
}
