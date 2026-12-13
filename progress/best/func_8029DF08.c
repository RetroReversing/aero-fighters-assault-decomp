#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

void func_8021CEF8(s32, s32, s32, s32, s32);
void func_8021E66C(s32);
void update_rgba(s32, s32, s32, s32);
s32 func_8021E83C(void *);
void func_8021E87C(s32, s32, void *);
void func_8021EC9C(void);
void func_8022149C(void *);
void func_80221B2C(void *);
void func_8022331C(void);
void func_8022337C(void);
void func_802233EC(s32);
void func_8022A848(void *, f32, f32, f32, f32);
void func_8023072C(void *, void *, s32);
s32 func_802CE2E0(void *, s32, s32);
void func_802CEB1C(void *, s32, s32, s32, s32);
void func_802CEC3C(void *, s32, s32, s32, s32);
void func_802CED5C(void);
s32 func_80309D2C(void);
void func_80309D6C(s32, s32, s32, s32);
void math_mtx4Identity(void *);
extern void *D_80324614;
extern s32 D_80324618;
extern s32 D_80324630;
extern s32 D_8032463C;
extern s32 D_80324648;
extern s32 D_8032464C;
extern s32 D_80324658;
extern s32 D_80324664;
extern s32 D_80324670;
extern s32 D_80324680;
extern s32 D_80324690;
extern s32 D_803246A0;
extern s32 D_803246B0;
extern s32 D_803246C0;
extern u8 D_8032AA80;
extern s32 D_803406A0;
extern u8 D_80348B98;

void func_8029DF08(u8 *arg0) {
    s32 sp88[16];
    s32 sp48[16];
    u8 sp47;
    u8 t;
    s32 sp24[6];

    sp47 = D_8032AA80;
    if (func_80309D2C() != 0) {
        func_8021CEF8(4, 3, 0, 0, 0);
    }
    func_8022331C();
    func_8022A848(&sp88, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(&sp88);
    math_mtx4Identity(&sp48);
    func_8022149C(&sp48);
    func_802233EC(0x04C20000);
    func_8021E66C(0);

    switch (arg0[0xB4]) {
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
        if ((*(f32 *)(arg0 + 0x1C) < 11.0f) && ((s32) D_80348B98 > 0)) {
            func_802CED5C();
            update_rgba(0, 0xFF, 0, 0xFF);
            func_8021E87C(func_802CE2E0(&D_8032463C, 0, 0x140), 0x7D, &D_8032463C);
            func_8023072C(&sp24, &D_80324648, 0xA - (s32) *(f32 *)(arg0 + 0x1C));
            func_8021E87C(func_802CE2E0(&sp24, 0, 0x140), 0x70, &sp24);
            update_rgba(0, 0x80, 0, 0xFF);
            t = D_80348B98;
            arg0[0xB6] = t;
            func_8023072C(&sp24, &D_8032464C, t & 0xFF);
            func_8021E87C(0x121 - func_8021E83C(&sp24), 0x41, &sp24);
        } else {
            arg0[0xB4] = 5;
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
