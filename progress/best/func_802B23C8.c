extern f32 D_80341210;
extern f32 D_80341214;
extern f32 D_80341218;
f32 func_8023499C(void);
void func_8022A0D0(f32 *, f32, f32, f32);
void func_802AB22C(s32, void *);
void func_802B3EE4(void *, s32);
void func_802B43FC(void *, s32, f32, f32, f32);
void func_802B4438(void *, s32);
void func_802B4464(void *, s32);
void func_802D0154(f32 *, s32, s32);
void func_80302900(s32);
void func_80302908(s32, s32, f32, f32);
void func_803029FC(s32);
void func_80318C1C(void *, s32);
void func_80318F88(void *, f32);
void math_mtx4Identity(f32 *);

void func_802B23C8(u8 *arg0) {
    f32 mtx[16];
    f32 spB4;
    f32 f0;
    f32 f1;
    f32 f2;
    s32 i;
    u8 *s1;
    u8 *s0;

    spB4 = D_80341210 * (f32)arg0[0xEDAC];
    i = arg0[0xEDAC] * 5;
    if (i < i + 5) {
        s1 = arg0 + i * 0x6A0;
        s0 = s1 + 0x5C8;
        do {
            f0 = (func_8023499C() - 0.5f) * 2.0f * 2000.0f;
            f1 = (func_8023499C() - 0.5f) * 2.0f * 2000.0f;
            f2 = func_8023499C() * 600.0f;
            math_mtx4Identity(mtx);
            func_802D0154(mtx, 0x3FA0D980, 0x7A);
            func_8022A0D0(mtx, f0, f1, f2);
            func_802B3EE4(s0, 0x88);
            ((void (*)(void *, s32))(*(s32 **)(s1 + 0x768))[0xAC / 4])(s1 + 0x5C8 + *(s16 *)(*(u8 **)(s1 + 0x768) + 0xA8), 1);
            func_802B43FC(s0, 0, mtx[12], mtx[13], mtx[14]);
            func_802B43FC(s0, 1, 0.0f, 0.0f, 300.0f);
            func_80318C1C(s0, 0);
            ((void (*)(void *, s32))(*(s32 **)(s1 + 0x768))[0xB4 / 4])(s1 + 0x5C8 + *(s16 *)(*(u8 **)(s1 + 0x768) + 0xB0), 5);
            func_80318F88(s0, 15.0f);
            func_802B4438(s0, 1);
            func_802B4464(s0, 0);
            func_802AB22C(*(s32 *)(arg0 + 0x14), s0);
            i++;
            s1 += 0x6A0;
            s0 += 0x6A0;
            spB4 += D_80341214;
        } while (i < arg0[0xEDAC] * 5 + 5);
    }
    func_80302900(*(s32 *)(arg0 + 0x14) + 0x8F4);
    func_80302908(*(s32 *)(arg0 + 0x14) + 0x8F4, 0x3B, D_80341218, 1.0f);
    func_80302908(*(s32 *)(arg0 + 0x14) + 0x8F4, 0x88, D_80341218, 1.0f);
    func_803029FC(*(s32 *)(arg0 + 0x14) + 0x8F4);
}
