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

M2C_UNK func_8021CEF8(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_8021E66C(M2C_UNK);                     /* extern */
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_8021E83C(M2C_UNK *);                       /* extern */
M2C_UNK func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
M2C_UNK func_8022149C(M2C_UNK *);                   /* extern */
M2C_UNK func_80221B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022A848(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_802CE2E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_802CEB1C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_802CEC3C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_802CED5C();                            /* extern */
s32 func_80309D2C();                                /* extern */
M2C_UNK func_80309D6C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK *D_80324614;
extern M2C_UNK D_80324618;
extern M2C_UNK D_80324630;
extern M2C_UNK D_8032463C;
extern M2C_UNK D_80324648;
extern M2C_UNK D_8032464C;
extern M2C_UNK D_80324658;
extern M2C_UNK D_80324664;
extern M2C_UNK D_80324670;
extern M2C_UNK D_80324680;
extern M2C_UNK D_80324690;
extern M2C_UNK D_803246A0;
extern M2C_UNK D_803246B0;
extern M2C_UNK D_803246C0;
extern u8 D_8032AA80;
extern s32 D_803406A0;
extern u8 D_80348B98;

void func_8029DF08(void *arg0) {
    M2C_UNK sp88;
    M2C_UNK sp48;
    u8 sp47;
    M2C_UNK sp24;
    u8 temp_t8;

    sp47 = D_8032AA80;
    if (func_80309D2C() != 0) {
        func_8021CEF8(4, 3, 0, 0, 0);
    }
    func_8022331C();
    func_8022A848(&sp88, 0x41800000, 0x43980000, 0x41800000, 224.0f);
    func_80221B2C(&sp88);
    math_mtx4Identity(&sp48);
    func_8022149C(&sp48);
    func_802233EC(0x04C20000);
    func_8021E66C(0);
    temp_t8 = M2C_FIELD(arg0, u8 *, 0xB4);
    switch (temp_t8) {
    case 1:
        func_802CEC3C(&D_80324618, 0xFF, 0xFF, 0xFF, 0xFF);
        func_802CEB1C(D_80324614, 0, 0xFF, 0, 0xFF);
        func_80309D6C(0, 0, 0, 0x80);
        break;
    case 2:
        if ((sp47 == 3) || (sp47 == 0xB)) {
            func_80309D6C(0xFF, 0xFF, 0xFF, 0xFF);
        }
        func_802CEC3C(&D_80324630, 0xFF, 0xFF, 0xFF, 0xFF);
        if ((M2C_FIELD(arg0, f32 *, 0x1C) < 11.0f) && ((s32) D_80348B98 > 0)) {
            func_802CED5C();
            update_rgba(0, 0xFF, 0, 0xFF);
            func_8021E87C(func_802CE2E0(&D_8032463C, 0, 0x140), 0x7D, &D_8032463C);
            func_8023072C(&sp24, &D_80324648, 0xA - (s32) M2C_FIELD(arg0, f32 *, 0x1C));
            func_8021E87C(func_802CE2E0(&sp24, 0, 0x140), 0x70, &sp24);
            update_rgba(0, 0x80, 0, 0xFF);
            M2C_FIELD(arg0, u8 *, 0xB6) = (u8) D_80348B98;
            func_8023072C(&sp24, &D_8032464C, D_80348B98 & 0xFF);
            func_8021E87C(0x121 - func_8021E83C(&sp24), 0x41, &sp24);
        } else {
            M2C_FIELD(arg0, u8 *, 0xB4) = 5U;
        }
        func_802CEB1C(D_80324614, 0, 0xFF, 0, 0xFF);
        break;
    case 3:
        func_802CEC3C(&D_80324658, 0xFF, 0xFF, 0xFF, 0xFF);
        func_802CEB1C(D_80324614, 0, 0xFF, 0, 0xFF);
        break;
    case 5:
        if ((sp47 == 3) || (sp47 == 0xB)) {
            func_80309D6C(0xFF, 0xFF, 0xFF, 0xFF);
        } else {
            func_80309D6C(0, 0, 0, 0x80);
        }
        func_802CEC3C(&D_80324664, 0xFF, 0xFF, 0xFF, 0xFF);
        func_802CEB1C(D_80324614, 0, 0xFF, 0, 0xFF);
        break;
    case 6:
        func_802CEC3C(&D_80324670, 0xFF, 0xFF, 0xFF, 0xFF);
        func_802CEB1C(&D_80324680, 0, 0xFF, 0, 0xFF);
        break;
    case 7:
        func_802CEC3C(&D_80324690, 0xFF, 0xFF, 0xFF, 0xFF);
        func_802CEB1C(&D_803246A0, 0, 0xFF, 0, 0xFF);
        break;
    case 8:
        func_802CEC3C(&D_803246B0, 0xFF, 0xFF, 0xFF, 0xFF);
        func_802CEB1C(&D_803246C0, 0, 0xFF, 0, 0xFF);
        break;
    }
    func_8022337C();
    func_8021EC9C();
    if (func_80309D2C() != 0) {
        func_8021CEF8(4, 3, D_803406A0, D_803406A0, 0);
    }
}
