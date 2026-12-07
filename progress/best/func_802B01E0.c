typedef struct { s32 a; s32 b; s32 c; } Tri;
extern Tri D_80326630[4];
extern f32 D_80340F1C;
extern f32 D_80340F20;

s32 func_802B01E0(s32 arg0, f32 arg1) {
    Tri sp8[4];
    s32 var_v1;
    Tri *src;
    Tri *dst;

    src = D_80326630;
    dst = sp8;
    do {
        *dst = *src;
        src++;
        dst++;
    } while (src != D_80326630 + 4);
    var_v1 = (s32)(-1.0 * ((f64)(D_80340F1C * arg1 * D_80340F20) + 0.5));
    if (var_v1 >= 0xC) {
        do {
            var_v1 -= 0xC;
        } while (var_v1 >= 0xC);
    }
    if (var_v1 < 0) {
        do {
            var_v1 += 0xC;
        } while (var_v1 < 0);
    }
    return ((s32 *)sp8)[var_v1];
}
