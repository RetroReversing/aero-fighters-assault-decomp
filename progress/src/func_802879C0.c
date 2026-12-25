extern f32 D_8033E914;
extern f32 D_8033E918[];
extern f32 D_8033E91C;

void setObjScale(s8 *arg0, f32 arg1);

s32 func_802879C0(s8 *arg0, s32 arg1, f32 arg2) {
    s32 alive;
    f32 in;
    f32 out;
    f32 t;
    f32 x;
    f32 y;
    f32 r;
    f32 g;
    f32 b;
    f32 a;

    in = 1.0f;
    out = 1.0f;
    alive = 1;
    t = *(f32 *)(arg0 + 0x64) * *(f32 *)(arg0 + 0x68);
    if ((t > 1.0f) | (t < 1.0f) | (t == 1.0f)) {
    }
    if (*(u8 *)(arg0 + 4) != 0) {
        if (t < 0.5f) {
            x = 1.0f;
        } else {
            x = 2;
            x *= 1.0f - t;
        }
        out = x;
    }
    if (*(u8 *)(arg0 + 5) != 0) {
        if (t < 0.25f) {
            y = t * 4;
        } else {
            y = 1.0f;
        }
        in = y;
    }
    if (*(u8 *)(arg0 + 6) != 0) {
        *(s16 *)(arg0 + 0xE2) = (1.0f - t) * 255.0f;
        *(s16 *)(arg0 + 0xE4) = (1.0f - t) * 255.0f;
        *(s16 *)(arg0 + 0xE6) = (1.0f - t) * 255.0f;
        *(s16 *)(arg0 + 0xF6) = 3;
        *(f32 *)(arg0 + 0xF8) = 0.5f;
    } else {
        r = *(f32 *)(arg0 + 0x15C);
        g = *(f32 *)(arg0 + 0x160);
        b = *(f32 *)(arg0 + 0x164);
        a = *(f32 *)(arg0 + 0xC);
        *(s16 *)(arg0 + 0xE2) = r * 255.0f;
        *(s16 *)(arg0 + 0xE4) = g * 255.0f;
        *(s16 *)(arg0 + 0xE6) = b * 255.0f;
        *(s16 *)(arg0 + 0xE8) = a * 255.0f;
        *(s16 *)(arg0 + 0xF6) = 1;
    }
    if (*(u8 *)(arg0 + 7) != 0) {
        *(s16 *)(arg0 + 0xE8) = *(f32 *)(arg0 + 0xC) * 255.0f;
    } else {
        *(s16 *)(arg0 + 0xE8) = ((in < out) ? in : out) * 255.0f;
    }
    if (*(u8 *)(arg0 + 8) != 0) {
        *(f32 *)(arg0 + 0x10) = *(f32 *)(arg0 + 0x14) * arg2 + *(f32 *)(arg0 + 0x10);
        setObjScale(arg0, *(f32 *)(arg0 + 0x10));
        if (*(f32 *)(arg0 + 0x68) <= *(f32 *)(arg0 + 0x60) * D_8033E914) {
            *(f32 *)(arg0 + 0xC) = 6.0f * t;
        } else {
            *(f32 *)(arg0 + 0xC) = D_8033E918[0] * (D_8033E91C - t);
        }
    }
    *(f32 *)(arg0 + 0x68) = *(f32 *)(arg0 + 0x68) + arg2;
    if (*(f32 *)(arg0 + 0x60) <= *(f32 *)(arg0 + 0x68)) {
        alive = 0;
    }
    return alive;
}
