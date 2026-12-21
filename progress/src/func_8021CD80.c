extern u16 gFadeRampLut[256];

void func_8021CD80(f32 arg0) {
    s32 v0 = (s32)(arg0 * 255.0f);
    s32 i;
    s32 a0;
    f32 fv, fl;
    s32 t;

    for (i = 0; i < 256; i++) {
        s32 j = i;
        a0 = j;
        if (v0 > 248) v0 = 248;
        fv = (f32)v0 / 248.0f;
        if (j > 248) a0 = 248;
        fl = (f32)a0 / 248.0f - fv;
        if ((f32)a0 / 248.0f < fv) fl = 0.0f;
        if (fv == 1.0f) fl = 0.0f;
        else fl = fl / (1.0f - fv);
        t = (s32)(fl * 255.0f);
        gFadeRampLut[i] = (t << 8) | t;
    }
}
