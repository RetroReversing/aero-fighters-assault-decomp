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

M2C_UNK func_8022149C(M2C_UNK *);                   /* extern */
M2C_UNK func_80221B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022A848(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
f32 func_8022ADA8(f32, f32);                        /* extern */
s32 func_802AECE0(s32, void *);                     /* extern */
s32 func_802AED6C(s32, M2C_UNK);                    /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802B70F0(s32, M2C_UNK *, M2C_UNK *, f32 *, s32, s32, s32, s32, s32, s32); /* extern */
f32 func_8031823C(void *);                          /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern s32 D_8032B734;
extern f32 D_80346FC0;

void func_80311EA8(void *arg0) {
    s32 spA8;
    s32 spAC;
    s32 spB0;
    M2C_UNK sp158;
    M2C_UNK sp118;
    s32 sp108;
    f32 sp104;
    f32 spF0;
    f32 spEC;
    f32 spE8;
    M2C_UNK spB8;
    M2C_UNK sp78;
    f32 temp_fs0;
    s32 temp_lo;
    s32 temp_v0_2;
    s32 var_s2;
    s32 var_s3;
    u8 *temp_v0;
    void *temp_v0_3;
    void *temp_v1;
    u8 *var_s1;

    func_8022331C();
    func_8022A848(&sp158, 0x41800000, 0x43980000, 0x41800000, 224.0f);
    func_80221B2C(&sp158);
    math_mtx4Identity(&sp118);
    func_8022149C(&sp118);
    func_802233EC(0x04E20000);
    temp_v0 = func_802AEDD4(D_8032B734, 1);
    temp_v0_2 = func_802AECE0(D_8032B734, temp_v0);
    if ((temp_v0_2 == 5) || (temp_v0_2 == 0xB)) {
        sp108 = func_802AED6C(D_8032B734, 1);
        temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + temp_v0, &sp78);
        sp104 = func_8031823C(temp_v0);
        var_s2 = 0;
        var_s1 = arg0;
        if (M2C_FIELD(arg0, s32 *, 0x370) > 0) {
            temp_fs0 = D_80346FC0;
            do {
                if (M2C_FIELD(var_s1, s32 *, 0x304) != 0xFFFF) {
                    temp_lo = var_s2 * 0xC;
                    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x37C) + temp_lo;
                    if (func_8022ADA8(M2C_FIELD(temp_v0_3, f32 *, 0) - spA8, M2C_FIELD(temp_v0_3, f32 *, 4) - spAC) < temp_fs0) {
                        var_s3 = 0;
                        if (spB0 < M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x37C) + temp_lo), f32 *, 8)) {
                            var_s3 = 1;
                        }
                        math_mtx4Identity(&spB8);
                        spE8 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x37C) + temp_lo);
                        spEC = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x37C) + temp_lo), f32 *, 4);
                        spF0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x37C) + temp_lo), f32 *, 8);
                        func_802B70F0(sp108, &sp78, &spB8, &sp104, 0xC0, 0, 0xC0, 0, 0, var_s3 & 0xFF);
                    }
                }
                var_s2 += 1;
                var_s1 += 4;
            } while (var_s2 < M2C_FIELD(arg0, s32 *, 0x370));
        }
    }
    func_802230E4();
    func_8022337C();
}
