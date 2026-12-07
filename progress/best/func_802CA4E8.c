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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_8021E66C();
s32 update_rgba();
s32 func_8021E87C();
s32 func_802CA660();
s32 func_802CB8A0();
s32 func_802CB914();
extern s32 D_80327130;
extern s32 D_80327168;
extern s32 D_80327170;
extern s32 D_80327188;

void func_802CA4E8(s32 *arg0) {
    s32 __p_tail = arg0;
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    u8 var_s3;
  u8 key;
    s32 *__base_D_80327168;

    __base_D_80327168 = &D_80327168;

    func_802CB914(arg0, (*(u8 *)((s8 *)arg0 + 0x89)) == 1 ? &D_80327170 : &D_80327188);
    func_802CB8A0(arg0, 0x86, 0x16);
    if ((*(u8 *)((s8 *)arg0 + 0x89)) == 1) {
        var_s3 = (*(u8 *)((s8 *)arg0 + 0x1B));
    } else {
        var_s3 = (*(u8 *)((s8 *)arg0 + 0x1C));
    }
    var_s2 = 0;
    func_8021E66C(2);
    var_s0 = &D_80327130;
    var_s1 = 0xA3;
    key = var_s3;var_s3=0;
    do {
        if (var_s0 == &(&D_80327130)[key]) {
            var_v0 = 0xFF;
        } else {
            var_v0 = 0x80;
        }
        temp_a0 = var_v0 & 0xFF;
        update_rgba(temp_a0, temp_a0, temp_a0, 0xFF);
        func_8021E87C(0x1F, var_s1, *var_s0);
        if (var_s0 == &(&D_80327130)[key]) {
            var_v0_2 = 0xFF;
        } else {
            var_v0_2 = 0x80;
        }
        update_rgba(0, var_v0_2 & 0xFF, 0, 0xFF);
        if ((u32) var_s0 < (u32) __base_D_80327168) {
            func_802CA660(__p_tail, 0x8D, var_s1, (*(s32 *)((s8 *)(__p_tail + var_s2) + 0x38)));
        }
        var_s0 += 1;
        var_s1 -= 9;
        var_s2 += 4;
    } while (var_s0 != &D_80327170);
}
