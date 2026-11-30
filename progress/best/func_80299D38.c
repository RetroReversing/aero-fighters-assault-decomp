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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205EBC(M2C_UNK, s32);                /* extern */
M2C_UNK func_80224CA8();                /* extern */
M2C_UNK func_802AFFF8(void *, M2C_UNK);             /* extern */
M2C_UNK func_802DA744(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_803036F8(void *, M2C_UNK, M2C_UNK32);  /* extern */
M2C_UNK func_8030888C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8030A92C();                            /* extern */
extern M2C_UNK D_80324498;
extern u8 D_80348B9F;

s32 func_80299D38(u8 *arg0, void *arg1, f32 arg2) {
    s32 sp34[16];
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = 4;
    M2C_FIELD(arg0, f32 *, 0x18) = arg2;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    func_80224CA8(arg2, 0x36);
    func_80224CA8(M2C_BITS_F32(47U));
    func_80224CA8(M2C_BITS_F32(56U));
    func_80224CA8(M2C_BITS_F32(23U));
    func_8030A92C();
    func_80224CA8(M2C_BITS_F32(39U));
    func_80224CA8(M2C_BITS_F32(17U));
    func_80224CA8(M2C_BITS_F32(19U));
    func_80224CA8(M2C_BITS_F32(21U));
    func_80224CA8(M2C_BITS_F32(63U));
    func_80224CA8(M2C_BITS_F32(35U));
    func_80205AA0(0, 3);
    func_80205EBC(0, M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s32 *, 0x7168) = 5;
    func_80205E0C(0, 5);
    func_802AFFF8(M2C_FIELD(arg0, M2C_UNK **, 0x14), 0x45610000);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s8 *, 0x716C) = 1;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s8 *, 0x716D) = 0x64;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x7160) = 8.0f;
    M2C_FIELD(&sp34[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80324498, M2C_UNK32 *, 0);
    M2C_FIELD(&sp34[0], s32 *, 4) = (s32) M2C_FIELD(&D_80324498, s32 *, 4);
    M2C_FIELD(&sp34[0], s32 *, 8) = (s32) M2C_FIELD(&D_80324498, s32 *, 8);
    M2C_FIELD(&sp34[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80324498, s32 *, 0xC);
    M2C_FIELD(&sp34[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80324498, s32 *, 0x10);
    M2C_FIELD(&sp34[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80324498, s32 *, 0x14);
    M2C_FIELD(&sp34[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80324498, s32 *, 0x18);
    func_803036F8(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6B8, 0xA, (&sp34[0])[D_80348B9F]);
    func_802DA744(arg0 + 0x4004, 0xA, 0x44BC1B85, 0x4512E07B, 65.0f);
    func_80309B08(0, 0, 0);
    return 1;
}
