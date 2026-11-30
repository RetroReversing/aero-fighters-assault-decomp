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

M2C_UNK func_802AA418(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_803036F8(s32, M2C_UNK, M2C_UNK32);     /* extern */
M2C_UNK func_803057D8(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_803293B4;
extern M2C_UNK D_803293D0;
extern u8 D_80348B9F;

void func_80300AA0(u8 *arg0) {
    s32 sp44[16];
    s32 sp28[16];
    void *temp_s0;
    void *temp_v0;

    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        M2C_FIELD(arg0, s8 *, 0xE08) = 1;
        M2C_FIELD(&sp44[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_803293B4, M2C_UNK32 *, 0);
        M2C_FIELD(&sp44[0], s32 *, 4) = (s32) M2C_FIELD(&D_803293B4, s32 *, 4);
        M2C_FIELD(&sp44[0], s32 *, 8) = (s32) M2C_FIELD(&D_803293B4, s32 *, 8);
        M2C_FIELD(&sp44[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_803293B4, s32 *, 0xC);
        M2C_FIELD(&sp44[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_803293B4, s32 *, 0x10);
        M2C_FIELD(&sp44[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_803293B4, s32 *, 0x14);
        M2C_FIELD(&sp44[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_803293B4, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 0x13, (&sp44[0])[D_80348B9F]);
    } else {
        M2C_FIELD(&sp28[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_803293D0, M2C_UNK32 *, 0);
        M2C_FIELD(&sp28[0], s32 *, 4) = (s32) M2C_FIELD(&D_803293D0, s32 *, 4);
        M2C_FIELD(&sp28[0], s32 *, 8) = (s32) M2C_FIELD(&D_803293D0, s32 *, 8);
        M2C_FIELD(&sp28[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_803293D0, s32 *, 0xC);
        M2C_FIELD(&sp28[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_803293D0, s32 *, 0x10);
        M2C_FIELD(&sp28[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_803293D0, s32 *, 0x14);
        M2C_FIELD(&sp28[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_803293D0, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 7, (&sp28[0])[D_80348B9F]);
    }
    temp_s0 = arg0 + 0x1B4;
    func_803057D8(temp_s0, 0x8C);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x354);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg0 + 0x1B4, 1);
    func_80318D84(temp_s0, 0xC5BB8000, 0, 0x43C80000);
    func_80318C1C(temp_s0, 0x43870000);
    func_802AA418(M2C_FIELD(arg0, s32 *, 0x14), 0, temp_s0);
}
