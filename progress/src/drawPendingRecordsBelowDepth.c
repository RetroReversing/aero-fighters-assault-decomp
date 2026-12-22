typedef struct {
    u8 *obj;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    f32 unk8;
    s32 unkC;
} PendingRecord;

void drawObjWithMatrix(s32 gfxCtx, u8 *obj, u16 posX, u16 posY, s32 flags);
extern PendingRecord gPendingRecordTable[];
extern s32 gPendingRecordCount;

// Draws every pending record whose depth is below depthLimit; the second argument is unused.
void drawPendingRecordsBelowDepth(s32 gfxCtx, s32 unusedArg1, f32 depthLimit) {
    s32 i;

    for (i = 0; i < gPendingRecordCount; i++) {
        if (depthLimit <= gPendingRecordTable[i].unk8) {
            continue;
        }
        drawObjWithMatrix(gfxCtx, gPendingRecordTable[i].obj, gPendingRecordTable[i].unk6, gPendingRecordTable[i].unk4, 0);
    }
}
