extern u8 D_8032AA80;
extern s32 D_80348B50;
extern u8 D_80348B9B;
extern s32 D_80326030;
f32 func_80222E50(void);
s16 func_8030A438();
void *func_802A8C48(void *);
void func_802E53B0(void *);
void func_80224CA8(s32);
void func_80320C88(void);
void func_802D71AC(void);
void func_80317CF8(void);
void func_802D1AD0(void);
void func_802E4E24(void *, s32, s32);
s32 func_802FB134(void *, s32);
u8 func_802FC87C(void *, s32);
s32 func_802FC8CC(void *, s32);
void func_80318C14(void *, s32);
void func_80318E14(void *, s32);
void func_802E756C(void *, s32);
void func_802BBE70(void *, void *, void *, s32);
void func_802BCE4C(void *, s32);
s32 func_802CD7A8(void *, s32);
s32 func_802CD7B8(void *, s32);
void func_802E7DA0(void *, s32);
void func_802E790C(void *, s32);
void func_802AFFF8(void *, f32);
void func_80231A24(void *);

void func_802A9B84(u8 *arg0_in) {
  u8 * arg0;
    void *sp24;
    void *sp20;
    void *t;
    s32 sp30;
    s32 r;
    f32 f;
    f32 six;
  arg0 = arg0_in;

    six = 6.0f;
    *(s32 *)(arg0 + 0x32A4) = 3;
    *(s8 *)(arg0 + 0x32B8) = 0;
    f = func_80222E50();
    *(f32 *)(arg0 + 0x32B0) = f;
    *(f32 *)(arg0 + 0x32A8) = f;
    *(s8 *)(arg0 + 0x3628) = 0;
    *(s8 *)(arg0 + 0x8A8) = 0;
    *(f32 *)(arg0 + 0x32B4) = six;
    if (*(u8 *)(arg0 + 0x3344) != 0) {
        s16 *temp;
        temp = (s16 *)(arg0 + 0x362A);
        *temp = func_8030A438();
    }
    t = *(void **)(arg0 + 0x65FC);
    if (t == NULL) {
        t = func_802A8C48(arg0);
        *(void **)(arg0 + 0x65FC) = t;
    }
    ((void (*)(void *, void *, f32))(*(s32 **)((s8 *)t + 0x6C))[9])((s8 *)t + *(s16 *)((s8 *)*(void **)((s8 *)t + 0x6C) + 0x20), arg0, *(f32 *)(arg0 + 0x32A8));
    func_80320C88();
    func_802D71AC();
    func_80317CF8();
    func_802D1AD0();
    sp24 = arg0 + 0x365C;
    func_802E53B0(sp24);
    sp20 = arg0 + 0x4E3C;
    func_802E53B0(sp20);
    func_80224CA8(6);
    if ((s32)D_8032AA80 < 0x10) {
        if (D_8032AA80 == 0xC) {
            func_802E4E24(sp24, func_802FC87C(arg0 + 0x340C, 1), 1);
            func_80318E14(sp24, func_802FC8CC(arg0 + 0x340C, 1) & 0xFFFF);
        } else {
            if (*(u8 *)(arg0 + 0x3344) != 0) {
                *(s16 *)(arg0 + 0x362A) = func_8030A438();
                *(s32 *)((s8 *)&D_80348B50 + 4) = *(s32 *)((s8 *)&D_80348B50 + 0x54);
                func_802E4E24(sp24, *(u8 *)((s8 *)&D_80348B50 + 0x6C), 1);
            } else {
                func_802E4E24(sp24, func_802FB134(arg0 + 0x3350, 1), 1);
            }
            func_80318E14(sp24, (D_80348B9B + 1) & 0xFFFF);
        }
        func_80318C14(sp24, 0);
        func_802E756C(sp24, 1);
        if (D_8032AA80 == 0xC) {
            func_802BBE70(arg0 + 0x4B88, arg0, sp24, 0);
        } else {
            func_802BBE70(arg0 + 0x4B88, arg0, sp24, 0);
        }
        func_802BCE4C(arg0 + 0x4B88, 1);
        *(s32 *)(arg0 + 0x4E18) = 5;
        *(void **)(arg0 + 0x4E1C) = sp24;
    }
    if (D_8032AA80 == 0xC) {
        func_802E4E24(sp20, func_802FC87C(arg0 + 0x340C, 2), 1);
        func_802E756C(sp20, 1);
        func_80318E14(sp20, func_802FC8CC(arg0 + 0x340C, 2) & 0xFFFF);
        func_80318C14(sp20, 1);
        func_802BBE70(arg0 + 0x6368, arg0, sp20, 1);
        func_802BCE4C(arg0 + 0x6368, 1);
        *(s32 *)(arg0 + 0x65B4) = 5;
        *(void **)(arg0 + 0x4E1C) = sp24;
        if (func_802CD7A8(arg0 + 0x32BC, 2) == 0) {
            func_802E7DA0(sp24, 0x186A0);
        }
        if (func_802CD7A8(arg0 + 0x32BC, 3) == 0) {
            func_802E790C(sp24, 0x186A0);
        }
        if (func_802CD7B8(arg0 + 0x32BC, 2) == 0) {
            func_802E7DA0(sp20, 0x186A0);
        }
        if (func_802CD7B8(arg0 + 0x32BC, 3) == 0) {
            func_802E790C(sp20, 0x186A0);
        }
        r = func_802CD7A8(arg0 + 0x32BC, 1);
        switch (r) {
        case 0:
            sp30 = 0xE10;
            break;
        case 1:
            sp30 = 0x258;
            break;
        case 2:
            sp30 = 0x12C;
            break;
        default:
            break;
        }
        func_802AFFF8(arg0, (f32)sp30);
    }
    t = *(void **)(arg0 + 0x65FC);
    if (t != NULL) {
        ((void (*)(void *, void *, f32, void *))(*(s32 **)((s8 *)t + 0x6C))[19])((s8 *)t + *(s16 *)((s8 *)*(void **)((s8 *)t + 0x6C) + 0x48), arg0, *(f32 *)(arg0 + 0x32A8), sp24);
    } else {
        func_80231A24(&D_80326030);
    }
    *(s32 *)(arg0 + 0x7170) = 0;
}
