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

void func_8028E18C();
void func_8028E1D0();
void func_8028ECA4();
s16 func_8028FAFC();
void func_8029166C();
void func_802916C8();
void func_80291724();
void func_802917CC();
void func_80291800(void *, f32); /* matched callee */
void func_8029180C();
s32 func_802AED18();
void func_802CF1FC(f32, f32, f32, s32, s32, s32, void *); /* matched callee */
f64 func_80207130();
s32 func_80231A24();
s32 func_8028E0E0(s32, f32, u8);                /* extern */
s32 func_8029022C();
s32 func_80290294();
s32 func_802903BC();
s32 func_802903F4(s32, f32, s32);               /* extern */
s32 func_802909F4();
s32 func_802F8ABC();
s32 func_80303894();
s32 func_803048F0();
extern char D_80328C1C[];
extern char D_80328C40[];
extern s32 D_8032AA74;
extern f32 D_803445F8;

s32 func_802F8CD0(void *arg0, u8 *arg1) {
    s32 sp6C;
    void *sp3C;
    f32 temp_a3;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 temp_v0_2;
    s32 temp_s2;
    s32 temp_t4;
    s32 temp_v0;
    s8 var_v0;
    u8 temp_a2;
    void *temp_a0;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_a2 = M2C_FIELD(arg1, u8 *, 0);
    temp_s2 = D_8032AA74;
    switch (temp_a2) {
    case 2:
        M2C_FIELD(arg0, s8 *, 0xA) = 0;
        return 0;
    case 3:
        M2C_FIELD(arg0, s16 *, 8) = (s16) M2C_FIELD(arg1, s16 *, 4);
        temp_fv1 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        M2C_FIELD(arg0, f32 *, 0) = temp_fv1;
        M2C_FIELD(arg0, f32 *, 0x18) = temp_fv1;
        return 0;
    case 4:
        temp_fv1_2 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, f32 *, 0) = temp_fv1_2;
        M2C_FIELD(arg0, f32 *, 4) = temp_fv1_2;
    case 0:
    case 1:
    case 14:
    case 28:

        return 1;
    case 5:
        func_802917CC(temp_s2 + 0x20);
        {
return 1;
}
    case 6:
        func_802CF1FC(M2C_BITWISE(f32, M2C_FIELD(arg1, s16 *, 4)), M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_BITWISE(s32, (D_803445F8 * M2C_FIELD(arg1, f32 *, 0x10))), M2C_BITWISE(s32, (D_803445F8 * M2C_FIELD(arg1, f32 *, 0x14))), M2C_BITWISE(s32, (D_803445F8 * M2C_FIELD(arg1, f32 *, 0x18))), &sp6C);
        func_802916C8(temp_s2 + 0x20, (s32) &sp6C);
        {
return 1;
}
    case 7:
        func_80291724(temp_s2 + 0x20);
        {
return 1;
}
    case 8:
        func_803048F0(temp_a2);
        /* fallthrough */
    case 9:
        func_8029166C(temp_s2 + 0x20, M2C_FIELD(arg1, u8 *, 7));
        {
return 1;
}
    case 10:
        func_80291800(temp_s2 + 0x20, M2C_BITWISE(f32, M2C_FIELD(arg1, s16 *, 4)));
        {
return 1;
}
    case 11:
        func_8029180C(temp_s2 + 0x20, (s8) M2C_FIELD(arg1, u8 *, 7));
        {
return 1;
}
    case 12:
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        temp_ft0 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, s32 **, 0x40) = (void *) (arg1 + 4);
        M2C_FIELD(arg0, f32 *, 0x18) = temp_ft0;
        {
return 1;
}
    case 13:
        M2C_FIELD(arg0, s8 *, 0x1C) = 1;
        temp_ft1 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, s32 **, 0x44) = (void *) (arg1 + 4);
        M2C_FIELD(arg0, f32 *, 0x20) = temp_ft1;
        {
return 1;
}
    case 15:
        M2C_FIELD(arg0, s8 *, 0x2D) = 1;
        temp_ft2 = (f32) func_80207130(0, temp_a2);
        M2C_FIELD(arg0, s32 **, 0x50) = (void *) (arg1 + 4);
        M2C_FIELD(arg0, f32 *, 0x30) = temp_ft2;
        {
return 1;
}
    case 16:
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
        func_8028E1D0(temp_s2 + 0x78, temp_s2);
        {
return 1;
}
    case 17:
        M2C_FIELD(arg0, s8 *, 0x34) = 0;
        func_8028ECA4(temp_s2 + 0x78);
        {
return 1;
}
    case 18:
        func_8028E0E0(temp_s2 + 0x78, (f32) (func_80207130(0, temp_a2) - (f64) M2C_FIELD(arg0, f32 *, 4)), M2C_FIELD(arg1, u8 *, 7));
        {
return 1;
}
    case 19:
        func_8028E18C(temp_s2 + 0x78, M2C_FIELD(arg1, u8 *, 7));
        {
return 1;
}
    case 20:
        func_802903F4(temp_s2 + 0x78, (f32) (func_80207130(0, temp_a2) - (f64) M2C_FIELD(arg0, f32 *, 0)), (s32) M2C_FIELD(arg1, s16 *, 4));
        {
return 1;
}
    case 22:
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, s16 *, 4);
        {
return 1;
}
    case 23:
        temp_a3 = M2C_FIELD(arg1, f32 *, 8);
        func_802903BC(temp_s2 + 0x78, M2C_FIELD(arg1, s16 *, 4), (s16) (M2C_BITWISE(s32, temp_a3) >> 0x10), M2C_BITWISE(s16, temp_a3));
        {
return 1;
}
    case 24:
        func_80290294(temp_s2 + 0x78, M2C_FIELD(arg0, u8 *, 0x60), (s16) M2C_FIELD(arg1, u8 *, 0x1D), M2C_FIELD(arg1, u8 *, 0x1C), arg1 + 4);
        {
return 1;
}
    case 21:
        temp_t4 = (s32) M2C_FIELD(arg1, s16 *, 4);
        func_8029022C(temp_s2 + 0x78, (s16) (temp_t4 >> 0x10), temp_t4 & 0xFF);
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) func_80207130(0);
        {
return 1;
}
    case 25:
        M2C_FIELD(arg0, s8 *, 0x2C) = 1;
        M2C_FIELD(arg0, s32 **, 0x4C) = (void *) (arg1 + 4);
        func_802F8ABC(arg0, temp_a2);
        func_80303894(temp_s2 + 0x6B8, 0, 0, 0);
        {
return 1;
}
    case 26:
        temp_v0 = func_802AED18((void *) temp_s2);
        if (temp_v0 != 0) {
            temp_a0 = temp_s2 + 0x78;
            sp3C = temp_a0;
            temp_v0_2 = func_8028FAFC(temp_a0);
            if (temp_v0_2 != 1) {
                if (temp_v0_2 != 2) {
                    if (temp_v0_2 != 6) {

                    } else {
                        temp_v0_3 = M2C_FIELD(temp_v0, s32 **, 0x6C);
                        M2C_FIELD(temp_v0_3, s32 (**)(s32, s32, s32), 0x44)(M2C_FIELD(temp_v0_3, s16 *, 0x40) + temp_v0, temp_s2, (s32) M2C_FIELD(arg1, s16 *, 4));
                    }
                } else {
                    temp_v0_4 = M2C_FIELD(temp_v0, s32 **, 0x6C);
                    M2C_FIELD(temp_v0_4, s32 (**)(s32, s32, s32), 0x44)(M2C_FIELD(temp_v0_4, s16 *, 0x40) + temp_v0, temp_s2, (s32) M2C_FIELD(arg1, s16 *, 4));
                }
            } else {
                func_802909F4(temp_a0, temp_s2, (s32) M2C_FIELD(arg1, s16 *, 4));
            }
        } else {
            func_80231A24(D_80328C1C);
        }
        {
return 1;
}
    case 27:
        var_v0 = 0;
        if (M2C_FIELD(arg1, s16 *, 4) != 0) {
            var_v0 = 1;
        }
        M2C_FIELD(arg0, s8 *, 0xB) = var_v0;
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 8);
        {
return 1;
}
    default:
        func_80231A24(D_80328C40, temp_a2, temp_a2);
        {
return 1;
}
    }
}
