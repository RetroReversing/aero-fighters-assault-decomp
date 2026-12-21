typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} VtxRec;
typedef struct {
    u8 pad[0x24];
    u16 vtxCount;
} PoolConfig;

void memsetBytes(void *, s32, s32);
void *allocPoolBlock(s32);
extern u16 gActiveDrawBuf;
extern VtxRec *gGeomVtxRecBufs[2];
extern VtxRec *gGeomVtxRecBuf;
extern u16 gGeomVtxBufIdx;
extern s16 gRecordCursor;
extern s16 gRecordRangeStart;
extern s16 gRecordRangeEnd;
extern f32 D_80271B6C;
extern f32 D_80271B70;
extern s8 D_80271B78;
extern PoolConfig gPoolConfig;

/* Allocates both geometry vertex record buffers, clears them, resets the record cursor and range, and selects the active buffer. */
void initGeomVtxRecBufs(void) {
    s32 i;
    VtxRec *v;

    gGeomVtxRecBufs[0] = allocPoolBlock(gPoolConfig.vtxCount * sizeof(VtxRec));
    gGeomVtxRecBufs[1] = allocPoolBlock(gPoolConfig.vtxCount * sizeof(VtxRec));
    memsetBytes(gGeomVtxRecBufs[0], 0, gPoolConfig.vtxCount * sizeof(VtxRec));
    memsetBytes(gGeomVtxRecBufs[1], 0, gPoolConfig.vtxCount * sizeof(VtxRec));
    gGeomVtxBufIdx = gActiveDrawBuf;
    gGeomVtxRecBuf = gGeomVtxRecBufs[(s16)gGeomVtxBufIdx];
    for (i = 0; i < gPoolConfig.vtxCount; i++) {
        v = &gGeomVtxRecBufs[0][i];
        v->ob[0] = 0;
        v->ob[1] = 0;
        v->ob[2] = 0;
        v->flag = 0xFF;
        v->tc[0] = 0;
        v->tc[1] = 0;
        v->cn[0] = 0xFF;
        v->cn[1] = 0xFF;
        v->cn[2] = 0xFF;
        v->cn[3] = 0xFF;
    }
    for (i = 0; i < gPoolConfig.vtxCount; i++) {
        v = &gGeomVtxRecBufs[1][i];
        v->ob[0] = 0;
        v->ob[1] = 0;
        v->ob[2] = 0;
        v->flag = 0xFF;
        v->tc[0] = 0;
        v->tc[1] = 0;
        v->cn[0] = 0xFF;
        v->cn[1] = 0xFF;
        v->cn[2] = 0xFF;
        v->cn[3] = 0xFF;
    }
    gRecordCursor = 0;
    gRecordRangeStart = gRecordRangeEnd = -1;
    D_80271B6C = 1.0f;
    D_80271B70 = 1.0f;
    D_80271B78 = 0;
}
