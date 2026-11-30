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

M2C_UNK func_80200B20(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205EBC(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8021ACB0(s32, s32);                    /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_8021BAE0(s32);                         /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_80293958(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8029455C(void *);                      /* extern */
s32 func_802AED98(s32);                             /* extern */
M2C_UNK func_803048F0();                            /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8030A92C();                            /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern M2C_UNK D_803481A0;

void func_802942F4(u8 *arg0, s32 arg1, s32 arg2) {
    void *sp20;
    void *temp_a0;

    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    switch (arg2) {
    case 1:
        M2C_FIELD(arg0, s16 *, 0xCE) = 1;
        return;
    case 2:
        func_80224CA8(0x51);
        func_80224CA8(0x22);
        func_8030A92C();
        func_80224CA8(0x15);
        func_80224CA8(0x3F);
        func_80224CA8(0x23);
        M2C_FIELD(arg0, s32 *, 0x78) = func_8021BA90();
        temp_a0 = arg0 + 0x80;
        sp20 = temp_a0;
        math_mtx4Identity(temp_a0);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x78), 0x89);
        M2C_FIELD(arg0, s32 *, 0xC8) = func_8021BA90();
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xC8), func_802AED98(M2C_FIELD(arg0, s32 *, 0x70)));
        func_803048F0();
        func_8029455C(arg0);
        M2C_FIELD(arg0, s8 *, 0xD0) = 1;
        M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xB8) = 600.0f;
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x78), 0, sp20);
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x78), 2);
        func_80200B20(M2C_FIELD(arg0, s32 *, 0x78), 0x24, 0x3F800000);
        func_80293958(&D_803481A0, 0x88, 0, 0x69);
        func_80205AA0(0, 3);
        func_80205EBC(0, 0x10);
        func_80205E0C(0, 0xD);
        func_80309B08(0, 0, 0);
        return;
    case 3:
        func_803048F0();
        M2C_FIELD(arg0, s8 *, 0x12E) = 1;
        M2C_FIELD(arg0, s8 *, 0xD0) = 0;
        M2C_FIELD(arg0, s8 *, 0xC1) = 1;
        func_8021BAE0(M2C_FIELD(arg0, s32 *, 0xC8));
        return;
    case 4:
        M2C_FIELD(arg0, s8 *, 0x12F) = 1;
        /* fallthrough */
    case 0:
    default:
        return;
    }
}
