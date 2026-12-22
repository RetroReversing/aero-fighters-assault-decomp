typedef struct {
    u8 *obj;
    u8 posY;
    u8 unk5;
    u16 posX;
    f32 depth;
    s32 unkC;
} PendingRecord;

typedef struct {
    u8 pad0[0x28];
    u8 *unk28;
} PendingCtx;

void drawObjWithMatrix(s32 gfxCtx, u8 *obj, u16 posX, u16 posY, s32 flags);
extern PendingRecord gPendingRecordTable[];
extern s32 gPendingRecordCount;
extern u8 gPendingCellFlags[];

/* Draws every pending record whose depth is at least depthLimit, then marks
 * the grid cell its object sits in (objects are 0x4C bytes apart) as drawn. */
void drawPendingRecords(s32 gfxCtx, PendingCtx *ctx, f32 depthLimit) {
    s32 i;

    for (i = 0; i < gPendingRecordCount; i++) {
        if (gPendingRecordTable[i].depth < depthLimit) {
            continue;
        }
        drawObjWithMatrix(gfxCtx, gPendingRecordTable[i].obj, gPendingRecordTable[i].posX, gPendingRecordTable[i].posY, 1);
        gPendingCellFlags[(gPendingRecordTable[i].obj - ctx->unk28) / 0x4C] = 1;
    }
}
