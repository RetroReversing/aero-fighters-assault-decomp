typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct {
    f32 unk00;
    f32 unk04;
    f32 v0;
    f32 v1;
    f32 p0;
    f32 p1;
    u8 m0;
    u8 m1;
    u8 active;
    u8 unk1B;
} PoolRecord;
typedef struct {
    u8 pad0[4];
    u32 dl;
    u8 pad8[2];
    u16 width;
    u16 height;
    u8 padE[6];
    u16 detail;
    u8 pad16[2];
    PoolRecord *scroll;
    PoolRecord *detailScroll;
} Texture;
typedef struct { u8 pad0[0x2C]; Texture **textures; } Dataset;

extern Dataset *chanState;
extern GfxCmd *gDisplayListPtr;
extern PoolRecord *gPoolRecordArray;
extern u16 *gChannelRecordIndexTable;
extern char sUvTxtDrawBadTextureIdMsg[];
void debugPrintf(char *, ...);

#define SHL(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))
#define CALL_DL(pkt, dl) { \
    GfxCmd *g = (pkt); \
    g->w0 = SHL(6, 24, 8); \
    g->w1 = (u32) (dl) + 0x80000000; }
#define TILE_SIZE(pkt, t, uls, ult, lrs, lrt) { \
    GfxCmd *g = (pkt); \
    g->w0 = SHL(0xF2, 24, 8) | SHL(uls, 12, 12) | SHL(ult, 0, 12); \
    g->w1 = SHL(t, 24, 3) | SHL(lrs, 12, 12) | SHL(lrt, 0, 12); }

/* Starts a texture: calls its load display list, then sets the tile sizes of the texture, its detail texture and its
   channel record, shifted by the scroll offsets of each active pool record. */
/* Starts drawing texture texId: queues its load display list, then sets the tile sizes for the texture, its detail texture and its channel record, offset by their scroll state. */ void uvTxtDraw(s32 texId)
{
    Texture *texture;
    PoolRecord *poolRec;
    s32 s;
    s32 t;
    s32 w;
    s32 h;

    texture = chanState->textures[texId];
    if (texture == NULL) {
        debugPrintf(sUvTxtDrawBadTextureIdMsg, texId);
        return;
    }
    CALL_DL(gDisplayListPtr++, texture->dl);
    if (texture->scroll != NULL) {
        poolRec = texture->scroll;
        if (poolRec->active) {
            s = poolRec->p0 * texture->width * 4.0f;
            t = poolRec->p1 * texture->height * 4.0f;
            TILE_SIZE(gDisplayListPtr++, 1, s, t, (texture->width << 2) + s - 1, (texture->height << 2) + t - 1);
        }
    }
    if (texture->detailScroll != NULL) {
        poolRec = texture->detailScroll;
        if (poolRec->active) {
            w = chanState->textures[texture->detail]->width;
            h = chanState->textures[texture->detail]->height;
            s = poolRec->p0 * w * 4.0f;
            t = poolRec->p1 * h * 4.0f;
            TILE_SIZE(gDisplayListPtr++, 2, s, t, (w << 2) + s - 1, (h << 2) + t - 1);
        }
    }
    if (gChannelRecordIndexTable[texId] != 0xFF) {
        poolRec = &gPoolRecordArray[gChannelRecordIndexTable[texId]];
        if (poolRec->active) {
            s = poolRec->p0 * texture->width * 4.0f;
            t = poolRec->p1 * texture->height * 4.0f;
            TILE_SIZE(gDisplayListPtr++, 1, s, t, (texture->width << 2) + s - 1, (texture->height << 2) + t - 1);
        }
    }
}
