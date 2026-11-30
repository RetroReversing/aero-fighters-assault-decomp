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

s32 func_8021BA90();
s32 func_80228DE0();
s32 func_80231A24();
s32 func_802CF148();
s32 func_802D0154(void *, f32, s32);        /* extern */
extern char D_803281B4[];
extern char D_803281C8[];
extern char D_803281E8[];

void func_802E8C80(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    f32 sp40;
    s32 temp_v0;
    void *temp_s1;

    temp_s1 = arg0 + 0xC;
    M2C_FIELD(arg0, s16 *, 0x80) = (s16) arg8;
    func_80228DE0(temp_s1);
    func_802CF148(temp_s1, &sp4C, &sp4C, &sp4C, &sp48, &sp44, &sp40);
    func_802D0154(temp_s1, -sp40, 0x79);
    func_80228DE0(arg0 + 0x88, temp_s1);
    func_80228DE0(arg0 + 0xC8, temp_s1);
    M2C_FIELD(arg0, f32 *, 0x84) = arg2;
    M2C_FIELD(arg0, f32 *, 0x10C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = arg3;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = arg5;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg6;
    M2C_FIELD(arg0, f32 *, 0x50) = arg4;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x124) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x128) = 0xFF;
    M2C_FIELD(arg0, f32 *, 0x110) = 0.5f;
    M2C_FIELD(arg0, s32 *, 0x60) = arg7;
    if (M2C_FIELD(arg0, s16 *, 0x80) == 3) {
        temp_v0 = func_8021BA90();
        M2C_FIELD(arg0, s32 *, 4) = temp_v0;
        if (temp_v0 == 0xFFFF) {
            func_80231A24(D_803281B4, D_803281C8, D_803281E8, 0xB7);
        }
    }
}
