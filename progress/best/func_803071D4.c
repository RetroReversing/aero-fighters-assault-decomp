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

M2C_UNK func_802C5364(void *, M2C_UNK, M2C_UNK, M2C_UNK *, f32); /* extern */
M2C_UNK func_802C53E8(void *, M2C_UNK, M2C_UNK);    /* extern */
f32 func_80318194(void *);                          /* extern */

void func_803071D4(u8 *arg0_in, M2C_UNK arg1, M2C_UNK arg2) {
  u8 * arg0;
    M2C_UNK sp58;
    
    void *sp48;
    void *sp44;
    void *sp40;
    f32 temp_fs2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_v0;
    { long long phantom_wide = 0; }
  arg0 = arg0_in;
  arg0_in = 0;

    if (M2C_FIELD(arg0, u8 *, 0x47C) == 0) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp58);
        temp_fs2 = func_80318194(arg0);
        temp_a0 = arg0 + 0xC78;
        if (M2C_FIELD(arg0, u8 *, 0x47D) != 0) {
void *sp4C;

            sp4C = temp_a0;
            func_802C5364(temp_a0, arg1, arg2, &sp58, temp_fs2);
            func_802C53E8(sp4C, arg1, arg2);
        }
        temp_a0_2 = arg0 + 0xAE4;
        if (M2C_FIELD(arg0, u8 *, 0x47E) != 0) {
void *sp4C;

            sp4C = temp_a0_2;
            func_802C5364(temp_a0_2, arg1, arg2, &sp58, temp_fs2);
            func_802C53E8(sp4C, arg1, arg2);
        }
        temp_a0_3 = arg0 + 0x494;
        if (M2C_FIELD(arg0, u8 *, 0x47F) != 0) {
void *sp4C;
u8 *temp;

            temp = arg0 + 0x950;
            sp4C = temp_a0_3;
            func_802C5364(temp_a0_3, arg1, arg2, &sp58, temp_fs2);
            temp_a0_4 = arg0 + 0x628;
            sp48 = temp_a0_4;
            func_802C5364(temp_a0_4, arg1, arg2, &sp58, temp_fs2);
            temp_a0_5 = arg0 + 0x7BC;
            sp44 = temp_a0_5;
            func_802C5364(temp_a0_5, arg1, arg2, &sp58, temp_fs2);
            temp_a0_6 = temp;
            sp40 = temp_a0_6;
            func_802C5364(temp_a0_6, arg1, arg2, &sp58, temp_fs2);
            func_802C53E8(sp4C, arg1, arg2);
            func_802C53E8(sp48, arg1, arg2);
            func_802C53E8(sp44, arg1, arg2);
            func_802C53E8(sp40, arg1, arg2);
        }
    }
}
