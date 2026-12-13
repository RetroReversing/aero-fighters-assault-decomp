s32 func_8021ACB0(s32, s32);
s32 func_8021B4B0(s32, s32, s32 *);
s32 func_8021B6D4(s32, f32, s32 *);
s32 func_8021BAE0(s32);
s32 func_80223FC4(s32, s32);
s32 func_8022A0D0(s32 *, s32, s32, f32);
s32 func_802B183C(s32);
s32 func_802CA0CC(void *);
s32 func_802CB998(void *, s32);
s32 func_802CBF18(void *);
u8 func_802CD1F4(void *, s32);
s32 func_802D0154(s32 *, f32, s32);
s32 math_mtx4Identity(s32 *);
extern s32 D_80327680;
extern s32 D_80327690;
extern s8 D_8032AA80;
extern u8 D_8032AA84;

u8 func_802CBF94(u8 *arg0) {
    u8 spAF;
    u8 spAE;
    s32 sp6C[16];
    s32 sp68;

    spAF = 1;
    if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0)) {
        spAF = *(arg0 + 0x1B);
        switch (spAF) {
        case 0:
            *(arg0 + 0x84) = 1;
            break;
        case 1:
            *(arg0 + 0x84) = 2;
            break;
        case 2:
            *(arg0 + 0x84) = 3;
            break;
        case 3:
            *(arg0 + 0x84) = 4;
            break;
        case 4:
            break;
        }
        D_8032AA80 = 0xD;
        D_8032AA84 = *(arg0 + 0x84);
        spAF = 0;
    } else if (func_80223FC4(0, 0x4000) != 0) {
        func_8021BAE0(*(s32 *)(arg0 + 0x78));
        func_802B183C(*(s32 *)(arg0 + 8));
        func_802CA0CC(arg0);
    } else {
        spAE = *(arg0 + 0x1B);
        func_802CB998(arg0, 1);
        if (spAE != *(arg0 + 0x1B)) {
            s32 sp28[16];
            sp68 = *(s32 *)((s8 *)&D_80327680 + (*(arg0 + 0x1B) * 4));
            *(f32 *)(arg0 + 0x80) = (f32) *(s32 *)((s8 *)&D_80327690 + (*(arg0 + 0x1B) * 4));
            func_8021B6D4(*(s32 *)(arg0 + 0x78), 0.0f, sp28);
            func_8021ACB0(*(s32 *)(arg0 + 0x78), 0xFFFF);
            func_8021ACB0(*(s32 *)(arg0 + 0x78), sp68);
            func_8021B4B0(*(s32 *)(arg0 + 0x78), 0, sp28);
            func_802CBF18(arg0);
        }
        math_mtx4Identity(sp6C);
        func_8022A0D0(sp6C, 0, 0x43C80000, *(f32 *)(arg0 + 0x80));
        func_802D0154(sp6C, *(f32 *)arg0 / (f32)(s32)2, 0x7A);
        func_8021B4B0(*(s32 *)(arg0 + 0x78), 0, sp6C);
    }
    if (spAF == 0) {
        func_8021BAE0(*(s32 *)(arg0 + 0x78));
        *(s32 *)(arg0 + 0x78) = 0xFFFF;
        func_802B183C(*(s32 *)(arg0 + 8));
        spAF = func_802CD1F4(arg0, 8);
    }
    return spAF;
}
