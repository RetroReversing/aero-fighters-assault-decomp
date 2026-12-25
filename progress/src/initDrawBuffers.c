typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 b[0x20]; } GfxWindow;
typedef struct { u8 b[0x40]; } DrawCmd;
typedef struct { u8 b[0x40]; } EntMtx;
typedef struct { u8 b[0x58]; } FrameTask;
typedef struct {
    u8 pad00[0x20];
    u16 dlCount;
    u16 drawCmdCount;
    u16 vtxCount;
    u16 unk26;
    u16 mtxCount;
    u8 pad2A[4];
    u16 chanCount;
} PoolConfig;

void *allocPoolBlock(s32);
void memsetBytes(void *, s32, s32);
void math_mtx4Identity(f32 *);
void setGfxWindowRectByIndex(s32, s32, s32, s32, s32);
void viSetGammaEnabled(s32);

extern PoolConfig gPoolConfig;
extern Gfx *gDisplayListBufs[2];
extern Gfx *gDisplayListPtr;
extern GfxWindow *gfxWindowTable;
extern DrawCmd *gDrawCmdBuffers[2];
extern s32 *gPendingRecordList;
extern s32 gPendingListCount;
extern EntMtx *gEntityMatrixArray;
extern s32 gDrawBufferScrollX[2];
extern s32 gDrawBufferScrollY[2];
extern s32 gDrawBufferFlags[2];
extern s32 gDrawItemCount[2];
extern s32 gDrawItemCountB[2];
extern s32 gPerBufferWorkPtrs[2];
extern s32 gAuxFrameBufferAddr;
extern u16 gActiveDrawBuf;
extern s32 gCurFrameBufferAddr;
extern FrameTask *gCurFrameTask;
extern FrameTask gFrameTaskDescs[2];
extern s16 gDrawRectLeft;
extern s16 gDrawRectRight;
extern s16 gDrawRectTop;
extern s16 gDrawRectBottom;
extern f32 gViewMatrix[16];
extern f32 gModelMatrix[16];
extern s8 gDisplayStateStackDepth;
extern f32 gFrameTimeByBuf[2];
extern u64 D_80271B80[];
extern u64 *gDrawWorkBufBase;
extern u64 *gDrawWorkBufEnd;

/* Allocates and clears the display list, draw command, window and entity matrix buffers, resets per-buffer draw state and sets the default viewport rectangle. */ void initDrawBuffers(void) {
    s32 i;

    gDisplayListBufs[0] = allocPoolBlock(gPoolConfig.dlCount * sizeof(Gfx));
    gDisplayListBufs[1] = allocPoolBlock(gPoolConfig.dlCount * sizeof(Gfx));
    memsetBytes(gDisplayListBufs[0], 0, gPoolConfig.dlCount * sizeof(Gfx));
    memsetBytes(gDisplayListBufs[1], 0, gPoolConfig.dlCount * sizeof(Gfx));
    i = gPoolConfig.chanCount + 0x21;
    gfxWindowTable = allocPoolBlock(i * sizeof(GfxWindow));
    memsetBytes(gfxWindowTable, 0, i * sizeof(GfxWindow));
    gDrawCmdBuffers[0] = allocPoolBlock(gPoolConfig.drawCmdCount * sizeof(DrawCmd));
    gDrawCmdBuffers[1] = allocPoolBlock(gPoolConfig.drawCmdCount * sizeof(DrawCmd));
    gPendingRecordList = allocPoolBlock(gPoolConfig.drawCmdCount * sizeof(s32));
    memsetBytes(gDrawCmdBuffers[0], 0, gPoolConfig.drawCmdCount * sizeof(DrawCmd));
    memsetBytes(gDrawCmdBuffers[1], 0, gPoolConfig.drawCmdCount * sizeof(DrawCmd));
    memsetBytes(gPendingRecordList, 0, gPoolConfig.drawCmdCount * sizeof(s32));
    gEntityMatrixArray = allocPoolBlock(gPoolConfig.mtxCount * sizeof(EntMtx));
    memsetBytes(gEntityMatrixArray, 0, gPoolConfig.mtxCount * sizeof(EntMtx));
    gDrawBufferScrollX[0] = gDrawBufferScrollX[1] = 0;
    gDrawBufferScrollY[0] = gDrawBufferScrollY[1] = 0;
    gDrawBufferFlags[0] = gDrawBufferFlags[1] = 0;
    gDrawItemCount[0] = gDrawItemCount[1] = 0;
    gDrawItemCountB[0] = gDrawItemCountB[1] = 0;
    gPerBufferWorkPtrs[0] = 0x800DA800;
    gPerBufferWorkPtrs[1] = 0x80100000;
    gAuxFrameBufferAddr = 0x803DA800;
    gActiveDrawBuf = 0;
    gDisplayListPtr = gDisplayListBufs[gActiveDrawBuf];
    gCurFrameBufferAddr = gPerBufferWorkPtrs[gActiveDrawBuf];
    gCurFrameTask = &gFrameTaskDescs[gActiveDrawBuf];
    gDrawRectLeft = 2; gDrawRectRight = 0x13E;
    gDrawRectTop = 2; gDrawRectBottom = 0xEE;
    for (i = 0; i < gPoolConfig.chanCount; i++) {
        setGfxWindowRectByIndex(i, gDrawRectLeft, gDrawRectRight, gDrawRectTop, gDrawRectBottom);
    }
    math_mtx4Identity(gViewMatrix);
    math_mtx4Identity(gModelMatrix);
    gDisplayStateStackDepth = 0;
    gFrameTimeByBuf[0] = gFrameTimeByBuf[1] = 0.0f;
    viSetGammaEnabled(0);
    gPendingListCount = 0;
    gDrawWorkBufBase = ((s32) D_80271B80 & 0xF) ? &D_80271B80[1] : D_80271B80;
    gDrawWorkBufEnd = gDrawWorkBufBase + 0x400;
}
