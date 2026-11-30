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

M2C_UNK func_8020664C(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
M2C_UNK func_8022149C(M2C_UNK *);                   /* extern */
M2C_UNK func_80221B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_802297A8(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8022A848(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_802B4848(void *, f32);                 /* extern */
M2C_UNK func_802B4C6C(void *);                      /* extern */
M2C_UNK func_802B4F08(void *, s32);                 /* extern */
M2C_UNK func_802B5064(void *, f32);                 /* extern */
M2C_UNK func_802B5A88(void *, f32, f32);            /* extern */
M2C_UNK func_802B6664(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802B76F4(void *, f32);                 /* extern */
M2C_UNK func_802B7B80(void *, s32, s32);            /* extern */
M2C_UNK func_802B8B98(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802BAE3C(void *, s32);                 /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_802E6DAC(void *);                          /* extern */
s32 func_802E6E54(void *);                          /* extern */
M2C_UNK func_80302394(s32, void *);                 /* extern */
f32 func_80317D28(void *);                          /* extern */
f32 func_80318194(void *);                          /* extern */
f32 func_8031823C(void *);                          /* extern */
f32 func_803186F4(void *);                          /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

void func_802BCC34(u8 *arg0, s32 arg1, M2C_UNK arg2, u8 arg3) {
    M2C_UNK sp138;
    M2C_UNK spF8;
    M2C_UNK spB8;
    M2C_UNK sp78;
    M2C_UNK sp38;
    s32 sp30;
    void *temp_a1;
    u8 *temp_v0;

    func_8020664C(M2C_FIELD(arg0, s32 *, 0xC), 2, &sp138);
    func_8020664C(M2C_FIELD(arg0, s32 *, 0xC), 3, &spF8);
    math_mtx4Identity(&spB8);
    func_802D0154(&spB8, 0xBFC90FE0, 0x78);
    func_802297A8(&sp78, &sp138, &spB8);
    func_802297A8(&sp38, &sp78, &spF8);
    func_8022331C();
    func_8022A848(&sp138, 0x41800000, 0x43980000, 0x41800000, 224.0f);
    func_80221B2C(&sp138);
    math_mtx4Identity(&spF8);
    func_8022149C(&spF8);
    func_802233EC(0xC20FFF);
    func_802B4C6C(arg0);
    func_802B4F08(arg0, arg1);
    if (arg3 != 0) {
      f32 sp34;
        func_802B8B98(arg0, &sp38);
        func_802B5064(arg0, func_8031823C(M2C_FIELD(arg0, M2C_UNK **, 4)));
        func_802B6664(arg0, &sp38);
        do { sp30 = func_802E6DAC(M2C_FIELD(arg0, M2C_UNK **, 4)); } while (0);
        func_802B7B80(arg0, sp30, func_802E6E54(M2C_FIELD(arg0, M2C_UNK **, 4)));
        do { temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4); } while (0);
        temp_a1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
        sp34 = M2C_FIELD(temp_a1, f32 (**)(void *, void *), 0x7C)(M2C_FIELD(temp_a1, s16 *, 0x78) + temp_v0, temp_a1);
        func_802B5A88(arg0, sp34, func_803186F4(M2C_FIELD(arg0, M2C_UNK **, 4)));
        func_802B76F4(arg0, func_80318194(M2C_FIELD(arg0, M2C_UNK **, 4)) * 2.0f);
        func_802B4848(arg0, func_80317D28(M2C_FIELD(arg0, M2C_UNK **, 4)));
        func_802BAE3C(arg0, arg1);
    } else {
        func_80302394(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, arg0 + 0x22C);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x78) & 1)) {
        func_80302394(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, arg0 + 0x22C);
    }
    func_8021EC9C();
    func_802230E4();
    func_8022337C();
}
