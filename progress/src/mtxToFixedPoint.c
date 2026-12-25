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
extern char sMtxSlot12OverflowHiFmt[], sMtxSlot12OverflowLoFmt[], sMtxSlot13OverflowHiFmt[], sMtxSlot13OverflowLoFmt[], sMtxSlot14OverflowHiFmt[], sMtxSlot14OverflowLoFmt[];
#define FIX(x) ((s32) ((x) * 65536.0f + 0.5f))
#define CONV(k) { s32 v = FIX(floatMtx[k]); fixed->m.hi[k] = v >> 16; fixed->m.lo[k] = v & 0xFFFF; }
/* Converts a 4x4 float matrix into the RDP fixed-point Mtx layout (16.16 split into hi/lo halves).
 * Translation terms (slots 12-14) that overflow s16 are clamped and reported; the deliberate
 * null write there halts the game. If dst aliases src, the result goes through a temp and is stored back. */
void mtxToFixedPoint(Mtx *dstMtx, f32 *floatMtx) {
    Mtx *fixed;
    Mtx tmpMtx;

    fixed = dstMtx;
    if ((void *) dstMtx == (void *) floatMtx) {
        fixed = &tmpMtx;
    }
    CONV(0); CONV(1); CONV(2); CONV(3);
    CONV(4); CONV(5); CONV(6); CONV(7);
    CONV(8); CONV(9); CONV(10); CONV(11);
    if (floatMtx[12] > 32767.0f) {
        fixed->m.hi[12] = 0x7FFF;
        debugPrintf(sMtxSlot12OverflowHiFmt, floatMtx[12]);
        *(s16 *) 1 = 0;
    } else if (floatMtx[12] < -32767.0f) {
        fixed->m.hi[12] = -0x8000;
        debugPrintf(sMtxSlot12OverflowLoFmt, floatMtx[12]);
        *(s16 *) 1 = 0;
    } else {
        CONV(12);
    }
    if (floatMtx[13] > 32767.0f) {
        fixed->m.hi[13] = 0x7FFF;
        debugPrintf(sMtxSlot13OverflowHiFmt, floatMtx[13]);
        *(s16 *) 1 = 0;
    } else if (floatMtx[13] < -32767.0f) {
        fixed->m.hi[13] = -0x8000;
        debugPrintf(sMtxSlot13OverflowLoFmt, floatMtx[13]);
        *(s16 *) 1 = 0;
    } else {
        CONV(13);
    }
    if (floatMtx[14] > 32767.0f) {
        fixed->m.hi[14] = 0x7FFF;
        debugPrintf(sMtxSlot14OverflowHiFmt, floatMtx[14]);
        *(s16 *) 1 = 0;
    } else if (floatMtx[14] < -32767.0f) {
        fixed->m.hi[14] = -0x8000;
        debugPrintf(sMtxSlot14OverflowLoFmt, floatMtx[14]);
        *(s16 *) 1 = 0;
    } else {
        CONV(14);
    }
    CONV(15);
    if ((void *) fixed == (void *) floatMtx) {
        storeDrawCmd(dstMtx, tmpMtx);
    }
}
