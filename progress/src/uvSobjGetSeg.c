typedef struct { f32 x, y, z; } HitVec;
typedef struct {
    u16 modelId;
    u8 pad2[0xA];
    f32 x;
    f32 y;
    f32 z;
    u16 mask;
    u8 pad1A[0x6];
} SobjEntry;
typedef struct {
    u8 pad0[0x10];
    SobjEntry *entries;
    u16 count;
    u8 pad16[0x16];
    f32 scale;
} SobjList;
typedef struct {
    u8 pad0[0x30];
    f32 x;
    f32 y;
    f32 z;
    u8 pad3C[4];
    SobjList *sobjs;
    u8 pad44[6];
    u16 id;
} TerraCell;
typedef struct {
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    u8 numX;
    u8 numY;
    u8 pad1A[2];
    f32 cellW;
    f32 cellH;
    u8 pad24[4];
    TerraCell *cells;
} Terra;
typedef struct {
    u8 pad0[0x11];
    u8 flags;
    u8 pad12[0xA];
    f32 radius;
} HitModel;
typedef struct {
    u8 pad0[4];
    Terra **terras;
    u8 pad8[0x14];
    HitModel **models;
} HitState;
typedef struct { u8 pad0[0x18]; u16 maxHits; } PoolConfig;

void calcDirToLerpedPoint(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, HitVec *);
void clipLineToRect(f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32);
u16 getRectSampleMask(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *);
void uvDbSortHits(void);
s32 uvSobjGetPt(s32, f32, f32, f32);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
void debugPrintf(char *, ...);
void sobjHitModelParts(f32, f32, f32, f32, f32, f32, SobjEntry *, f32);
void clipSegmentToCellBox(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32);
s32 segmentHitsSphere(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32 *);
u8 terraLocateCell(Terra *, f32, f32, f32, f32 *, f32 *, f32 *, u16 *, u16 *, s32);
extern HitState *chanState;
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern HitVec *gHitPosArray;
extern u16 gHitQueryCapacity;
extern f32 *gHitScoreArray;
extern s32 gLastHitPacked;
extern PoolConfig gPoolConfig;
extern char sDbNQueriesNameStr3[];
extern char sUvSobjGetSegErrFmt[];

/* Casts the segment (x0,y0,z0)-(x1,y1,z1) of terrain terraId against its sobj cells, collects every sphere hit in gHitIdArray/gHitScoreArray/gHitPosArray, sorts them and returns the hit count. */ s32 uvSobjGetSeg(s32 terraId, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1, s32 **outIds, f32 **outScores, HitVec **outDirs) {
    u16 i;
    u16 j;
    u16 k;
    u16 cellIndex;
    Terra *terra;
    TerraCell *cell;
    SobjEntry *ent;
    HitModel *model;
    f32 localX0;
    f32 localY0;
    f32 localZ0;
    f32 localX1;
    f32 localY1;
    f32 localZ1;
    u16 startCellId;
    u16 endCellId;
    u16 mask0;
    u16 mask1;
    s32 hitId;
    s32 xStart;
    s32 xEnd;
    s32 yStart;
    s32 yEnd;
    f32 minX;
    f32 maxX;
    f32 minY;
    f32 maxY;
    f32 cellW;
    f32 cellH;
    f32 hitT;
    f32 boxX0;
    f32 boxX1;
    f32 boxY0;
    f32 boxY1;
    f32 segX0;
    f32 segX1;
    f32 segY0;
    f32 segY1;
    f32 segZ0;
    f32 segZ1;
    f32 relX0;
    f32 relX1;
    f32 relY0;
    f32 relY1;
    f32 origStartX;
    f32 origStartY;
    f32 origEndX;
    f32 origEndY;
    f32 dx;
    f32 dy;
    f32 dz;
    u8 sameCell;
    u8 sameMask;
    u8 startFound;
    u8 endFound;
    s32 pad;

    gHitCount = 0;
    terra = chanState->terras[terraId];
    if (terra == NULL) {
        debugPrintf(sUvSobjGetSegErrFmt, terraId);
        return 0;
    }
    if (x0 == x1 && y0 == y1 && z0 == z1) {
        if (z1 != 0.0f) {
            z1 *= 1.0001f;
        } else {
            z1 += 0.0001f;
        }
    }
    cellW = terra->cellW;
    cellH = terra->cellH;
    origStartX = x0;
    origStartY = y0;
    origEndX = x1;
    origEndY = y1;
    dx = x1 - x0;
    dy = y1 - y0;
    dz = z1 - z0;
    clipLineToRect(&x0, &y0, &x1, &y1, terra->minX, terra->maxX, terra->minY, terra->maxY);
    if (x0 == terra->maxX) {
        x0 -= 0.0001f * cellW;
    }
    if (x1 == terra->maxX) {
        x1 -= 0.0001f * cellW;
    }
    if (y0 == terra->maxY) {
        y0 -= 0.0001f * cellH;
    }
    if (y1 == terra->maxY) {
        y1 -= 0.0001f * cellH;
    }
    if (origStartX != x0 && dx != 0.0f) {
        z0 += dz * ((x0 - origStartX) / dx);
    } else if (origStartY != y0 && dy != 0.0f) {
        z0 += dz * ((y0 - origStartY) / dy);
    }
    if (origEndX != x1 && dx != 0.0f) {
        z1 += dz * ((x1 - origEndX) / dx);
    } else if (origEndY != y1 && dy != 0.0f) {
        z1 += dz * ((y1 - origEndY) / dy);
    }
    if (x0 == x1 && y0 == y1 && z0 == z1) {
        hitId = uvSobjGetPt(terraId, x0, y0, z0);
        if (hitId == -1) {
            *outIds = NULL;
            *outScores = NULL;
            *outDirs = NULL;
            return 0;
        }
        gHitIdArray[0] = hitId;
        gHitScoreArray[0] = 0.0f;
        gHitPosArray[0].x = 0.0f;
        gHitPosArray[0].y = 0.0f;
        gHitPosArray[0].z = 1.0f;
        *outIds = gHitIdArray;
        *outScores = gHitScoreArray;
        *outDirs = gHitPosArray;
    }
    startFound = terraLocateCell(terra, x0, y0, z0, &localX0, &localY0, &localZ0, &startCellId, &mask0, 0);
    endFound = terraLocateCell(terra, x1, y1, z1, &localX1, &localY1, &localZ1, &endCellId, &mask1, 0);
    if (startFound == 0 && endFound == 0) {
        *outIds = NULL;
        *outScores = NULL;
        return 0;
    }
    if (startCellId == endCellId) {
        sameCell = 1;
        if (mask0 == mask1) {
            sameMask = 1;
        } else {
            sameMask = 0;
        }
    } else {
        sameCell = 0;
        sameMask = 0;
    }
    if (sameCell) {
        xStart = xEnd = (x0 - terra->minX) / cellW;
        yStart = yEnd = (y0 - terra->minY) / cellH;
    } else {
        minX = maxX = x0;
        minY = maxY = y0;
        if (x1 < x0) {
            minX = x1;
        } else {
            maxX = x1;
        }
        if (y1 < y0) {
            minY = y1;
        } else {
            maxY = y1;
        }
        xStart = (minX - terra->minX) / cellW;
        xEnd = (maxX - terra->minX) / cellW;
        yStart = (minY - terra->minY) / cellH;
        yEnd = (maxY - terra->minY) / cellH;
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
    }
    for (i = xStart; i <= xEnd; i++) {
        for (j = yStart; j <= yEnd; j++) {
            cellIndex = j * terra->numX + i;
            cell = &terra->cells[cellIndex];
            if (cell == NULL || cell->sobjs == NULL) {
                continue;
            }
            segX0 = x0; segY0 = y0; segZ0 = z0;
            segX1 = x1; segY1 = y1; segZ1 = z1;
            boxX0 = cell->x - 0.5f * cellW;
            boxX1 = cell->x + 0.5f * cellW;
            boxY1 = cell->y + 0.5f * cellH;
            boxY0 = cell->y - 0.5f * cellH;
            if (!sameCell) {
                clipSegmentToCellBox(&segX0, &segY0, &segZ0, &segX1, &segY1, &segZ1, boxX0, boxX1, boxY0, boxY1);
            }
            relX0 = segX0 - cell->x;
            relX1 = segX1 - cell->x;
            relY0 = segY0 - cell->y;
            relY1 = segY1 - cell->y;
            if (segX0 == segX1 && segY0 == segY1 && segZ0 == segZ1) {
                continue;
            }
            if (!sameMask) {
                mask1 = getRectSampleMask(segX0, segY0, segX1, segY1, localX0, localY0, localX1, localY1, boxX0, boxX1, boxY1, boxY0, cell);
            }
            for (k = 0; k < cell->sobjs->count; k++) {
                ent = &cell->sobjs->entries[k];
                if (!(mask1 & ent->mask)) {
                    continue;
                }
                model = chanState->models[ent->modelId];
                if (segmentHitsSphere(relX0, relY0, segZ0, relX1, relY1, segZ1, ent->x, ent->y, ent->z, model->radius, &hitT)) {
                    gLastHitPacked = (cell->id << 12) | k;
                    if (!(model->flags & 6)) {
                        gHitIdArray[gHitCount] = gLastHitPacked;
                        gHitScoreArray[gHitCount] = hitT;
                        calcDirToLerpedPoint(x0, y0, z0, x1, y1, z1, hitT, cell->x + ent->x, cell->y + ent->y, cell->z + ent->z, &gHitPosArray[gHitCount]);
                        gHitCount++;
                        if (gHitCount >= gPoolConfig.maxHits) {
                            uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr3, &gHitQueryCapacity);
                            gHitCount--;
                        }
                    } else {
                        sobjHitModelParts(relX0, relY0, segZ0, relX1, relY1, segZ1, ent, cell->sobjs->scale);
                    }
                }
            }
        }
    }
    *outIds = gHitIdArray;
    *outScores = gHitScoreArray;
    *outDirs = gHitPosArray;
    uvDbSortHits();
    return gHitCount;
}
