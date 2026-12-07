extern void func_80231A24(void *, u8, f64, f64);
extern void func_8021B6D4(s32, s32, void *);
extern void func_8022A210(void *, f32, f32, f32);
extern void copy_matrix(void *, void *);
extern void func_8031C4E8(void *, s32);
extern u8 D_8032B640[];

void func_80315224(u8 *arg0) {
    s32 once;
  f32 lit_255p0;
  f32 lit_1p0;
  f32 lit_0p0;
    f32 sp34[15];
    f32 temp;
    f32 one;
    f32 zero;
    void **v;

    func_80231A24(D_8032B640, *(u8 *)(arg0 + 0xDB9), (f64) *(f32 *)(arg0 + 0xDBC), (f64) *(f32 *)(arg0 + 0xDC0));
    if (*(u8 *)(arg0 + 0xDB9) == 1) {
        if (*(f32 *)(arg0 + 0xDC0) < *(f32 *)(arg0 + 0xDBC)) {
            *(f32 *)(arg0 + 0xDBC) = 0.0f;
            *(f32 *)(arg0 + 0xDD0) = 0.0f;
            *(u8 *)(arg0 + 0xDB9) = 2;
            *(f32 *)(arg0 + 0xDC0) = 4.75f;
            func_8021B6D4(*(s32 *)(arg0 + 4), 0, sp34);
            lit_255p0 = 255.0f;
            lit_1p0 = 1.0f;
            lit_0p0 = 0.0f;
            func_8022A210(sp34, 0.5f, 0.5f, 0.5f);
            temp = lit_255p0;
            one = lit_1p0;
            zero = lit_0p0;
            *(s16 *)(arg0 + 0xE72) = (s16) (temp * one);
            *(s16 *)(arg0 + 0xE78) = (s16) (one * temp);
            *(s16 *)(arg0 + 0xE74) = (s16) (zero * temp);
            *(s16 *)(arg0 + 0xE76) = (s16) (zero * temp);
            copy_matrix(arg0 + 0xDF8, sp34);
            *(s8 *)(arg0 + 0xDF4 + 0xAC) = 1;
            func_8031C4E8(arg0 + 0xDF4, 0x40400000);
            v = *(void ***)(arg0 + 0xEA4);
            ((void (*)(void *, s32, s32))(*(s32 *)((s8 *)v + 0x24)))((void *)(*(s16 *)((s8 *)v + 0x20) + arg0 + 0xDF4), 3, 0x3EA8F5C3);
            v = *(void ***)(arg0 + 0xEA4);
            ((void (*)(void *, s32))(*(s32 *)((s8 *)v + 0x1C)))((void *)(*(s16 *)((s8 *)v + 0x18) + arg0 + 0xDF4), 0);
        }
    } else {
shared_tail:
        if (*(u8 *)(arg0 + 0xDB9) != 2) {
            return;
        }
        if (*(f32 *)(arg0 + 0xDC0) < *(f32 *)(arg0 + 0xDBC)) {
            *(s8 *)(arg0 + 0x19B) = 1;
            *(f32 *)(arg0 + 0x4C) = 0.0f;
        }
    }
    do { once = 0; } while (0);
    if (once) goto shared_tail;
}
