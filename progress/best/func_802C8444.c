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

void func_8029025C(void *, unsigned short); /* matched callee */
void func_803096C0(f32); /* matched callee */
s32 func_803183A0(void *); /* matched callee */
f64 func_80207130();                /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
void *func_802AEDD4(void *);               /* extern */
M2C_UNK func_802AFEF0(void *, void *, s32, f32, f32); /* extern */
M2C_UNK func_802F9668(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FA148(void *, M2C_UNK);             /* extern */

void func_802C8444(u8 *arg0) {
    f32 unset_f5;
    f32 unset_f17;
    s32 sp80;
    s32 sp84;
    s32 sp88;
    M2C_UNK sp50;
    u8 *sp4C;
    s16 temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0x95B6);
    if (temp_v0 != 5) {
        if (temp_v0 != 2) {
            if (temp_v0 != 7) {
                return;
            }
            if (unset_f5 < (func_80207130(0, 1) - (f64) M2C_FIELD(arg0, f32 *, 0x9514))) {
                func_8021B838(func_803183A0(arg0 + 0x70), 0);
            }
            if (unset_f17 < (func_80207130(0) - (f64) M2C_FIELD(arg0, f32 *, 0x9514))) {
                M2C_FIELD(arg0, s16 *, 0x95B6) = 5;
            }
            return;
        }
        sp4C = func_802AEDD4(M2C_FIELD(arg0, M2C_UNK **, 0x14));
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x210);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + arg0 + 0x70, &sp50);
        func_802AFEF0(M2C_FIELD(arg0, M2C_UNK **, 0x14), arg0 + 0x70, sp80, sp84 - 1800.0f, sp88);
        temp_v1_2 = M2C_FIELD(sp4C, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_v1_2, s16 *, 0xA8) + sp4C, 0);
        M2C_FIELD(arg0, f32 *, 0x9514) = (f32) func_80207130(0);
        M2C_FIELD(arg0, s16 *, 0x95B6) = 7;
        return;
    }
    func_803096C0(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x32A8));
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    M2C_FIELD((temp_v0_2 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x32AC) - M2C_FIELD(temp_v0_2, f32 *, 0x32A8));
    func_8029025C(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x78, 6U);
    func_802F9668(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10, 0xB);
    func_802FA148(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10, 0xB);
    M2C_FIELD(arg0, s16 *, 0x95B6) = 6;
}
