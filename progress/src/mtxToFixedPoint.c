typedef struct {
    s16 hi[16];
    s16 lo[16];
} FixedMtx;
typedef union {
    FixedMtx m;
    long long align;
} Mtx;
void debugPrintf(char *, ...);
void storeDrawCmd(Mtx *, Mtx);
extern char D_80253E40[], D_80253E54[], D_80253E68[], D_80253E7C[], D_80253E90[], D_80253EA4[];
#define FIX(x) ((s32) ((x) * 65536.0f + 0.5f))
#define CONV(k) { s32 v = FIX(src[k]); out->m.hi[k] = v >> 16; out->m.lo[k] = v & 0xFFFF; }
void mtxToFixedPoint(Mtx *dst, f32 *src) {
    Mtx *out;
    Mtx tmp;

    out = dst;
    if ((void *) dst == (void *) src) {
        out = &tmp;
    }
    CONV(0); CONV(1); CONV(2); CONV(3);
    CONV(4); CONV(5); CONV(6); CONV(7);
    CONV(8); CONV(9); CONV(10); CONV(11);
    if (src[12] > 32767.0f) {
        out->m.hi[12] = 0x7FFF;
        debugPrintf(D_80253E40, src[12]);
        *(s16 *) 1 = 0;
    } else if (src[12] < -32767.0f) {
        out->m.hi[12] = -0x8000;
        debugPrintf(D_80253E54, src[12]);
        *(s16 *) 1 = 0;
    } else {
        CONV(12);
    }
    if (src[13] > 32767.0f) {
        out->m.hi[13] = 0x7FFF;
        debugPrintf(D_80253E68, src[13]);
        *(s16 *) 1 = 0;
    } else if (src[13] < -32767.0f) {
        out->m.hi[13] = -0x8000;
        debugPrintf(D_80253E7C, src[13]);
        *(s16 *) 1 = 0;
    } else {
        CONV(13);
    }
    if (src[14] > 32767.0f) {
        out->m.hi[14] = 0x7FFF;
        debugPrintf(D_80253E90, src[14]);
        *(s16 *) 1 = 0;
    } else if (src[14] < -32767.0f) {
        out->m.hi[14] = -0x8000;
        debugPrintf(D_80253EA4, src[14]);
        *(s16 *) 1 = 0;
    } else {
        CONV(14);
    }
    CONV(15);
    if ((void *) out == (void *) src) {
        storeDrawCmd(dst, tmp);
    }
}
