s32 uvGfxStatePush(void);
s32 uvGfxStatePop(void);
s32 uvGfxStateClearFlags(s32);
s32 func_802B8708(void *, f32, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, s32);
s32 emitQuadPoly(s32, s32, s32, s32, s32, s32, s32, s32);
f32 getStatCurrent(s32);
f32 getStatMax(s32);

void func_802B4C6C(void *arg0) {
    f32 cur;
    f32 max;
    f32 ratio;
    f32 tmp;

    if ((*(s32 *)((char *)arg0 + 0x78)) & 8) {
        uvGfxStatePush();
        uvGfxStateClearFlags(0x400000);
        if ((*(s32 *)((char *)arg0 + 0x78)) & 0x2000) {
            max = getStatMax(*(s32 *)((char *)(*(void **)arg0) + 0x6F00));
            tmp = getStatCurrent(*(s32 *)((char *)(*(void **)arg0) + 0x6F00));
            if (tmp < 0.0f) {
                cur = 0.0f;
            } else {
                cur = tmp;
            }
        } else {
            cur = 0.0f;
            max = 1.0f;
        }
        ratio = cur / max;
        if ((ratio <= 0.02f) && (cur > 0.0f)) {
            ratio = 0.02f;
        }
        func_802B8708(arg0, ratio, 0x16, 0xD3, 0x72, 7, 0.0f, 1.0f, 0.0f, 150.0f / 255.0f, 0.0f, 0.0f, 0.0f, 150.0f / 255.0f, 2);
        emitQuadPoly(0x17, 0xD9, 0x89, 0xDD, 0xC, 0x11, 0xA5, 0x96);
        if ((*(s32 *)((char *)arg0 + 0x78)) & 0x1000) {
            max = getStatMax(*(s32 *)((char *)(*(void **)arg0) + 0x6FBC));
            tmp = getStatCurrent(*(s32 *)((char *)(*(void **)arg0) + 0x6FBC));
            if (tmp < 0.0f) {
                cur = 0.0f;
            } else {
                cur = tmp;
            }
        } else {
            cur = 0.0f;
            max = 1.0f;
        }
        ratio = cur / max;
        if ((ratio <= 0.02f) && (cur > 0.0f)) {
            ratio = 0.02f;
        }
        func_802B8708(arg0, ratio, 0xB7, 0xD3, 0x72, 7, 0.0f, 1.0f, 0.0f, 150.0f / 255.0f, 0.0f, 0.0f, 0.0f, 150.0f / 255.0f, 1);
        emitQuadPoly(0xB7, 0xD9, 0x129, 0xDD, 0xA5, 0x11, 0xC, 0x96);
        uvGfxStatePop();
    }
}
