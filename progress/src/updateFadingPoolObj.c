extern f32 D_8033E914;
extern f32 D_8033E918[];
extern f32 D_8033E91C;

void setObjScale(s8 *obj, f32 scale);

/* Advances a fading pool object by dt. Fade progress comes from age over lifetime; colour, alpha and scale follow it. Returns 0 once the lifetime has run out, so the caller can expire the object. */
s32 updateFadingPoolObj(s8 *obj, s32 unused, f32 dt) {
    s32 alive;
    f32 fadeIn;
    f32 fadeOut;
    f32 progress;
    f32 outVal;
    f32 inVal;
    f32 tintR;
    f32 tintG;
    f32 tintB;
    f32 alpha;

    fadeIn = 1.0f;
    fadeOut = 1.0f;
    alive = 1;
    progress = *(f32 *)(obj + 0x64) * *(f32 *)(obj + 0x68);
    if ((progress > 1.0f) | (progress < 1.0f) | (progress == 1.0f)) {
    }
    if (*(u8 *)(obj + 4) != 0) {
        if (progress < 0.5f) {
            outVal = 1.0f;
        } else {
            outVal = 2;
            outVal *= 1.0f - progress;
        }
        fadeOut = outVal;
    }
    if (*(u8 *)(obj + 5) != 0) {
        if (progress < 0.25f) {
            inVal = progress * 4;
        } else {
            inVal = 1.0f;
        }
        fadeIn = inVal;
    }
    if (*(u8 *)(obj + 6) != 0) {
        *(s16 *)(obj + 0xE2) = (1.0f - progress) * 255.0f;
        *(s16 *)(obj + 0xE4) = (1.0f - progress) * 255.0f;
        *(s16 *)(obj + 0xE6) = (1.0f - progress) * 255.0f;
        *(s16 *)(obj + 0xF6) = 3;
        *(f32 *)(obj + 0xF8) = 0.5f;
    } else {
        tintR = *(f32 *)(obj + 0x15C);
        tintG = *(f32 *)(obj + 0x160);
        tintB = *(f32 *)(obj + 0x164);
        alpha = *(f32 *)(obj + 0xC);
        *(s16 *)(obj + 0xE2) = tintR * 255.0f;
        *(s16 *)(obj + 0xE4) = tintG * 255.0f;
        *(s16 *)(obj + 0xE6) = tintB * 255.0f;
        *(s16 *)(obj + 0xE8) = alpha * 255.0f;
        *(s16 *)(obj + 0xF6) = 1;
    }
    if (*(u8 *)(obj + 7) != 0) {
        *(s16 *)(obj + 0xE8) = *(f32 *)(obj + 0xC) * 255.0f;
    } else {
        *(s16 *)(obj + 0xE8) = ((fadeIn < fadeOut) ? fadeIn : fadeOut) * 255.0f;
    }
    if (*(u8 *)(obj + 8) != 0) {
        *(f32 *)(obj + 0x10) = *(f32 *)(obj + 0x14) * dt + *(f32 *)(obj + 0x10);
        setObjScale(obj, *(f32 *)(obj + 0x10));
        if (*(f32 *)(obj + 0x68) <= *(f32 *)(obj + 0x60) * D_8033E914) {
            *(f32 *)(obj + 0xC) = 6.0f * progress;
        } else {
            *(f32 *)(obj + 0xC) = D_8033E918[0] * (D_8033E91C - progress);
        }
    }
    *(f32 *)(obj + 0x68) = *(f32 *)(obj + 0x68) + dt;
    if (*(f32 *)(obj + 0x60) <= *(f32 *)(obj + 0x68)) {
        alive = 0;
    }
    return alive;
}
