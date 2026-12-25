typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { u8 b[16]; } VtxRec;
extern char sVtxEndPolyNotEnoughVtxsMsg[];
extern VtxRec *gGeomVtxRecBuf;
extern s16 gRecordCursor;
extern s16 gRecordSavedPos;
extern s16 gRecordRangeStart;
extern s16 gRecordRangeEnd;
extern GfxCmd *gDisplayListPtr;
void debugPrintf(char *, ...);

#define SHL(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))
#define VTX(pkt, v, n, v0) { \
    GfxCmd *g = (pkt); \
    g->w0 = SHL(4, 24, 8) | SHL((((n) - 1) << 4) | (v0), 16, 8) | SHL((n) * 16, 0, 16); \
    g->w1 = (u32) (v) + 0x80000000; }
#define TRI(pkt, a, b, c) { \
    GfxCmd *g = (pkt); \
    g->w0 = SHL(0xBF, 24, 8); \
    g->w1 = SHL(0, 24, 8) | SHL((a) * 10, 16, 8) | SHL((b) * 10, 8, 8) | SHL((c) * 10, 0, 8); }

/* Emits the recorded vertices as display-list fans in batches of up to 16,
 * reusing vertex slots across batches; warns if fewer than 3 were recorded. */
void uvVtxEndPoly(void)
{
    s16 firstRec;
    s16 remaining;
    s16 batchCount;
    s16 triCount;
    s16 t;
    s32 isFirstBatch;

    if (gRecordRangeStart == -1) {
        remaining = gRecordCursor - gRecordSavedPos;
        firstRec = gRecordSavedPos;
    } else {
        remaining = gRecordRangeEnd - gRecordRangeStart;
        firstRec = gRecordRangeStart;
    }
    isFirstBatch = 1;
    if (remaining < 3) {
        debugPrintf(sVtxEndPolyNotEnoughVtxsMsg);
        return;
    }
    while (remaining > 0) {
        if (isFirstBatch) {
            isFirstBatch = 0;
            if (remaining < 16) {
                batchCount = remaining;
            } else {
                batchCount = 16;
            }
            VTX(gDisplayListPtr++, &gGeomVtxRecBuf[firstRec], batchCount, 0);
            triCount = batchCount - 2;
        } else {
            if (remaining >= 15) {
                batchCount = 15;
                VTX(gDisplayListPtr++, &gGeomVtxRecBuf[firstRec], 14, 1);
                TRI(gDisplayListPtr++, 0, 15, 1);
                VTX(gDisplayListPtr++, (u32) &gGeomVtxRecBuf[firstRec] + 0xE0, 1, 15);
            } else {
                batchCount = remaining;
                VTX(gDisplayListPtr++, &gGeomVtxRecBuf[firstRec], remaining, 1);
                TRI(gDisplayListPtr++, 0, 15, 1);
            }
            triCount = batchCount - 1;
        }
        firstRec += batchCount;
        remaining -= batchCount;
        for (t = 0; t < triCount; t++) {
            TRI(gDisplayListPtr++, 0, t + 1, t + 2);
        }
    }
}
