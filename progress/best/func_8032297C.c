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

M2C_UNK func_80288974(void *);                      /* extern */
M2C_UNK func_802AA418(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_802AAD80(s32);                         /* extern */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802BCEA0(void *);                      /* extern */
M2C_UNK func_803036F8(s32, M2C_UNK, M2C_UNK32);     /* extern */
M2C_UNK func_80309964();                            /* extern */
M2C_UNK func_80309A98();                            /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80320E40(void *);                      /* extern */
M2C_UNK func_80320FCC(void *);                      /* extern */
M2C_UNK func_80321DEC(void *);                      /* extern */
M2C_UNK func_80321F50(void *);                      /* extern */
extern u8 D_8032AA04;
extern M2C_UNK D_8033E6B4;
extern M2C_UNK D_8033E6D0;
extern u8 D_80348B9F;

s32 func_8032297C(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3) {
    s32 sp80[16];
    s32 sp64[16];
    M2C_UNK sp24;
    void *sp20;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *temp;

    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        M2C_FIELD(arg0, s8 *, 0xC00) = 1;
        M2C_FIELD(&sp80[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_8033E6B4, M2C_UNK32 *, 0);
        M2C_FIELD(&sp80[0], s32 *, 4) = (s32) M2C_FIELD(&D_8033E6B4, s32 *, 4);
        M2C_FIELD(&sp80[0], s32 *, 8) = (s32) M2C_FIELD(&D_8033E6B4, s32 *, 8);
        M2C_FIELD(&sp80[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_8033E6B4, s32 *, 0xC);
        M2C_FIELD(&sp80[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_8033E6B4, s32 *, 0x10);
        M2C_FIELD(&sp80[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_8033E6B4, s32 *, 0x14);
        M2C_FIELD(&sp80[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_8033E6B4, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 0x13, (&sp80[0])[D_80348B9F]);
    } else {
        M2C_FIELD(&sp64[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_8033E6D0, M2C_UNK32 *, 0);
        M2C_FIELD(&sp64[0], s32 *, 4) = (s32) M2C_FIELD(&D_8033E6D0, s32 *, 4);
        M2C_FIELD(&sp64[0], s32 *, 8) = (s32) M2C_FIELD(&D_8033E6D0, s32 *, 8);
        M2C_FIELD(&sp64[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_8033E6D0, s32 *, 0xC);
        M2C_FIELD(&sp64[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_8033E6D0, s32 *, 0x10);
        M2C_FIELD(&sp64[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_8033E6D0, s32 *, 0x14);
        M2C_FIELD(&sp64[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_8033E6D0, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 8, (&sp64[0])[D_80348B9F]);
    }
    M2C_FIELD(arg0, s8 *, 0xC00) = 1;
    temp = arg0 + 0x70;
    temp_a2 = temp;
    sp20 = temp_a2;
    func_80288974(temp_a2);
    func_802AA418(M2C_FIELD(arg0, s32 *, 0x14), 0, temp_a2);
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x210);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0 + 0x70, &sp24);
        func_80320E40(arg0);
        func_80321DEC(arg0);
        func_80320FCC(arg0);
        if (D_8032AA04 == 0) {
            func_80321F50(arg0);
        }
    }
    temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x2000);
    func_802BCEA0(temp_v0_2);
    do { temp_v0_3 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0); } while (0);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + arg3, 4);
    func_80318D84(arg3, 0xC5A8C000, 0x44A50000, 0x43250000);
    func_80318C1C(arg3, 0x43870000);
    func_80309A98();
    func_80309964();
    func_802AAD80(M2C_FIELD(arg0, s32 *, 0x14));
    return 1;
}
