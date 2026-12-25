typedef struct { f32 x; f32 y; f32 z; } HitVec;
typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { s16 x; s16 y; s16 z; u8 pad6[0xA]; } TerraVtx;
typedef struct { u16 v0; u16 v1; u16 v2; u16 mask; } TerraTri;
typedef struct { u8 pad0[0x10]; TerraTri *tris; u16 numTris; u16 mask; u8 pad18[4]; f32 x; f32 y; f32 z; f32 radius; } TerraPart;
typedef struct { TerraVtx *vtxs; u8 pad4[4]; TerraPart *parts; u16 numParts; u8 padE[0x1E]; f32 scale; } TerraModel;
typedef struct { Mtx4 mtx; TerraModel *model; u8 pad44[4]; u8 quarterTurns; u8 pad49; u16 tileId; } TerraTile;
typedef struct { f32 minX; f32 minY; f32 minZ; f32 maxX; f32 maxY; f32 maxZ; u8 numX; u8 numY; u8 pad1A[2]; f32 cellW; f32 cellH; u8 pad24[4]; TerraTile *tiles; } Terra;
typedef struct { u8 pad0[0x18]; u16 maxHits; } PoolConfig;
typedef struct { u8 pad0[4]; Terra **terras; } ChanState;

s32 spheresOverlap(f32, f32, f32, f32, f32, f32, f32, f32);
s32 sphereTriangleCollide(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32 *, f32 *);
void rotateVec2ByQuarterTurns(s16, f32 *, f32 *);
u16 getBoxCellMask(f32, f32, f32, f32, f32, f32, f32);
void debugPrintf(char *, ...);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
extern ChanState *chanState;
extern char sUvTerraGetSphNotDefinedMsg[];
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern HitVec *gHitPosArray;
extern u16 gHitQueryCapacity;
extern PoolConfig gPoolConfig;
extern char sDbNQueriesNameStr[];

/* Finds every terra triangle the query sphere touches, recording each hit's id, score and normal, and returns the hit count. */
s32 queryTerraSphereHits(s32 terraId, f32 x, f32 y, f32 z, f32 radius, s32 **outIds, f32 **outScores, HitVec **outPos) {
    s32 cellX;
    s32 cellY;
    s32 partIndex;
    s32 triIndex;
    s32 xStart;
    s32 xEnd;
    s32 yStart;
    s32 yEnd;
    s32 cellIndex;
    u16 cellMask;
    f32 relX;
    f32 relY;
    f32 relZ;
    f32 scaledX;
    f32 scaledY;
    f32 scaledZ;
    f32 scaledRadius;
    Terra *terra;
    TerraTile *tile;
    TerraModel *model;
    TerraPart *part;
    TerraTri *tri;
    TerraVtx *a;
    TerraVtx *b;
    TerraVtx *c;
    f32 boxX0;
    f32 boxX1;
    f32 boxY1;
    f32 boxY0;

    terra = chanState->terras[terraId];
    if (terra == NULL) {
        debugPrintf(sUvTerraGetSphNotDefinedMsg, terraId);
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
    if (z + radius < terra->minZ) {
        return 0;
    }
    if (z - radius > terra->maxZ) {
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
    for (cellX = xStart; cellX <= xEnd; cellX++) {
        boxY0 = terra->minY;
        boxY1 = boxY0 + terra->cellH;
        for (cellY = yStart; cellY <= yEnd; cellY++) {
            cellIndex = cellY * terra->numX + cellX;
            tile = &terra->tiles[cellIndex];
            if (tile == NULL) {
                continue;
            }
            model = tile->model;
            if (model == NULL) {
                continue;
            }
            relX = x - tile->mtx.m[3][0];
            relY = y - tile->mtx.m[3][1];
            relZ = z - tile->mtx.m[3][2];
            scaledRadius = radius * model->scale;
            if (tile->quarterTurns != 0) {
                rotateVec2ByQuarterTurns(tile->quarterTurns, &relX, &relY);
            }
            cellMask = getBoxCellMask(relX, relY, radius, boxX0, boxX1, boxY0, boxY1);
            scaledX = relX * model->scale;
            scaledY = relY * model->scale;
            scaledZ = relZ * model->scale;
            for (partIndex = 0; partIndex < model->numParts; partIndex++) {
                part = &model->parts[partIndex];
                if (!(part->mask & cellMask)) {
                    continue;
                }
                if (!spheresOverlap(relX, relY, relZ, radius, part->x, part->y, part->z, part->radius)) {
                    continue;
                }
                for (triIndex = 0; triIndex < part->numTris; triIndex++) {
                    tri = &part->tris[triIndex];
                    if (!(tri->mask & cellMask)) {
                        continue;
                    }
                    a = &model->vtxs[tri->v0];
                    b = &model->vtxs[tri->v1];
                    c = &model->vtxs[tri->v2];
                    if (!sphereTriangleCollide(scaledX, scaledY, scaledZ, scaledRadius, a->x, a->y, a->z, b->x, b->y, b->z, c->x, c->y, c->z, &gHitPosArray[gHitCount].x, &gHitScoreArray[gHitCount])) {
                        continue;
                    }
                    if (tile->quarterTurns != 0) {
                        rotateVec2ByQuarterTurns(-tile->quarterTurns, &gHitPosArray[gHitCount].x, &gHitPosArray[gHitCount].y);
                    }
                    gHitScoreArray[gHitCount] /= -radius * model->scale;
                    gHitIdArray[gHitCount] = ((cellIndex & 0x3FF) << 22) + ((partIndex & 0x3FF) << 12) + (triIndex & 0xFFF);
                    gHitCount++;
                    if (gHitCount >= gPoolConfig.maxHits) {
                        uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr, &gHitQueryCapacity);
                        gHitCount--;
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
