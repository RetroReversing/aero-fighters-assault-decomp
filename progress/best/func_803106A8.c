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

void *func_802AED6C(s32, M2C_UNK);                  /* extern */
s32 func_802AEE80(s32);                             /* extern */
M2C_UNK func_802BCEA0(void *);                      /* extern */
M2C_UNK func_803036F8(s32, M2C_UNK, M2C_UNK32);     /* extern */
M2C_UNK func_80308F78(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80309964();                            /* extern */
M2C_UNK func_80309A98();                            /* extern */
M2C_UNK func_8030F480(void *);                      /* extern */
M2C_UNK func_8030F5EC();                            /* extern */
M2C_UNK func_8030F7B8(s32);                         /* extern */
M2C_UNK func_8030FBC8(void *);                      /* extern */
M2C_UNK func_803102CC(void *);                      /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8032AC00;
extern M2C_UNK D_8032AC1C;
extern u8 D_80348B9F;

s32 func_803106A8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3) {
    s32 sp3C[16];
    s32 sp20[16];
    void *temp_v0;
    void *temp_v0_2;
    u8 temp2;

    func_8030F5EC();
    func_8030F7B8(M2C_FIELD(arg0, s32 *, 0x14));
    temp2 = M2C_FIELD(arg0, u8 *, 0x28);
    if (temp2 == 0) {
        func_8030F480(arg0);
        func_803102CC(arg0);
        func_8030FBC8(arg0);
    }
    temp_v0 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg3, 4);
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        M2C_UNK32 temp;
        func_80318D84(arg3, 0x43AF0000, 0xC3E10000, 0x43960000);
        func_80318C1C(arg3, 0xC2B40000);
        temp = M2C_FIELD(&D_8032AC00, M2C_UNK32 *, 0);
        M2C_FIELD(&sp3C[0], M2C_UNK32 *, 0) = temp;
        M2C_FIELD(&sp3C[0], s32 *, 4) = (s32) M2C_FIELD(&D_8032AC00, s32 *, 4);
        M2C_FIELD(&sp3C[0], s32 *, 8) = (s32) M2C_FIELD(&D_8032AC00, s32 *, 8);
        M2C_FIELD(&sp3C[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_8032AC00, s32 *, 0xC);
        M2C_FIELD(&sp3C[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_8032AC00, s32 *, 0x10);
        M2C_FIELD(&sp3C[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_8032AC00, s32 *, 0x14);
        M2C_FIELD(&sp3C[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_8032AC00, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 0x13, (&sp3C[0])[D_80348B9F]);
    } else {
        func_80318D84(arg3, 0xC57A0000, 0x441B0000, 0x436B0000);
        func_80318C1C(arg3, 0x43840000);
        M2C_FIELD(&sp20[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_8032AC1C, M2C_UNK32 *, 0);
        M2C_FIELD(&sp20[0], s32 *, 4) = (s32) M2C_FIELD(&D_8032AC1C, s32 *, 4);
        M2C_FIELD(&sp20[0], s32 *, 8) = (s32) M2C_FIELD(&D_8032AC1C, s32 *, 8);
        M2C_FIELD(&sp20[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_8032AC1C, s32 *, 0xC);
        M2C_FIELD(&sp20[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_8032AC1C, s32 *, 0x10);
        M2C_FIELD(&sp20[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_8032AC1C, s32 *, 0x14);
        M2C_FIELD(&sp20[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_8032AC1C, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 5, (&sp20[0])[D_80348B9F]);
    }
    temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, s32 *, 0x14), 1);
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x2000);
    }
    func_802BCEA0(temp_v0_2);
    func_80309A98();
    func_80309964();
    func_80308F78(func_802AEE80(M2C_FIELD(arg0, s32 *, 0x14)), 0x4096CBE8, 0);
    return 1;
}
