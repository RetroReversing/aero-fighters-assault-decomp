typedef struct { u32 w0, w1; } GfxCmd;

typedef struct Chan {
    /* 0x000 */ u8 flags;
    /* 0x001 */ u8 pad1;
    /* 0x002 */ u16 envId;
    /* 0x004 */ u16 terraId;
    /* 0x006 */ u8 pad6[2];
    /* 0x008 */ f32 mtx[16];
    /* 0x048 */ u8 pad48[0x80];
    /* 0x0C8 */ f32 viewMtx[16];
    /* 0x108 */ u8 pad108[0x18];
    /* 0x120 */ f32 x0;
    /* 0x124 */ f32 y0;
    /* 0x128 */ f32 z0;
    /* 0x12C */ f32 x1;
    /* 0x130 */ f32 y1;
    /* 0x134 */ f32 z1;
    /* 0x138 */ u8 pad138[0x198];
    /* 0x2D0 */ void (*preDraw)();
    /* 0x2D4 */ void (*postDraw)();
} Chan;

typedef struct {
    u8 pad0[0x18];
    u8 rows;
    u8 cols;
    u8 pad1A[0xA];
    f32 unk24;
} Terra;

typedef struct {
    s32 unk0;
    Terra **terras;
} ChanState;

void objBuildFootprint(Chan *);
void uploadModelMtx(void *);
void drawRotatedViewMatrix(void *);
void setGfxWindowScissor(s32);
void appendGfxWindowSetup(s32);
s32 uvEnvDraw(s32, s32);
void queueTerraTilesForView(Chan *, u8);
void memsetBytes(u8 *, u8, u32);
void updateBillsForChan(Chan *);
void drawVisibleCameraEntities(Chan *, s32);
void setChanRegion(s32, f32, f32, f32, f32, f32, f32);
void drawPendingRecords(Chan *, Terra *, f32);
void drawPendingRecordsBelowDepth(Chan *, Terra *, f32);
void setFadeFog(f32);
void sortPendingEntries(void);
void drawPendingEntries(Chan *, s32, f32, f32);
void resetRdpDisplayState(void);
void drawChannelFogStrip(s32, s32);
void drawSpritePool(void);
void drawCameraEntities(Chan *);

extern Chan *chanRecords;
extern ChanState *chanState;
extern GfxCmd *gDisplayListPtr;
extern f32 gFadeBlendAmount;
extern u8 gPendingCellFlags[];
extern s32 gPendingEntryCountA;
extern s32 gPendingEntryCountB;

#define GFX(a, b) { GfxCmd *g = gDisplayListPtr++; g->w0 = (a); g->w1 = (b); }
#define ABS_F(x) ((x) > 0.0f ? (x) : -(x))

/* Draws one render channel: sets up the RDP state, draws the terrain and pending entries (split around the fade depth while fading), then the fog strip, sprites and camera entities. */
void drawChannel(s32 chanIdx) {
    Chan *chan;
    Terra *terra;
 s32 faded;
 f32 split;
 f32 x0, y0, z0, x1, y1, z1;
 f32 scale;
 s32 countA;
    s32 envDrawn;

    chan = &chanRecords[chanIdx];
    if (chan->flags == 0) {
        return;
    }
    objBuildFootprint(chan);
    if (chan->preDraw != NULL) {
        chan->preDraw();
    }
    uploadModelMtx(chan->mtx);
    drawRotatedViewMatrix(chan->viewMtx);
    GFX(0xBC00000E, (s16) (131072.0f / (chan->z1 + chan->y1)));
    setGfxWindowScissor(chanIdx);
    if (!(chan->flags & 4)) {
        appendGfxWindowSetup(chanIdx);
    }
    GFX(0xBC000404, 1);
    GFX(0xBC000C04, 1);
    GFX(0xBC001404, 0xFFFF);
    GFX(0xBC001C04, 0xFFFF);
    envDrawn = uvEnvDraw(chanIdx, chan->envId);
    if (!(chan->flags & 8)) {
        GFX(0xBC000404, 2);
        GFX(0xBC000C04, 2);
        GFX(0xBC001404, 0xFFFE);
        GFX(0xBC001C04, 0xFFFE);
    }
    GFX(0xE7000000, 0);
    GFX(0xB7000000, 1);
    GFX(0xB7000000, 4);
    GFX(0xFCFFFFFF, 0xFFFE7838);
    if (gFadeBlendAmount > 0.0f) {
        GFX(0xB900031D, 0xC8112078);
    } else {
        GFX(0xB900031D, 0x0C192078);
    }
    if (chan->flags & 2) {
        queueTerraTilesForView(chan, chan->terraId);
        terra = chanState->terras[chan->terraId];
        if (terra != NULL) {
            memsetBytes(gPendingCellFlags, 0, terra->rows * terra->cols);
        }
    } else {
        terra = NULL;
    }
    updateBillsForChan(chan);
    drawVisibleCameraEntities(chan, 0);
    faded = (ABS_F(0.996f - gFadeBlendAmount) < 0.0001f) ? 1 : 0;
    if (faded && terra != NULL) {
        x0 = chan->x0;
        y0 = chan->y0;
        z0 = chan->z0;
        x1 = chan->x1;
        y1 = chan->y1;
        z1 = chan->z1;
        scale = chan->z1 / (y1 * 50.0f);
        split = z1 * 0.66667f;
        if (split < terra->unk24) {
            split = 1e11f;
        }
        setChanRegion(chan - chanRecords, x0 * scale, y0 * scale, z0 * scale, x1 * scale, y1 * scale, z1);
        uploadModelMtx(chan->mtx);
        drawPendingRecords(chan, terra, split);
        setFadeFog(0.0f);
        countA = gPendingEntryCountA;
        sortPendingEntries();
        drawPendingEntries(chan, 0, split - terra->unk24, 1e12f);
        drawPendingEntries(chan, 1, split - terra->unk24, 1e12f);
        resetRdpDisplayState();
        appendGfxWindowSetup(chanIdx);
        setChanRegion(chan - chanRecords, x0, y0, z0, x1, y1, z1);
        uploadModelMtx(chan->mtx);
        drawPendingRecordsBelowDepth(chan, terra, split);
        if (countA != gPendingEntryCountA) {
            sortPendingEntries();
        }
        drawPendingEntries(chan, 0, 0.0f, split - terra->unk24);
        drawPendingEntries(chan, 1, 0.0f, split - terra->unk24);
    } else {
        if (terra != NULL) {
            drawPendingRecords(chan, terra, 0.0f);
        }
        sortPendingEntries();
        drawPendingEntries(chan, 0, -1.0f, 1e12f);
        drawPendingEntries(chan, 1, -1.0f, 1e12f);
    }
    if (envDrawn != 0) {
        drawChannelFogStrip(chanIdx, chan->envId);
    }
    drawVisibleCameraEntities(chan, 1);
    drawSpritePool();
    drawCameraEntities(chan);
    resetRdpDisplayState();
    if (chan->postDraw != NULL) {
        chan->postDraw();
    }
    gPendingEntryCountA = 0;
    gPendingEntryCountB = 0;
}
