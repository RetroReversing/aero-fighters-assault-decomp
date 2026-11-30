/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *func_802AED6C(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802BCEA0(void *);                      /* extern */
M2C_UNK func_802D7ED0(void *);                      /* extern */
M2C_UNK func_802D803C();                            /* extern */
M2C_UNK func_802D8194(void *);                      /* extern */
M2C_UNK func_802D8474(void *);                      /* extern */
M2C_UNK func_803036F8(s32, M2C_UNK, M2C_UNK32);     /* extern */
M2C_UNK func_80309964();                            /* extern */
M2C_UNK func_80309A98();                            /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80327978;
extern M2C_UNK D_80327994;
extern s32 D_8032AA74;
extern u8 D_80348B9F;

s32 func_802D89F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3) {
    s32 sp44[16];
    s32 sp28[16];
    void *temp_v0;
    void *temp_v0_2;

    M2C_FIELD(arg0, s32 *, 0x14) = (s32) D_8032AA74;
    func_802D803C();
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        func_802D8194(arg0);
        func_802D7ED0(arg0);
        func_802D8474(arg0);
        M2C_FIELD(&sp44[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80327978, M2C_UNK32 *, 0);
        M2C_FIELD(&sp44[0], s32 *, 4) = (s32) M2C_FIELD(&D_80327978, s32 *, 4);
        M2C_FIELD(&sp44[0], s32 *, 8) = (s32) M2C_FIELD(&D_80327978, s32 *, 8);
        M2C_FIELD(&sp44[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80327978, s32 *, 0xC);
        M2C_FIELD(&sp44[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80327978, s32 *, 0x10);
        M2C_FIELD(&sp44[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80327978, s32 *, 0x14);
        M2C_FIELD(&sp44[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80327978, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 6, (&sp44[0])[D_80348B9F]);
    } else {
        M2C_FIELD(&sp28[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80327994, M2C_UNK32 *, 0);
        M2C_FIELD(&sp28[0], s32 *, 4) = (s32) M2C_FIELD(&D_80327994, s32 *, 4);
        M2C_FIELD(&sp28[0], s32 *, 8) = (s32) M2C_FIELD(&D_80327994, s32 *, 8);
        M2C_FIELD(&sp28[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80327994, s32 *, 0xC);
        M2C_FIELD(&sp28[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80327994, s32 *, 0x10);
        M2C_FIELD(&sp28[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80327994, s32 *, 0x14);
        M2C_FIELD(&sp28[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80327994, s32 *, 0x18);
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 0x13, (&sp28[0])[D_80348B9F]);
    }
    temp_v0 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg3, 4);
    func_80318D84(arg3, 0xC4898000, 0, 0x42480000);
    func_80318C1C(arg3, 0x43870000);
    temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x2004);
    func_802BCEA0(temp_v0_2);
    func_80309A98();
    func_80309964();
    return 1;
}
