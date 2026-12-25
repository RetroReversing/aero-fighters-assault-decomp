typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { u8 pad0[4]; u8 unk4; u8 unk5; u8 pad6[2]; } SobjLod;
typedef struct { u8 pad0[8]; SobjLod *lods; f32 *thresholds; u8 lodCount; u8 flags; u8 pad12[0xA]; f32 radius; } SobjModel;
typedef struct { u16 modelId; u8 pad2[0xA]; f32 x; f32 y; f32 z; u16 flags; u8 pad1A[6]; } Sobj;
typedef struct { u8 pad0[0x10]; Sobj *sobjs; u16 sobjCount; u8 pad16[0x16]; f32 scale; } SobjSet;
typedef struct { Mtx4 mtx; SobjSet *set; u8 pad44[4]; u8 quarterTurns; u8 pad49; u16 tileId; } SobjTile;
typedef struct { u8 pad0[0x108]; f32 x; f32 y; f32 z; u8 pad114[0x24]; f32 lodScale; u8 pad13C[0xDC]; Vec3 planes[5]; u8 pad254[0x84]; } Chan;
typedef struct { u8 pad0[0x1C]; SobjModel **models; } ChanState;

void func_8020672C(s32, f32, Sobj *, s32, f32, f32, ...);
s32 allPointsAbovePlane(Vec3 *, f32, f32, f32, f32);
void rotateVec2ByQuarterTurns(s16, f32 *, f32 *);
f32 f32Sqrt(f32);
s32 findThresholdIndex(SobjModel *, f32);
void drawModelLodParts(Sobj *, SobjModel *, u8, SobjTile *);
void drawModelRotated(Sobj *, SobjModel *, u8, f32, f32, f32);
void debugPrintf(char *, ...);
extern ChanState *chanState;
extern char sUvSobjsDrawModelNotInDatasetFmt[];
extern char sNinviewSobjsLabelStr[];
extern Chan *chanRecords;
extern s32 gUvSobjDrawList[];
extern s32 gUvSobjDrawCount;

/* Culls and LOD-selects each sobj in a tile against a channel's view planes, logs the draw list, and dispatches each visible sobj to the right draw path. */ void drawSobjTile(Chan *chan, SobjTile *tile, u16 drawMask, u16 noCullMask, s32 extraArg) {
    static s32 gSobjDrawOverflowWarnPending = 1;
    s32 i;
    Sobj *sobj;
    SobjModel *model;
    SobjModel **models;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    u8 lod;
    f32 rx;
    f32 ry;
    f32 camX;
    f32 camY;
    f32 camZ;
    f32 scale;
    s32 chanIdx;
    s32 threshold;
    s32 tileId;
    Sobj *sobjs;
    SobjSet *set;
    s32 turns;
    s32 quarterTurns;
    u16 count;

    chanIdx = chan - chanRecords;
    set = tile->set;
    count = set->sobjCount;
    sobjs = set->sobjs;
    scale = set->scale;
    quarterTurns = tile->quarterTurns;
    turns = (s16) quarterTurns;
    tileId = tile->tileId;
    gUvSobjDrawCount = 0;
    camX = chan->x - tile->mtx.m[3][0];
    camY = chan->y - tile->mtx.m[3][1];
    camZ = chan->z - tile->mtx.m[3][2];
    rotateVec2ByQuarterTurns(turns, &camX, &camY);
    models = chanState->models;
    tileId <<= 12;
    for (i = 0; i < count; i++) {
        sobj = &sobjs[i];
        if (sobj->modelId == 0xFFFF) {
            continue;
        }
        if (!(sobj->flags & drawMask)) {
            continue;
        }
        model = models[sobj->modelId];
        if (model == NULL) {
            debugPrintf(sUvSobjsDrawModelNotInDatasetFmt);
            continue;
        }
        dx = sobj->x - camX;
        dy = sobj->y - camY;
        dz = sobj->z - camZ;
        if (!(sobj->flags & noCullMask)) {
            rx = dx;
            ry = dy;
            rotateVec2ByQuarterTurns(-turns, &rx, &ry);
            if (!allPointsAbovePlane(chan->planes, rx, ry, dz, model->radius)) {
                continue;
            }
        }
        dist = f32Sqrt(dx * dx + dy * dy + dz * dz);
        if (chan->lodScale == 1.0f) {
            lod = threshold = findThresholdIndex(model, dist);
        } else {
            lod = threshold = findThresholdIndex(model, chan->lodScale * dist);
        }
        if (threshold == 0xFF) {
            continue;
        }
        if (gUvSobjDrawCount >= 0x80) {
            if (gSobjDrawOverflowWarnPending) {
                debugPrintf(sNinviewSobjsLabelStr);
                gSobjDrawOverflowWarnPending = 0;
            }
        } else {
            gUvSobjDrawList[gUvSobjDrawCount] = tileId | i;
            gUvSobjDrawCount++;
        }
        if (model->flags & 1) {
            func_8020672C(4, dist, sobj, chanIdx, tile->mtx.m[3][0], tile->mtx.m[3][1], dx, dy, tile, extraArg, lod, scale);
        } else if (model->lods[lod].unk5) {
            drawModelRotated(sobj, model, lod, dx, dy, scale);
        } else {
            drawModelLodParts(sobj, model, lod, tile);
        }
    }
}
