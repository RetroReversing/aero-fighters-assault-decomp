f32 func_8023499C();
extern f32 D_8033EAE0;
extern f32 D_8033EAE4;

void func_80289BDC(u8 *arg0, f32 arg1) {
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    s32 i;
    u8 *p;
    u8 *s4;
    u8 *s5;
    u8 *s6;
    f32 t;
    void *obj;
    f32 r;

    u8 *old;
    *(f32 *)(arg0 + 0x188C) = arg1;
    t = arg1 * D_8033EAE0;
    p = arg0;
    i = 0;
    s4 = arg0 + 0x17D4;
    s5 = arg0 + 0x17D8;
    s6 = arg0 + 0x17DC;
    do {
        do { old = p; } while (0);
        obj = *(void **)(p + 0xE48);
        ((void (*)(void *, f32))*(void **)((s8 *)obj + 0x54))((s8 *)p + *(s16 *)((s8 *)obj + 0x50) + 0xD98, arg1);
        obj = *(void **)(p + 0xE48);
        ((void (*)(void *, f32))*(void **)((s8 *)obj + 0x6C))((s8 *)p + *(s16 *)((s8 *)obj + 0x68) + 0xD98, t);
        *(f32 *)s4 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * *(f32 *)(arg0 + 0x188C) * (__repair_pin_0 = 0.5f);
        *(f32 *)s5 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * *(f32 *)(arg0 + 0x188C) * (__repair_pin_0 = 0.5f);
        p = old + 0x1DC;
        s4 += 0xC;
        s5 += 0xC;
        *(f32 *)s6 = (func_8023499C(arg0) + (__repair_pin_0 = 0.5f)) * *(f32 *)(arg0 + 0x188C) * (__repair_pin_0 = 0.5f);
        i += 0xC;
        s6 += 0xC;
    } while (i < 0x3C);

    i = 0;
    p = arg0;
    s4 = arg0 + 0x184C;
    s5 = arg0 + 0x1850;
    s6 = arg0 + 0x1854;
    do {
        r = (func_8023499C() * (__repair_pin_1 = 15.0f)) + (__repair_pin_1 = 15.0f);
        *(f32 *)(p + 0x134) = r;
        *(f32 *)(p + 0x138) = r;
        *(f32 *)(p + 0x13C) = r;
        *(f32 *)s4 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * *(f32 *)(arg0 + 0x188C);
        *(f32 *)s5 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * *(f32 *)(arg0 + 0x188C);
        *(f32 *)s6 = *(f32 *)(arg0 + 0x188C) * func_8023499C();
        i += 0x258;
        p += 0x258;
        s4 += 0xC;
        s5 += 0xC;
        s6 += 0xC;
    } while (i != 0xBB8);

    *(f32 *)(arg0 + 0xCEC) = arg1;
    *(f32 *)(arg0 + 0xCF0) = arg1;
    *(f32 *)(arg0 + 0xCF4) = arg1;
    r = arg1 * D_8033EAE4;
    t = arg1 * 5.0f;
    *(f32 *)(arg0 + 0x1728) = r;
    *(f32 *)(arg0 + 0x172C) = r;
    *(f32 *)(arg0 + 0x1730) = r;
    *(f32 *)(arg0 + 0x44) = t;
    *(f32 *)(arg0 + 0x48) = t;
    *(f32 *)(arg0 + 0x4C) = t;
}
