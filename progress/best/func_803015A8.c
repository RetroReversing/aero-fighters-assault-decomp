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

void func_802AFFF8(void *, f32); /* matched callee */
void func_803096C0(f32); /* matched callee */
void func_80318418(void *, s32, s32, s32); /* matched callee */
s32 func_8021CEF8(f32, s32, s32, s32, f64, s32); /* extern */
s32 func_80300D94(void *, f32, s32);            /* extern */
s32 func_80300FF4(void *, f32, s32);            /* extern */
extern f32 D_80344FAC;
extern f32 D_80344FB0;
extern f32 D_80344FB4;
extern f32 D_80344FB8;

s32 func_803015A8(void *arg0_in, f32 arg1, s32 arg2) {
    s32 sp44 ;
    s32 sp40 ;
    f32 sp3C; f32 var_fv0;
  

    func_80318418((*(s32 **)((s8 *)arg0_in + 0x4170)), (s32) &sp44, (s32) &sp40, (s32) &sp3C);
    if (sp3C < 200.0f) {
        if ((var_fv0 = sp3C * 0.0025f) < 0.0f) {
            var_fv0 = 0.0f;
        }
    } else if (sp3C < 400.0f) {
        do { do {  } while (0); } while (0);
        if ((var_fv0 = (400.0f - sp3C) * D_80344FB0) > 0.5f) {
            var_fv0 = 0.5f;
        }
    } else {
        var_fv0 = 0.0f;
    }
    func_8021CEF8(sp3C, 4, 3, 0.0, (f64) (D_80344FB4 - (var_fv0 * var_fv0 * var_fv0)), 0);
    if ((*(u8 *)((s8 *)arg0_in + 0x70)) != 0) {
        func_80300D94(arg0_in, arg1, arg2);
    } else if ((*(u8 *)((s8 *)arg0_in + 0x71)) != 0) {
        func_80300FF4(arg0_in, arg1, arg2);
    } else if ((*(u8 *)((s8 *)arg0_in + 0xE0A)) != 0) {
        s32 *temp2;
        s8 *temp;
        func_803096C0(arg1);
        temp = (s8 *)((*(s32 **)((s8 *)arg0_in + 0x14)));
        var_fv0 = *(f32 *)(temp + 0x32AC);
        temp2 = (void *)(((*(s32 **)((s8 *)arg0_in + 0x14)))); temp2 = (void *)((char *)temp2 + (s32)(0x6D0));
        (*(f32 *)((s8 *)temp2 + 0x170)) = (f32) (var_fv0 - arg1);
        func_802AFFF8(((*(s32 **)((s8 *)arg0_in + 0x14))), (*(f32 *)((s8 *)((*(s32 **)((s8 *)arg0_in + 0x14))) + 0x32AC)) + 240.0f);
        (*(u8 *)((s8 *)arg0_in + 0x70)) = 1U;
        (*(s16 *)((s8 *)arg0_in + 0x78)) = 0xA;
    } else if (D_80344FB8 < arg1) {
        (*(u8 *)((s8 *)arg0_in + 0x71)) = 1U;
        (*(s16 *)((s8 *)arg0_in + 0x78)) = 1;
    }
    return 1;
}
