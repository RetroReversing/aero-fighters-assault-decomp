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

void func_80232004(s32 arg0, s32 arg1, f32 arg2) {
    s32 i;

    for (i = 0; i < gPendingRecordCount; i++) {
        if (arg2 <= gPendingRecordTable[i].unk8) {
            continue;
        }
        drawObjWithMatrix(arg0, gPendingRecordTable[i].obj, gPendingRecordTable[i].unk6, gPendingRecordTable[i].unk4, 0);
    }
}
