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

void func_802CF148(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void func_80317D28(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
f32 func_802AEE88(void *, f32, f32);                /* extern */
M2C_UNK func_802D0154(f32 *, s32, M2C_UNK);         /* extern */
extern void *D_8032AA74;
extern f32 D_80344968;

typedef struct { s16 off; s16 pad; void (*fn)(); } M2C_VTableEntry;
void func_802FD264(u8 *arg0_in, void *arg1_in) {
  void * arg1;
    float limit;
    void **__base_D_8032AA74;
  u8 * arg0;
    f32 unset_f0;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 *sp38;
    f32 *temp_a0;
    f32 *temp_a0_2;
    f32 var_fv0;
    s8 var_v0;
    u8 *temp_v1;
    void *temp;
  arg1 = arg1_in;
  arg0 = arg0_in;

    __base_D_8032AA74 = &D_8032AA74;
    temp = (void *) (*__base_D_8032AA74);
    M2C_FIELD(arg0, M2C_UNK **, 0) = temp;
    if (M2C_FIELD(arg0, u8 *, 0xA9) != 0) {
        temp_a0 = arg0 + 0x44;
        if (M2C_FIELD((*__base_D_8032AA74), u8 *, 0x716C) != 0) {
            sp38 = temp_a0;
            math_mtx4Identity(temp_a0);
            temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 0xC);
            do { M2C_FIELD(temp_v1, M2C_VTableEntry **, 0xD8)[2].fn(temp_v1 + M2C_FIELD(temp_v1, M2C_VTableEntry **, 0xD8)[2].off, sp38); } while (0);
            func_802CF148(temp_a0, &sp4C, &sp48, &sp44, arg0 + 0x98, arg0 + 0x9C, arg0 + 0xA0);
            sp44 = func_802AEE88(M2C_FIELD(arg0, M2C_UNK **, 0), sp4C, sp48);
            func_80317D28(arg1);
            var_v0 = 1;
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (unset_f0 - sp44);
            unset_f0 = M2C_FIELD(arg0, f32 *, 0xA4);
            do { do { limit = 0.0f; } while (0); } while (0);
            if (unset_f0 < limit) {
                var_v0 = 0;
            }
            M2C_FIELD(arg0, s8 *, 0xA8) = var_v0;
            if (unset_f0 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
            } else if (D_80344968 < unset_f0) {
                M2C_FIELD(arg0, f32 *, 0xA4) = (f32) D_80344968;
            }
            if (M2C_FIELD(arg0, f32 *, 0xA4) <= 3.0f) {
                var_fv0 = M2C_FIELD(arg0, f32 *, 0xA4) * 0.5f;
            } else {
                var_fv0 = 3.0f;
            }
            temp_a0_2 = arg0 + 4;
            sp38 = temp_a0_2;
            sp44 += var_fv0;
            math_mtx4Identity(temp_a0_2);
            func_802D0154(temp_a0_2, M2C_FIELD(arg0, s32 *, 0x98), 0x7A);
            M2C_FIELD(arg0, f32 *, 0x34) = sp4C;
            M2C_FIELD(arg0, f32 *, 0x38) = sp48;
            M2C_FIELD(arg0, f32 *, 0x3C) = sp44;
        }
    }
}
