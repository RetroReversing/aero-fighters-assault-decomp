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
M2C_UNK func_80205EBC(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8021CEF8(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80224CA8();                 /* extern */
M2C_UNK func_80231A24();               /* extern */
s32 func_80233CE8();                                /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
f32 func_8023499C();                                /* extern */
M2C_UNK func_802AFFF8(void *, M2C_UNK);             /* extern */
M2C_UNK func_803036F8(void *, M2C_UNK, M2C_UNK32);  /* extern */
M2C_UNK func_8030888C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
M2C_UNK func_80309964();                            /* extern */
M2C_UNK func_80309A98();                            /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK D_80324040;
extern M2C_UNK D_80324054;
extern M2C_UNK D_80324068;
extern M2C_UNK D_80324080;
extern M2C_UNK D_80324098;
extern M2C_UNK D_803240A8;
extern M2C_UNK D_803240C4;
extern u8 D_8032AA88;
extern s32 D_8033FD48;
extern M2C_UNK D_80348B50;
extern u8 D_80348B9F;

s32 func_80295D54(void *arg0, void *arg1, M2C_UNK arg2) {
    s32 unset_t0;
    s32 unset_t1;
    s32 unset_hi;
    s32 sp54[16];
    s32 temp_v0;
    u8 temp_a1;

    M2C_FIELD(arg0, M2C_UNK **, 0x5B34) = arg1;
    func_80224CA8(0xC);
    func_80224CA8(5);
    func_80224CA8(0xD);
    temp_v0 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x5B44) = temp_v0;
    func_802344F4(temp_v0, 9, 0x21, 2, 0x14, 0xD7, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x5B18) = 0;
    M2C_FIELD(arg0, s8 *, 0x5B2D) = 0;
    M2C_FIELD(arg0, s8 *, 0x5B2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x5B41) = 0;
    M2C_FIELD(arg0, u8 *, 0x5B20) = (u8) D_8032AA88;
    M2C_FIELD(arg0, f32 *, 0x5B4C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x5B38) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), s32 *, 0x7168);
    func_8023499C();
    M2C_FIELD(arg0, s8 *, 0x5B22) = (s8) unset_t0;
    M2C_FIELD(arg0, s8 *, 0x5B21) = 0;
    M2C_FIELD(arg0, f32 *, 0x5B28) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5B24) = (f32) (120.0f / (f32) unset_t1);
    func_802AFFF8(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), 0x42F00000);
    M2C_FIELD(arg0, s32 *, 0x5B3C) = (s32) M2C_FIELD(&D_80348B50, u8 *, 0x4A);
    M2C_FIELD(&D_80348B50, u8 *, 0x4A) = 2U;
    func_80309A98();
    func_80309964();
    M2C_FIELD(arg0, u8 *, 0x5B40) = (u8) (s32) (func_8023499C() * 5.0f);
    M2C_FIELD(arg0, u8 *, 0x5B40) = (u8) unset_hi;
    func_80309B08(0, 0, 0);
    func_80205AA0(0, 3);
    func_80309B08(0, 0, 0);
    temp_a1 = M2C_FIELD(arg0, u8 *, 0x5B40);
    switch (temp_a1) {
    case 4:
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        func_80224CA8(2, temp_a1);
        func_80224CA8(1);
        func_80224CA8(0x2D);
        func_80205EBC(0, 0);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), s32 *, 0x7168) = 3;
        func_80205E0C(0, 3);
        func_80231A24(&D_80324040);
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x24) = 2;
        func_80224CA8(0x3B, temp_a1);
        func_80224CA8(0x39);
        func_80224CA8(0x30);
        func_80205EBC(0, 2);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), s32 *, 0x7168) = 6;
        func_80205E0C(0, 6);
        func_8021CEF8(6, 3, D_8033FD48, D_8033FD48, 0);
        func_80231A24(&D_80324054);
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x24) = 4;
        func_80224CA8(0x3C, temp_a1);
        func_80224CA8(0x2F);
        func_80205EBC(0, 4);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), s32 *, 0x7168) = 5;
        func_80205E0C(0, 5);
        func_80231A24(&D_80324068);
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x24) = 0xA;
        func_80224CA8(0x4A, temp_a1);
        func_80224CA8(0x31);
        func_80205EBC(0, 0xA);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), s32 *, 0x7168) = 7;
        func_80205E0C(0, 7);
        func_80231A24(&D_80324080);
        break;
    case 0:
        M2C_FIELD(arg0, s32 *, 0x24) = 7;
        func_80224CA8(0x43, temp_a1);
        func_80224CA8(0x2E);
        func_80205EBC(0, 7);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), s32 *, 0x7168) = 4;
        func_80205E0C(0, 4);
        func_80231A24(&D_80324098);
        break;
    default:
        func_80231A24(&D_803240A8, temp_a1);
        break;
    }
    func_80205AA0(0, 3);
    func_80309B08(0, 0, 0);
    func_80224CA8(0x3F);
    func_80224CA8(0x23);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), s8 *, 0x716C) = 1;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), s8 *, 0x716D) = 0x46;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -5.0f, 0);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), f32 *, 0x7160) = 3.0f;
    M2C_FIELD(&sp54[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_803240C4, M2C_UNK32 *, 0);
    M2C_FIELD(&sp54[0], s32 *, 4) = (s32) M2C_FIELD(&D_803240C4, s32 *, 4);
    M2C_FIELD(&sp54[0], s32 *, 8) = (s32) M2C_FIELD(&D_803240C4, s32 *, 8);
    M2C_FIELD(&sp54[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_803240C4, s32 *, 0xC);
    M2C_FIELD(&sp54[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_803240C4, s32 *, 0x10);
    M2C_FIELD(&sp54[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_803240C4, s32 *, 0x14);
    M2C_FIELD(&sp54[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_803240C4, s32 *, 0x18);
    func_803036F8(M2C_FIELD(arg0, M2C_UNK **, 0x5B34) + 0x6B8, 3, (&sp54[0])[D_80348B9F]);
    func_80309B08(0, 0, 0);
    return 1;
}
