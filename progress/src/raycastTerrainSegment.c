typedef struct { f32 x, y, z; } HitVec;
typedef struct { u16 v0; u16 v1; u16 v2; u16 mask; } SurfTri;
typedef struct { u8 pad0[0x10]; SurfTri *tris; u16 numTris; u16 mask; u8 pad18[0x14]; } SurfGroup;
typedef struct { void *verts; u8 pad4[4]; SurfGroup *groups; u16 numGroups; u8 padE[0x1E]; f32 scale; } SurfMesh;
typedef struct { u8 pad0[0x30]; f32 x; f32 y; f32 z; u8 pad3C[4]; SurfMesh *mesh; u8 pad44[8]; } TerraCell;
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
typedef struct { u8 pad0[4]; Terra **terras; } HitState;
typedef struct { u8 pad0[0x18]; u16 maxHits; } PoolConfig;

s32 boxOverlap2D(f32, f32, f32, f32, f32, f32, f32, f32);
void clipLineToRect(f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32);
u16 getRectSampleMask(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
void debugPrintf(char *, ...);
void clipSegmentToCellBox(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32);
s32 raycastTriangle(f32, f32, f32, f32, f32, f32, void *, s32, s32, s32, f32, f32 *);
u8 terraLocateCell(Terra *, f32, f32, f32, f32 *, f32 *, f32 *, u16 *, u16 *, s32);
extern HitState *chanState;
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern u16 gHitQueryCapacity;
extern f32 *gHitScoreArray;
extern PoolConfig gPoolConfig;
extern char sDbNQueriesLabelMsg[];
extern char sUvTerraGetSegTerraUndefinedMsg[];

/* Casts a segment through a terrain's grid cells, testing each cell's surface triangles, and records the hit ids and distances (0 to 1 along the segment) in the global hit arrays; returns the hit count. */ s32 raycastTerrainSegment(s32 terraId, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1, s32 **outIds, f32 **outScores) {
    Terra *terra;
    TerraCell *cell;
    SurfMesh *mesh;
    SurfGroup *group;
    SurfTri *tri;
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
    u16 edge;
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
    f32 origStartX;
    f32 origStartY;
    f32 origEndX;
    f32 origEndY;
    f32 segZ0;
    f32 segZ1;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 cellIndex;
    s32 k;
    s32 l;
    s32 i;
    s32 j;
    f32 lenX;
    f32 lenY;
    f32 lenZ;
    s32 hitId;
    u8 sameCell;
    u8 sameMask;
    u8 startFound;
    u8 endFound;

    gHitCount = 0;
    if (x0 == x1 && y0 == y1 && z0 == z1) {
        *outIds = NULL;
        *outScores = NULL;
        return 0;
    }
    terra = chanState->terras[terraId];
    if (terra == NULL) {
        debugPrintf(sUvTerraGetSegTerraUndefinedMsg, terraId);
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
    lenX = x1 - x0;
    lenY = y1 - y0;
    lenZ = z1 - z0;
    if (lenX == 0.0f && lenY == 0.0f && lenZ == 0.0f) {
        *outIds = NULL;
        *outScores = NULL;
        return 0;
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
        if (x1 < x0) {
            minX = x1;
            maxX = x0;
        } else {
            minX = x0;
            maxX = x1;
        }
        if (y1 < y0) {
            minY = y1;
            maxY = y0;
        } else {
            maxY = y1;
            minY = y0;
        }
        xStart = (minX - terra->minX) / cellW;
        xEnd = (maxX - terra->minX) / cellW;
        yStart = (minY - terra->minY) / cellH;
        yEnd = (maxY - terra->minY) / cellH;
        if (xStart < 0) {
            xStart = 0;
        }
        if (xEnd >= terra->numX) {
            xEnd = terra->numX - 1;
        }
        if (yStart < 0) {
            yStart = 0;
        }
        if (yEnd >= terra->numY) {
            yEnd = terra->numY - 1;
        }
    }
    for (i = xStart; i <= xEnd; i++) {
        for (j = yStart; j <= yEnd; j++) {
            cellIndex = terra->numX * j + i;
            cell = &terra->cells[cellIndex];
            if (cell == NULL) {
                continue;
            }
            mesh = cell->mesh;
            if (mesh == NULL) {
                continue;
            }
            segX0 = x0;
            segY0 = y0;
            segX1 = x1;
            segY1 = y1;
            segZ0 = z0 - cell->z;
            segZ1 = z1 - cell->z;
            boxX0 = cell->x - 0.5f * cellW;
            boxX1 = cell->x + 0.5f * cellW;
            boxY1 = cell->y + 0.5f * cellH;
            boxY0 = cell->y - 0.5f * cellH;
            if (!boxOverlap2D(segX0, segY0, segX1, segY1, boxX0, boxX1, boxY0, boxY1)) {
                continue;
            }
            if (!sameCell) {
                clipSegmentToCellBox(&segX0, &segY0, &segZ0, &segX1, &segY1, &segZ1, boxX0, boxX1, boxY0, boxY1);
                if (segX0 == segX1 && segY0 == segY1 && segZ0 == segZ1) {
                    continue;
                }
                edge = 0;
                if (segX0 == boxX1) {
                    edge |= 1;
                }
                if (segY0 == boxY1) {
                    edge |= 2;
                }
                terraLocateCell(terra, segX0, segY0, segZ0, &localX0, &localY0, &localZ0, &startCellId, &mask0, edge);
                edge = 0;
                if (segX1 == boxX1) {
                    edge |= 1;
                }
                if (segY1 == boxY1) {
                    edge |= 2;
                }
                terraLocateCell(terra, segX1, segY1, segZ1, &localX1, &localY1, &localZ1, &endCellId, &mask1, edge);
                if (mask0 != mask1) {
                    mask1 = getRectSampleMask(segX0, segY0, segX1, segY1, localX0, localY0, localX1, localY1, boxX0, boxX1, boxY1, boxY0, cell);
                }
            }
            if (!sameMask) {
                mask1 = getRectSampleMask(segX0, segY0, segX1, segY1, localX0, localY0, localX1, localY1, boxX0, boxX1, boxY1, boxY0, cell);
            }
            if (mask1 == 0) {
                continue;
            }
            localX0 *= mesh->scale;
            localX1 *= mesh->scale;
            localY0 *= mesh->scale;
            localY1 *= mesh->scale;
            localZ0 *= mesh->scale;
            localZ1 *= mesh->scale;
            for (k = 0; k < mesh->numGroups; k++) {
                group = &mesh->groups[k];
                if (!(group->mask & mask1)) {
                    continue;
                }
                for (l = 0; l < group->numTris; l++) {
                    tri = &group->tris[l];
                    if (!(tri->mask & mask1)) {
                        continue;
                    }
                    if (!raycastTriangle(localX0, localY0, localZ0, localX1, localY1, localZ1, mesh->verts, tri->v0, tri->v1, tri->v2, 1.0f, &hitT)) {
                        continue;
                    }
                    hitId = ((cellIndex & 0x3FF) << 22) + ((k & 0x3FF) << 12) + (l & 0xFFF);
                    if (dx != 0.0f) {
                        hitT = ((segX1 - segX0) * hitT + segX0 - origStartX) / dx;
                    } else if (dy != 0.0f) {
                        hitT = ((segY1 - segY0) * hitT + segY0 - origStartY) / dy;
                    }
                    if (hitT < 0.0f) {
                        hitT = 0.0f;
                    } else if (hitT > 1.0f) {
                        hitT = 1.0f;
                    }
                    gHitIdArray[gHitCount] = hitId;
                    gHitScoreArray[gHitCount] = hitT;
                    gHitCount++;
                    if (gHitCount >= gPoolConfig.maxHits) {
                        uvSysPropsCheckCapacity(gHitCount, sDbNQueriesLabelMsg, &gHitQueryCapacity);
                        gHitCount--;
                    }
                }
            }
        }
    }
    *outIds = gHitIdArray;
    *outScores = gHitScoreArray;
    return gHitCount;
}
