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

void func_80205AA0(s32, s32); /* matched callee */
void func_80205E0C(s32, s32); /* matched callee */
void func_80205EBC(s32, s32); /* matched callee */
void func_802AFFF8(void *, f32); /* matched callee */
f32 func_80312494(s32); /* matched callee */
M2C_UNK func_80224CA8();          /* extern */
void *func_802AEDD4(void *, M2C_UNK);      /* extern */
M2C_UNK func_803036F8(void *, s32, M2C_UNK32);      /* extern */
M2C_UNK func_8030888C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8030A92C();                            /* extern */
extern void *D_8032AA74;
extern M2C_UNK D_8032B4B4;
extern u8 D_80348B9F;

s32 func_80312FE0(u8 *arg0, void *arg1, M2C_UNK32 arg2) {
    f32 __repair_fzero = 0.0f;

    s32 sp44[16];
    M2C_UNK32 sp84;
    M2C_UNK32 sp80;
    s32 sp7C;
    f32 sp78;
    s32 sp74;
    s32 temp_t8;
    s32 var_a0;
    s32 var_t4;
    s32 var_v0;
    void *temp_t0;
    void *temp_t7;
    u8 *var_v0_2;
    u8 *var_v1;
    

    M2C_FIELD(arg0, M2C_UNK **, 0x14) = arg1;
    M2C_FIELD(arg0, f32 *, 0x1C) = __repair_fzero;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x18) = arg2;
    sp80 = 0x2D;
    sp7C = 3;
    /*__repair_loop_weight*/do {do {do { var_v0 = 8; } while (0);} while (0);} while (0);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s32 *, 0x8B4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s32 *, 0x8B8) = 0;
    do {
        M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0x14) + var_v0), s32 *, 0x8B4) = 0;
        M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0x14) + var_v0), s32 *, 0x8B8) = 0;
        M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0x14) + var_v0), s32 *, 0x8BC) = 0;
        temp_t7 = M2C_FIELD(arg0, M2C_UNK **, 0x14) + var_v0;
        var_v0 += 0x10;
        M2C_FIELD(temp_t7, s32 *, 0x8C0) = 0;
    } while (var_v0 != 0x28);
    temp_t8 = M2C_FIELD(arg0, s32 *, 0x3F8);
    switch (temp_t8) {
    case 1:
    case 3:
        M2C_FIELD(arg0, s32 *, 0x24) = 5;
        sp84 = 0x3A;
        var_t4 = 0x16;
        sp78 = func_80312494((s32) arg0);
        sp80 = 0x35;
        sp7C = 0xB;
        sp74 = var_t4;
        break;
    case 2:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x24) = 0xC;
        sp84 = 0x47;
        sp78 = func_80312494((s32) arg0);
        sp74 = 0x16;
        break;
    case 6:
        M2C_FIELD(arg0, s32 *, 0x24) = 0xC;
        sp84 = 0x47;
        M2C_FIELD(arg0, s16 *, 0x618) = 6;
        sp74 = 0x15;
        sp78 = 600.0f;
        break;
    case 7:
        M2C_FIELD(arg0, s32 *, 0x24) = 0xC;
        sp84 = 0x47;
        sp78 = 1200.0f;
        func_80224CA8(0x21);
        var_t4 = 0x14;
        sp74 = var_t4;
        break;
    }
    func_80224CA8(sp84);
    func_80224CA8(sp80);
    func_80224CA8(0x40);
    func_8030A92C();
    func_80224CA8(0x15);
    func_80224CA8(0x13);
    func_80224CA8(0x11);
    func_80224CA8(0x23);
    func_80224CA8(0x3F);
    func_80205AA0(0, 3);
    func_80205EBC(0, M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s32 *, 0x7168) = sp7C;
    if (sp7C >= 0) {
        func_80205E0C(0, sp7C);
    }
    func_802AFFF8(M2C_FIELD(arg0, M2C_UNK **, 0x14), sp78);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s8 *, 0x716C) = 1;
    var_a0 = 1;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s8 *, 0x716D) = 0x64;
    var_v0_2 = arg0 + 4;
    var_v1 = arg0 + 2;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x550), s32 *, 0x20) = 0;
    M2C_FIELD(arg0, f32 *, 0x480) = __repair_fzero;
    M2C_FIELD(arg0, s16 *, 0x402) = -1;
    do {
        temp_t0 = M2C_FIELD(var_v0_2, M2C_UNK **, 0x550);
        var_a0 += 4;
        var_v0_2 += 0x10;
        M2C_FIELD(temp_t0, s32 *, 0x20) = 0;
        M2C_FIELD(var_v1, s16 *, 0x402) = -1;
        M2C_FIELD(var_v0_2, f32 *, 0x470) = __repair_fzero;
        var_v1 += 8;
        M2C_FIELD(M2C_FIELD(var_v0_2, M2C_UNK **, 0x544), s32 *, 0x20) = 0;
        M2C_FIELD(var_v1, s16 *, 0x3FC) = -1;
        M2C_FIELD(var_v0_2, f32 *, 0x474) = __repair_fzero;
        M2C_FIELD(M2C_FIELD(var_v0_2, M2C_UNK **, 0x548), s32 *, 0x20) = 0;
        M2C_FIELD(var_v1, s16 *, 0x3FE) = -1;
        M2C_FIELD(var_v0_2, f32 *, 0x478) = __repair_fzero;
        M2C_FIELD(M2C_FIELD(var_v0_2, M2C_UNK **, 0x54C), s32 *, 0x20) = 0;
        M2C_FIELD(var_v1, s16 *, 0x400) = -1;
        M2C_FIELD(var_v0_2, f32 *, 0x47C) = __repair_fzero;
    } while (var_a0 != 0x31);
    M2C_FIELD(func_802AEDD4(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1), s8 *, 0x968) = 0;
    temp_t0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    M2C_FIELD(arg0, s16 *, 0x46C) = 0;
    M2C_FIELD(arg0, s16 *, 0x400) = 0;
    M2C_FIELD(arg0, s16 *, 0x3FC) = -1;
    M2C_FIELD(arg0, s32 *, 0x54C) = -1;
    if (temp_t0 == NULL) {
        temp_t0 = D_8032AA74;
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = temp_t0;
    }
    M2C_FIELD(temp_t0, s32 *, 0x88C) = (s32) M2C_FIELD(arg0, s32 *, 0x3F8);
    M2C_FIELD(arg0, s16 *, 0x618) = 0;
    M2C_FIELD(&sp44[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_8032B4B4, M2C_UNK32 *, 0);
    M2C_FIELD(&sp44[0], s32 *, 4) = (s32) M2C_FIELD(&D_8032B4B4, s32 *, 4);
    M2C_FIELD(&sp44[0], s32 *, 8) = (s32) M2C_FIELD(&D_8032B4B4, s32 *, 8);
    M2C_FIELD(&sp44[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_8032B4B4, s32 *, 0xC);
    M2C_FIELD(&sp44[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_8032B4B4, s32 *, 0x10);
    M2C_FIELD(&sp44[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_8032B4B4, s32 *, 0x14);
    M2C_FIELD(&sp44[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_8032B4B4, s32 *, 0x18);
    func_803036F8(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6B8, sp74, (&sp44[0])[D_80348B9F]);
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    func_80309B08(0, 0, 0);
    return 1;
}
