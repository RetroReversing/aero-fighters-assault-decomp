typedef struct { s32 v[12]; } Tbl;
extern Tbl D_80326630;
extern f32 D_80340F1C;
extern f32 D_80340F20;

s32 func_802B01E0(s32 arg0, f32 arg1) {
    Tbl t;
    s32 i;

    t = D_80326630;
    i = (s32)(((f64)(D_80340F1C * arg1 * D_80340F20) + 0.5) * -1.0);
    while (i >= 12) {
        i -= 12;
    }
    while (i < 0) {
        i += 12;
    }
    return t.v[i];
}
