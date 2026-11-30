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

M2C_UNK func_80294E30(s32, s32);                    /* extern */
M2C_UNK func_802A3C20(s32 *, void *);               /* extern */
M2C_UNK func_802A3C94(s32 *, void *);               /* extern */
M2C_UNK func_802A3D08(s32 *, void *);               /* extern */
M2C_UNK func_802A3D7C(s32 *, void *);               /* extern */
M2C_UNK func_802A3DF0(s32 *, void *);               /* extern */
M2C_UNK func_802A3E98();       /* extern */
M2C_UNK func_802A3F0C(s32 *, void *);               /* extern */
M2C_UNK func_802A3FB4();       /* extern */
M2C_UNK func_802A4028(s32 *, void *);               /* extern */
M2C_UNK func_802A40D0();       /* extern */
M2C_UNK func_802A4144(s32 *, void *);               /* extern */
M2C_UNK func_802A41EC();       /* extern */
M2C_UNK func_802A4260(s32 *, void *);               /* extern */
M2C_UNK func_802A4308(s32 *, void *);               /* extern */
M2C_UNK func_802A437C(s32 *, void *);               /* extern */
M2C_UNK func_802A4424(s32 *, void *);               /* extern */
M2C_UNK func_802A449C(s32 *, void *);               /* extern */
M2C_UNK func_802A4544(s32 *, void *);               /* extern */
M2C_UNK func_802A45B8(s32 *, void *);               /* extern */
M2C_UNK func_802A4660(s32 *, void *);               /* extern */
M2C_UNK func_802A46D8(s32 *, void *);               /* extern */
M2C_UNK func_802A4780(s32 *, void *);               /* extern */
M2C_UNK func_802A47F8(s32 *, void *);               /* extern */
M2C_UNK func_802A48A0(s32 *, void *);               /* extern */
M2C_UNK func_802A4914(s32 *, void *);               /* extern */
M2C_UNK func_802A4988(s32 *, void *);               /* extern */
M2C_UNK func_802A4A30(s32 *, void *);               /* extern */
M2C_UNK func_802A4AA4(s32 *, void *);               /* extern */
M2C_UNK func_802A4B18(s32 *, void *);               /* extern */
M2C_UNK func_802A4B8C(s32 *, void *);               /* extern */
s32 func_802CD7A0(void *, void *);                  /* extern */
s32 func_802CD7C8(void *);                          /* extern */
s32 func_802CD7D0(void *);                          /* extern */
M2C_UNK func_80308774(s32, M2C_UNK);                /* extern */
M2C_UNK func_80313D84(s32, s32);                    /* extern */
extern u8 D_8032AA80;

s32 func_802A8C48(u8 *arg0, void *arg1) {
    s32 spBC;
    s32 spB4;
    s32 spA8;
    s32 spA0;
    s32 sp9C;
    s32 sp98;
    s32 sp94;
    s32 sp90;
    s32 sp8C;
    s32 sp88;
    s32 sp84;
    s32 sp80;
    s32 sp7C;
    s32 sp78;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 temp_v0;
    s32 var_a0;
    void *var_a1;
    u8 *var_v1;

    var_a1 = arg1;
    if ((u32) (D_8032AA80 - 1) < 0x22U) {
        switch (D_8032AA80) {                       /* switch 1 */
            func_802A3C20(&spA8, arg0);
            spBC = spA8;
            func_80308774(spA8, 0);
            break;
            func_802A3C94(&spA0, arg0);
            spBC = spA0;
            func_80308774(spA0, 0);
            break;
            func_802A3D08(&sp9C, arg0);
            spBC = sp9C;
            func_80308774(sp9C, 0);
            break;
            func_802A3D7C(&sp98, arg0);
            spBC = sp98;
            func_80308774(sp98, 0);
            break;
            func_802A3DF0(&sp94, arg0);
            spBC = sp94;
            func_80308774(sp94, 0);
            break;
            func_802A3E98(&sp90, arg0);
            spBC = sp90;
            func_80308774(sp90, 0);
            break;
            func_802A3F0C(&sp8C, arg0);
            spBC = sp8C;
            func_80308774(sp8C, 0);
            break;
            func_802A3FB4(&sp88, arg0);
            spBC = sp88;
            func_80308774(sp88, 0);
            break;
            func_802A4028(&sp84, arg0);
            spBC = sp84;
            func_80308774(sp84, 0);
            break;
            func_802A40D0(&sp80, arg0);
            spBC = sp80;
            func_80308774(sp80, 0);
            break;
            func_802A4144(&sp7C, arg0);
            spBC = sp7C;
            func_80308774(sp7C, 0);
            break;
            func_802A41EC(&sp78, arg0);
            spBC = sp78;
            func_80308774(sp78, 0);
            break;
            func_802A4260(&sp74, arg0);
            spBC = sp74;
            func_80308774(sp74, 0);
            break;
            func_802A4308(&sp70, arg0);
            spBC = sp70;
            func_80308774(sp70, 0);
            break;
            func_802A437C(&sp6C, arg0);
            spBC = sp6C;
            func_80308774(sp6C, 0);
            break;
            func_802A4424(&sp68, arg0);
            spBC = sp68;
            func_80308774(sp68, 0);
            break;
            func_802A449C(&sp64, arg0);
            spBC = sp64;
            func_80308774(sp64, 0);
            break;
            func_802A4544(&sp60, arg0);
            spBC = sp60;
            func_80308774(sp60, 0);
            break;
            func_802A45B8(&sp5C, arg0);
            spBC = sp5C;
            func_80308774(sp5C, 0);
            break;
            func_802A4660(&sp58, arg0);
            spBC = sp58;
            func_80308774(sp58, 0);
            break;
            func_802A46D8(&sp54, arg0);
            spBC = sp54;
            func_80308774(sp54, 0);
            break;
            func_802A4780(&sp50, arg0);
            spBC = sp50;
            func_80308774(sp50, 0);
            break;
            func_802A47F8(&sp4C, arg0);
            spBC = sp4C;
            func_80308774(sp4C, 0);
            break;
            func_802A48A0(&sp48, arg0);
            spBC = sp48;
            func_80308774(sp48, 0);
            break;
            func_802A4914(&sp44, arg0);
            spBC = sp44;
            func_80308774(sp44, 0);
            break;
            func_802A4988(&sp40, arg0);
            spBC = sp40;
            func_80308774(sp40, 0);
            break;
            func_802A4A30(&sp3C, arg0);
            spBC = sp3C;
            func_80308774(sp3C, 0);
            break;
            func_802A4AA4(&spB4, arg0);
            spBC = spB4;
            func_80308774(spB4, 0);
            break;
            func_802A4B18(&sp38, arg0);
            func_80294E30(sp38, func_802CD7C8(arg0 + 0x32BC));
            spBC = sp38;
            func_80308774(sp38, 0);
            break;
            temp_v0 = func_802CD7A0(arg0 + 0x32BC, arg0);
            var_a0 = 2;
            var_a1 = (void *)0xA;
            M2C_FIELD(arg0, s32 *, 0x8B4) = 0;
            M2C_FIELD(arg0, s32 *, 0x8B8) = 0;
            var_v1 = arg0 + 8;
            do {
                var_a0 += 4;
                M2C_FIELD(var_v1, s32 *, 0x8B4) = 0;
                M2C_FIELD(var_v1, s32 *, 0x8B8) = 0;
                M2C_FIELD(var_v1, s32 *, 0x8BC) = 0;
                M2C_FIELD(var_v1, s32 *, 0x8C0) = 0;
                var_v1 += 0x10;
            } while (var_a0 != 0xA);
            switch (temp_v0) {                      /* switch 2 */
                func_802A40D0(&sp34, var_a1, arg0);
                D_8032AA80 = 0xD;
                spBC = sp34;
                break;
                func_802A41EC(&sp30, var_a1, arg0);
                D_8032AA80 = 0xD;
                spBC = sp30;
                break;
                func_802A3FB4(&sp2C, var_a1, arg0);
                D_8032AA80 = 0xD;
                spBC = sp2C;
                break;
                func_802A3E98(&sp28, var_a1, arg0);
                D_8032AA80 = 0xD;
                spBC = sp28;
                break;
            }
            func_80308774(spBC, 1);
            break;
            func_802A4B8C(&sp24, arg0);
            func_80313D84(sp24, func_802CD7D0(arg0 + 0x32BC));
            spBC = sp24;
            break;
        }
    }
    return spBC;
}
