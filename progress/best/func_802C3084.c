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

void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void * func_802AAF98(s32, s32, s32, s32, f32, f32, f32, f32, s32, s32, u8, u8); /* matched callee */
void func_802D0BFC(u8 *, s32); /* matched callee */
M2C_UNK func_802C5150(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802D0C40(u8 *, s32);                   /* extern */

s32 func_802C3084(u8 *arg0, f32 arg1, M2C_UNK arg2) {
  s32 sentinel_const0 = 1;
  s32 sentinel_const1 = 1;
    s32 sp5C[15];
    s32 sp54;                                       /* compiler-managed */
    f32 temp_fa0;
    f32 temp_fv0;
    s32 temp_v0_2;
    
    s32 var_v0;
    u8 *temp_v0;
    u8 var_v1;

    temp_fv0 = (f32) M2C_FIELD(arg0, s16 *, 0x10C);
    if ((temp_fv0 > 5.0f) || (M2C_FIELD(arg0, s32 *, 0xEC) < 3)) {
        M2C_FIELD(arg0, s16 *, 0x10C) = (s16) (s32) (temp_fv0 - 4.5f);
    } else { f32 temp_fv0_new;
        temp_fv0_new = temp_fv0 + 4.5f;
        M2C_FIELD(arg0, s16 *, 0x10C) = (s16) (s32) temp_fv0_new;
    }
    sp54 = M2C_FIELD(arg0, f32 *, 0xE0);
    func_802C5150(arg0, sp5C);
    func_8022A0D0(sp5C, 0.0f, 0.0f, -3.0f);
    func_8022A0D0(sp5C, (f32) M2C_FIELD(arg0, s16 *, 0x10C), 0.0f, 0.0f);
    if (M2C_FIELD(arg0, s16 *, 0x10E) == 0) {
        func_802AAF98(M2C_FIELD(arg0, s32 *, 0), (s32) sp5C, 0x59, sp54, 800.0f, 2.0f, 1600.0f, 6.0f, M2C_FIELD(arg0, s32 *, 0x8C), 9, 1U, 1U);
    } else {
        temp_fa0 = (f32) 0;
        temp_fa0 *= 2.0f;
        sp54 = M2C_BITWISE(f32, M2C_FIELD(arg0, f32 *, 0xE0)) - temp_fa0;
        func_8022A0D0(sp5C, temp_fa0, 0.0f, 0.0f);
        temp_v0 = func_802AAF98(M2C_FIELD(arg0, s32 *, 0), (s32) sp5C, 0x59, M2C_BITWISE(s32, sp54), 800.0f, 2.0f, 1600.0f, 6.0f, M2C_FIELD(arg0, s32 *, 0x8C), 9, 1U, 1U);
        if (temp_v0 != NULL) {
            var_v1 = M2C_FIELD(arg0, u8 *, 0x110);
            var_v0 = M2C_FIELD((arg0 + (var_v1 * 4)), s32 *, 0x13C);
            if (var_v0 == 0) {
                var_v1 = 0 & 0xFF;
                M2C_FIELD(arg0, u8 *, 0x110) = 0U;
                var_v0 = M2C_FIELD((arg0 + (var_v1 * 4)), s32 *, 0x13C);
            }
            if (var_v0 == sentinel_const1) {
                temp_v0_2 = var_v1 & 0xFF;
                M2C_FIELD(arg0, u8 *, 0x110) = (u8) (temp_v0_2 + 1);
                func_802D0C40(temp_v0, M2C_FIELD((arg0 + (temp_v0_2 * 4)), s32 *, 0x128));
            } else {
                temp_v0_2 = var_v1 & 0xFF;
                if (var_v0 == 2) {
                    M2C_FIELD(arg0, u8 *, 0x110) = (u8) (temp_v0_2 + 1);
                    func_802D0BFC(temp_v0, M2C_FIELD((arg0 + (temp_v0_2 * 4)), s32 *, 0x114));
                }
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xEC) == sentinel_const0) {
        M2C_FIELD(arg0, u8 *, 0x110) = 0U;
        M2C_FIELD(arg0, s32 *, 0x18C) = (s32) (M2C_FIELD(arg0, s32 *, 0x18C) - 1);
        M2C_FIELD(arg0, s16 *, 0x10C) = -0xA;
    }
    return 1;
}
