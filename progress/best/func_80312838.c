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

void *func_802AB4F0(f32, M2C_UNK, s32, s32);        /* extern */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802BCEA0(void *);                      /* extern */
M2C_UNK func_802BCEAC(void *, M2C_UNK);             /* extern */
f32 func_803003A4(f32);                             /* extern */
M2C_UNK func_80302900(s32);                         /* extern */
M2C_UNK func_80302908(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_803029FC(s32);                         /* extern */
f32 func_8031823C(void *);                          /* extern */
M2C_UNK func_80318C1C(void *, f32);                 /* extern */
M2C_UNK func_80318D84(void *, f32, f32, f32);       /* extern */
M2C_UNK func_80318E74(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E7C(void *, s32);                 /* extern */
M2C_UNK func_80318E84(void *, s32);                 /* extern */
M2C_UNK func_80318E94(void *, s32);                 /* extern */
extern M2C_UNK D_8032B428;
extern M2C_UNK D_8032B440;
extern M2C_UNK D_8032B458;
extern M2C_UNK D_8032B470;
extern f32 D_803470A4;
extern f32 D_803470A8;
extern f32 D_803470AC;
extern f32 D_803470B0;
extern f32 D_803470B4;
extern f32 D_803470B8;

void func_80312838(void *arg0) {
    s32 sp84;
    s32 sp88;
    s32 sp8C;
    u8 sp[256];
    M2C_UNK spE0;
    M2C_UNK spC8;
    M2C_UNK spB0;
    M2C_UNK sp98;
    void *sp94;
    M2C_UNK sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    void *sp2C;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    u8 *temp_v0;
    void *temp_v0_2;
    u8 *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;

    do {
    M2C_FIELD(&spE0, s32 *, 0) = (s32) M2C_FIELD(&D_8032B428, s32 *, 0);
    M2C_FIELD(&spE0, s32 *, 4) = (s32) M2C_FIELD(&D_8032B428, s32 *, 4);
    M2C_FIELD(&spE0, s32 *, 0xC) = (s32) M2C_FIELD(&D_8032B428, s32 *, 0xC);
    M2C_FIELD(&spE0, s32 *, 8) = (s32) M2C_FIELD(&D_8032B428, s32 *, 8);
    M2C_FIELD(&spE0, s32 *, 0x10) = (s32) M2C_FIELD(&D_8032B428, s32 *, 0x10);
    M2C_FIELD(&spE0, s32 *, 0x14) = (s32) M2C_FIELD(&D_8032B428, s32 *, 0x14);
    M2C_FIELD(&spC8, s32 *, 4) = (s32) M2C_FIELD(&D_8032B440, s32 *, 4);
    M2C_FIELD(&spC8, s32 *, 0) = (s32) M2C_FIELD(&D_8032B440, s32 *, 0);
    M2C_FIELD(&spC8, s32 *, 8) = (s32) M2C_FIELD(&D_8032B440, s32 *, 8);
    M2C_FIELD(&spC8, s32 *, 0xC) = (s32) M2C_FIELD(&D_8032B440, s32 *, 0xC);
    M2C_FIELD(&spC8, s32 *, 0x14) = (s32) M2C_FIELD(&D_8032B440, s32 *, 0x14);
    M2C_FIELD(&spC8, s32 *, 0x10) = (s32) M2C_FIELD(&D_8032B440, s32 *, 0x10);
    M2C_FIELD(&spB0, s32 *, 4) = (s32) M2C_FIELD(&D_8032B458, s32 *, 4);
    M2C_FIELD(&spB0, s32 *, 0) = (s32) M2C_FIELD(&D_8032B458, s32 *, 0);
    M2C_FIELD(&spB0, s32 *, 8) = (s32) M2C_FIELD(&D_8032B458, s32 *, 8);
    M2C_FIELD(&spB0, s32 *, 0xC) = (s32) M2C_FIELD(&D_8032B458, s32 *, 0xC);
    M2C_FIELD(&spB0, s32 *, 0x14) = (s32) M2C_FIELD(&D_8032B458, s32 *, 0x14);
    M2C_FIELD(&spB0, s32 *, 0x10) = (s32) M2C_FIELD(&D_8032B458, s32 *, 0x10);
    M2C_FIELD(&sp98, s32 *, 4) = (s32) M2C_FIELD(&D_8032B470, s32 *, 4);
    M2C_FIELD(&sp98, s32 *, 0) = (s32) M2C_FIELD(&D_8032B470, s32 *, 0);
    M2C_FIELD(&sp98, s32 *, 8) = (s32) M2C_FIELD(&D_8032B470, s32 *, 8);
    M2C_FIELD(&sp98, s32 *, 0xC) = (s32) M2C_FIELD(&D_8032B470, s32 *, 0xC);
    M2C_FIELD(&sp98, s32 *, 0x14) = (s32) M2C_FIELD(&D_8032B470, s32 *, 0x14);
    M2C_FIELD(&sp98, s32 *, 0x10) = (s32) M2C_FIELD(&D_8032B470, s32 *, 0x10);
    } while (0);
    temp_v0 = func_802AEDD4(M2C_FIELD(arg0, s32 *, 0x14), 1);
    sp94 = temp_v0;
    temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, s32 *, 0x14), 1);
    sp2C = temp_v0_2;
    func_802BCEAC(temp_v0_2, -1);
    M2C_FIELD(sp2C, s32 *, 0x78) = (s32) (M2C_FIELD(sp2C, s32 *, 0x78) & 0xFFFF7FE7);
    func_802BCEA0(sp2C);
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + temp_v0, &sp54);
    temp_fv1 = func_8031823C(sp94) * D_803470A4;
    sp40 = sp84;
    sp3C = sp88;
    sp38 = sp8C;
    sp34 = temp_fv1;
    sp50 = sp40 - (func_803003A4(D_803470A8 * temp_fv1) * D_803470AC);
    temp_fv1_2 = sp38 + 25.0f;
    var_fa0 = temp_fv1_2;
    sp4C = (func_803003A4((D_803470B0 * sp34) + D_803470B4) * D_803470B8) + sp3C;
    if (temp_fv1_2 < 350.0f) {
        var_fa0 = 350.0f;
    } else if (temp_fv1_2 > 1000.0f) {
        var_fa0 = 1000.0f;
    }
    sp48 = var_fa0;
    temp_v0_3 = func_802AB4F0(var_fa0, 0x43AF0000, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((sp + (M2C_FIELD(arg0, s16 *, 0x3F4) * 4)), s32 *, 0xE0));
    M2C_FIELD(arg0, M2C_UNK **, 0x3F0) = temp_v0_3;
    temp_v1_2 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1_2, s16 *, 0xB0) + temp_v0_3, 1);
    func_80318E74(M2C_FIELD(arg0, M2C_UNK **, 0x3F0), 4);
    func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x3F0), M2C_FIELD((sp + (M2C_FIELD(arg0, s16 *, 0x3F4) * 4)), s32 *, 0xC8));
    func_80318E84(M2C_FIELD(arg0, M2C_UNK **, 0x3F0), M2C_FIELD((sp + (M2C_FIELD(arg0, s16 *, 0x3F4) * 4)), s32 *, 0xB0));
    func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x3F0), M2C_FIELD((sp + (M2C_FIELD(arg0, s16 *, 0x3F4) * 4)), s32 *, 0x98));
    func_80318D84(M2C_FIELD(arg0, M2C_UNK **, 0x3F0), sp50, sp4C, sp48);
    func_80318C1C(M2C_FIELD(arg0, M2C_UNK **, 0x3F0), sp34 + 180.0f);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3F0), s8 *, 0x968) = 0;
    func_80302900(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4);
    func_80302908(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x3B, 0x3D4CCCCD, 0x3F800000);
    func_80302908(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x88, 0x3D4CCCCD, 0x3F800000);
    func_803029FC(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4);
}
