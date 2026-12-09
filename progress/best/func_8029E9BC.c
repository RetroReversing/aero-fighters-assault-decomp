void func_8022A0D0(void *, f32, f32, f32);
void func_80302558(s32, void *, s32);
void func_803208E4(u8 *, s32, s32);
s32 func_803207A4(f32, u8 *, s32);
extern s32 D_803246D4;
extern s32 D_8033E63C;

u8 func_8029E9BC(u8 *arg0, s32 arg1, f32 arg2) {
    u8 sp2F;
    void *sp20;
    s32 i;
    f32 temp;
    u8 *p;

    sp2F = 1;
    sp20 = arg0 + 0x80;
    func_8022A0D0(sp20, 0.0f, *(f32 *)(arg0 + 0x100) * arg2, 0.0f);
    if (*(f32 *)(arg0 + 0x58) < *(f32 *)(arg0 + 0x5C)) {
        func_803207A4(arg2, arg0, 0);
        func_803208E4(arg0, 0, (s32)sp20);
        sp2F = 0;
    }
    func_80302558(D_8033E63C + 0x8F4, arg0 + 0x64, (s32)sp20);
    i = 2;
    temp = *(f32 *)(arg0 + 0x5C);
    p = arg0 + 8;
loop_3:
    if (*(f32 *)(p + 0x2F0) < temp) {
        *(s8 *)(arg0 + i + 0x2EC) = 1;
    } else {
        i -= 1;
        p -= 4;
        if (i >= 0) {
            goto loop_3;
        }
    }
    i = 0;
    p = arg0;
    do {
        if (*(u8 *)(p + 0x2EC) != 0) {
            *(f32 *)(arg0 + i * 4 + 0x308) = *(f32 *)(arg0 + i * 4 + 0x308) + arg2;
        }
        i += 1;
        p += 1;
    } while (i != 3);
    *(f32 *)(arg0 + 0x5C) = *(f32 *)(arg0 + 0x5C) + arg2;
    if (D_803246D4 != 0) {
        func_803208E4(arg0, D_803246D4, (s32)sp20);
    }
    return sp2F;
}
