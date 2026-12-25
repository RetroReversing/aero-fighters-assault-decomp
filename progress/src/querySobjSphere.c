typedef struct { f32 x; f32 y; f32 z; } HitVec;
typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { u8 pad0[0x11]; u8 flags; u8 pad12[0xA]; f32 radius; } SobjModel;
typedef struct { u16 modelId; u8 pad2[0xA]; f32 x; f32 y; f32 z; u16 mask; u8 pad1A[6]; } Sobj;
typedef struct { u8 pad0[0x10]; Sobj *sobjs; u16 count; u8 pad16[0x16]; f32 scale; } SobjSet;
typedef struct { Mtx4 mtx; SobjSet *set; u8 pad44[4]; u8 quarterTurns; u8 pad49; u16 tileId; } SobjTile;
typedef struct { f32 minX; f32 minY; f32 minZ; f32 maxX; f32 maxY; f32 maxZ; u8 numX; u8 numY; u8 pad1A[2]; f32 cellW; f32 cellH; u8 pad24[4]; SobjTile *tiles; } Terra;
typedef struct { u8 pad0[4]; Terra **terras; u8 pad8[0x14]; SobjModel **models; } ChanState;

s32 spheresOverlap(f32, f32, f32, f32, f32, f32, f32, f32);
void hitTestModelParts(f32, f32, f32, f32, Sobj *, f32);
void rotateVec2ByQuarterTurns(s16, f32 *, f32 *);
u16 getBoxCellMask(f32, f32, f32, f32, f32, f32, f32);
f32 f32Sqrt(f32);
void debugPrintf(char *, ...);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
s32 vec3Normalize(HitVec *, HitVec *);
extern ChanState *chanState;
extern char sUvSobjGetSphNotDefinedMsg[];
extern s32 gLastHitPacked;
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern HitVec *gHitPosArray;
extern u16 gHitQueryCapacity;
extern char sDbNQueriesNameStr2[];

/* Finds every sobj whose bounding sphere overlaps the query sphere across the terra's cells, recording each hit's id, score and direction, and returns the hit count. */
s32 querySobjSphere(s32 terraId, f32 x, f32 y, f32 z, f32 radius, s32 **outIds, f32 **outScores, HitVec **outPos) {
    s32 i;
    s32 j;
    s32 k;
    s32 xStart;
    s32 xEnd;
    s32 yStart;
    s32 yEnd;
    s32 n;
    s32 cellIndex;
    f32 relX;
    f32 relY;
    f32 relZ;
    f32 boxX0;
    f32 boxX1;
    f32 boxY0;
    f32 boxY1;
    f32 score;
    HitVec *pos;
    Terra *terra;
    SobjTile *tile;
    SobjSet *set;
    Sobj *sobj;
    SobjModel *model;
    u16 mask;

    terra = chanState->terras[terraId];
    if (terra == NULL) {
        debugPrintf(sUvSobjGetSphNotDefinedMsg, terraId);
        return 0;
    }
    if (x + radius < terra->minX) {
        return 0;
    }
    if (x - radius > terra->maxX) {
        return 0;
    }
    if (y + radius < terra->minY) {
        return 0;
    }
    if (y - radius > terra->maxY) {
        return 0;
    }
    xStart = (x - radius - terra->minX) / terra->cellW;
    xEnd = (x + radius - terra->minX) / terra->cellW;
    yStart = (y - radius - terra->minY) / terra->cellH;
    yEnd = (y + radius - terra->minY) / terra->cellH;
    if (xStart < 0) {
        xStart = 0;
    }
    if (xEnd > terra->numX - 1) {
        xEnd = terra->numX - 1;
    }
    if (yStart < 0) {
        yStart = 0;
    }
    if (yEnd > terra->numY - 1) {
        yEnd = terra->numY - 1;
    }
    gHitCount = 0;
    boxX0 = terra->minX;
    boxX1 = boxX0 + terra->cellW;
    for (i = xStart; i <= xEnd; i++) {
        boxY0 = terra->minY;
        boxY1 = boxY0 + terra->cellH;
        for (j = yStart; j <= yEnd; j++) {
            cellIndex = j * terra->numX + i;
            tile = &terra->tiles[cellIndex];
            if (tile == NULL) {
                continue;
            }
            set = tile->set;
            if (set == NULL) {
                continue;
            }
            relX = x - tile->mtx.m[3][0];
            relY = y - tile->mtx.m[3][1];
            relZ = z - tile->mtx.m[3][2];
            if (tile->quarterTurns != 0) {
                rotateVec2ByQuarterTurns(tile->quarterTurns, &relX, &relY);
            }
            mask = getBoxCellMask(relX, relY, radius, boxX0, boxX1, boxY0, boxY1);
            for (k = 0; k < set->count; k++) {
                sobj = &set->sobjs[k];
                if (!(sobj->mask & mask)) {
                    continue;
                }
                model = chanState->models[sobj->modelId];
                if (!spheresOverlap(relX, relY, relZ, radius, sobj->x, sobj->y, sobj->z, model->radius)) {
                    continue;
                }
                gLastHitPacked = (tile->tileId << 12) | k;
                n = gHitCount;
                if (model->flags & 6) {
                    hitTestModelParts(relX, relY, relZ, radius, sobj, set->scale);
                } else {
                    gHitIdArray[gHitCount] = gLastHitPacked;
                    pos = &gHitPosArray[gHitCount];
                    pos->x = relX - sobj->x;
                    pos->y = relY - sobj->y;
                    pos->z = relZ - sobj->z;
                    vec3Normalize(pos, pos);
                    score = (model->radius - f32Sqrt(pos->x * pos->x + pos->y * pos->y + pos->z * pos->z)) / radius;
                    if (score < 0.0f) gHitScoreArray[gHitCount] = score; else gHitScoreArray[gHitCount] = 0.0f;
                    gHitCount++;
                    if (gHitCount >= gHitQueryCapacity) {
                        uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr2, &gHitQueryCapacity);
                        gHitCount--;
                    }
                }
                if (tile->quarterTurns != 0) {
                    for (; n < gHitCount; n++) {
                        rotateVec2ByQuarterTurns(-tile->quarterTurns, &gHitPosArray[n].x, &gHitPosArray[n].y);
                    }
                }
            }
        }
    }
    *outIds = gHitIdArray;
    *outScores = gHitScoreArray;
    *outPos = gHitPosArray;
    return gHitCount;
}
