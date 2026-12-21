void mtxCopy(void *, void *);
void mtxTransformPoint(void *, void *, void *);
s32 pickNearestOfFour(void *, void *, void *, void *);
void emitQuadItemsInRange(s32, void *, void *, void *, void *, void *);
void func_80207C20(void **, u8 *);
extern void *chanState;
extern f32 sNearZeroEpsilon;

void func_802073D8(u8 *arg0) {
    f32 mtx[16];
    void *pts[5];
    u8 count;
    s32 i;
    s32 r;
    f32 fv;
    f32 fv1;
    u8 *v;
    s32 *tbl;

    mtxCopy(mtx, arg0 + 0x88);
    i = 0;
    do {
        mtxTransformPoint(mtx, arg0 + i * 0xC + 0x188, arg0 + i * 0xC + 0x140);
        i = (i + 1) & 0xFF;
    } while (i < 6);
    mtx[12] = 0.0f;
    mtx[13] = 0.0f;
    mtx[14] = 0.0f;
    i = 0;
    do {
        mtxTransformPoint(mtx, arg0 + i * 0xC + 0x218, arg0 + i * 0xC + 0x1D0);
        i = (i + 1) & 0xFF;
    } while (i < 6);

    tbl = *(s32 **)((u8 *)chanState + 4);
    if (tbl[*(u16 *)(arg0 + 4)] != 0) {
        fv1 = *(f32 *)(arg0 + 0xE0);
        v = arg0 + 0x188;
        if (fv1 > 0.0f) {
            fv = fv1;
        } else {
            fv = -fv1;
        }
        if (fv <= sNearZeroEpsilon) {
            r = pickNearestOfFour(v, v + 0xC, v + 0x18, v + 0x24);
            switch (r) {
                case 0:
                    pts[0] = v + 0x3C;
                    pts[1] = v + 0xC;
                    pts[2] = v + 0x24;
                    break;
                case 1:
                    pts[0] = v + 0x3C;
                    pts[1] = v + 0x18;
                    pts[2] = v;
                    break;
                case 2:
                    pts[0] = v + 0x3C;
                    pts[1] = v + 0x24;
                    pts[2] = v + 0xC;
                    break;
                case 3:
                    pts[0] = v + 0x3C;
                    pts[1] = v;
                    pts[2] = v + 0x18;
                    break;
            }
            count = 3;
        } else {
            pts[0] = v;
            pts[1] = v + 0xC;
            pts[2] = v + 0x18;
            pts[3] = v + 0x24;
            pts[4] = v + 0x3C;
            count = 5;
            emitQuadItemsInRange(tbl[*(u16 *)(arg0 + 4)], v + 0x3C, v, v + 0xC, v + 0x18, v + 0x24);
            func_80207C20((void **)pts, &count);
        }
        i = 0;
        if ((s32)count > 0) {
            do {
                *(f32 *)(arg0 + i * 0xC + 0x260) = *(f32 *)pts[i];
                *(f32 *)(arg0 + i * 0xC + 0x264) = *(f32 *)((u8 *)pts[i] + 4);
                i = (i + 1) & 0xFF;
            } while (i < (s32)count);
        }
        arg0[0x2A8] = count;
    }
}
