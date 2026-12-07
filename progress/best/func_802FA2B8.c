f64 func_80207130(s32);
s32 func_80231A24(void *, s16, s16, void *);
f32 func_802F91CC(s32, s16, s16, void *);
extern s32 D_80328E04;

f32 func_802FA2B8(u8 *arg0, s16 arg1, f32 unused_parameter) {
    u8 *v1;
    s32 i;
    s16 a2;
    f32 sp1C;

    v1 = arg0;
    a2 = -1;
    i = 0;
loop_1:
    if (arg1 == *(s16 *)(v1 + 8)) {
        a2 = i;
    } else {
        i += 1;
        v1 += 2;
        if (i != 2) {
            goto loop_1;
        }
    }
    if (a2 == -1) {
        func_80231A24(&D_80328E04, arg1, a2, arg0);
        return -1.0f;
    }
    sp1C = func_802F91CC(*(s32 *)(arg0 + a2 * 4), arg1, a2, arg0);
    return (f32)(func_80207130(0) - (f64)sp1C);
}
