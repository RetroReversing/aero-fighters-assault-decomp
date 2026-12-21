extern s16 gFadeRampLut;
void func_8021CD80(f32 arg0) {
    f32 one = 1.0f;
    f32 zero = 0.0f;
    f32 k = 248.0f;
    s32 v0 = (s32)(arg0 * 255.0f);
    s16 *p = &gFadeRampLut;
    s32 v1 = 0;
    s32 i;
    f32 fa, fb, fv, fl;
    s32 t;
    do {
        i = v1;
        if (v0 >= 0xF9) v0 = 0xF8;
        fv = (f32)v0 / k;
        if (v1 >= 0xF9) i = 0xF8;
        fa = (f32)i / k;
        fl = fa - fv;
        if (fa < fv) fl = zero;
        if (fv == one) fl = zero; else fl = fl / (one - fv);
        t = (s32)(fl * 255.0f);
        *p = (t << 8) | t;
        i = v1 + 1;
        if (i >= 0xF9) i = 0xF8;
        fa = (f32)i / k;
        fl = fa - fv;
        if (fa < fv) fl = zero;
        if (fv == one) fl = zero; else fl = fl / (one - fv);
        v1 += 2;
        p += 2;
        t = (s32)(fl * 255.0f);
        *(p - 1) = (t << 8) | t;
    } while (v1 != 0x100);
}
