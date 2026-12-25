typedef struct { f32 x, y, z; } Vec3f_;
typedef struct {
    u8 pad0[0x108];
    Vec3f_ pos;
    u8 pad114[0x74];
    u8 view[0x90];
    Vec3f_ planePts[6];
    Vec3f_ verts[6];
    u8 count;
    u8 pad2A9[3];
    Vec3f_ min;
    Vec3f_ max;
} Viewer;
typedef struct {
    u8 pad0[0x18];
    f32 x, y, z, radius;
} Model;
typedef struct {
    u8 pad0[0x30];
    Vec3f_ pos;
    u8 pad3C[4];
    Model *model;
    u8 pad44[4];
    u8 rot;
    u8 pad49[3];
} Tile;
typedef struct {
    f32 x, y;
    u8 pad8[0x10];
    u8 cols;
    u8 rows;
    u8 pad1A[2];
    f32 sizeX, sizeY;
    u8 pad24[4];
    Tile *tiles;
} Terra;
typedef struct { s32 unk0; Terra **terras; } ChanState;
typedef struct {
    Tile *obj;
    u8 posY;
    u8 unk5;
    u16 posX;
    f32 depth;
    u8 unkC;
    u8 padD[3];
} PendingRecord;

s32 allPointsAbovePlane(void *, f32, f32, f32, f32);
s32 isPointWithinPlane(void *, void *, f32, f32, f32, f32);
void computeVertexBounds(void *, void *);
void rotateVec2ByQuarterTurns(s16, f32 *, f32 *);
f32 f32Sqrt(f32);
void debugPrintf(char *, ...);
s32 getWrappedCellNeighbor(s32, s16, s16, u8);
void getBoxEdgeCellSpan(s16 *, s16 *, u16 *, f32, f32, f32, f32, f32, f32, f32, u8, f32, f32);
extern ChanState *chanState;
extern char sUvTerraDrawNqsAssertMsg[];
extern f32 sParallelEdgeSentinel;
extern PendingRecord gPendingRecordTable[];
extern s32 gPendingRecordCount;

/* Collects the terrain tiles of one terra channel that fall inside the viewer's
   projected bounds and planes, and queues each visible tile (with its cell mask)
   in gPendingRecordTable for drawing. */
void queueTerraTilesForView(Viewer *view, u8 terraId) {
    s32 i;
    s32 x;
    s32 y;
    Tile *tile;
    s32 idx;
    s32 minX;
    s32 maxX;
    s32 minY;
    s32 maxY;
    f32 sizeX;
    f32 sizeY;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 slopeTmp;
    f32 px;
    f32 py;
    f32 pz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    Model *model;
    f32 slope[5];
    f32 edgeIntercept[5];
    f32 edgeInvSlope[5];
    u8 edgeDir[5];
    u16 cellMask;
    u16 anyBits;
    u16 nbrA;
    u16 edgeBits;
    s32 nbrB;
    PendingRecord *rec;
    s16 cellX;
    s16 cellY;
    Terra *terra;
    f32 stepX;
    f32 stepY;

    gPendingRecordCount = 0;
    terra = chanState->terras[terraId];
    if (terra == NULL) {
        return;
    }
    computeVertexBounds(view, &view->min);
    sizeX = terra->sizeX;
    sizeY = terra->sizeY;
    minX = (view->min.x - terra->x) / sizeX;
    maxX = (view->max.x - terra->x) / sizeX;
    minY = (view->min.y - terra->y) / sizeY;
    maxY = (view->max.y - terra->y) / sizeY;
    if (minX < 0) {
        minX = 0;
    }
    if (maxX > terra->cols - 1) {
        maxX = terra->cols - 1;
    }
    if (minY < 0) {
        minY = 0;
    }
    if (maxY > terra->rows - 1) {
        maxY = terra->rows - 1;
    }
    for (i = 0; i < view->count; i++) {
        x0 = view->verts[i].x;
        y0 = view->verts[i].y;
        if (i < view->count - 1) {
            x1 = view->verts[i + 1].x;
            y1 = view->verts[i + 1].y;
        } else {
            x1 = view->verts[0].x;
            y1 = view->verts[0].y;
        }
        if (x1 == x0) {
            slope[i] = 2140143616.0f;
            edgeInvSlope[i] = 0.0f;
            edgeIntercept[i] = x0;
            if (y1 + -y0 > 0.0f) {
                edgeDir[i] = 1;
            } else {
                edgeDir[i] = 0;
            }
        } else {
            slopeTmp = (y1 - y0) / (x1 + -x0);
            if (x1 + -x0 > 0.0f) {
                edgeDir[i] = 1;
            } else {
                edgeDir[i] = 0;
            }
            slope[i] = slopeTmp;
            edgeInvSlope[i] = 1.0f / slopeTmp;
            edgeIntercept[i] = y0 - slopeTmp * x0;
        }
    }
    for (x = minX; x <= maxX; x++) {
        for (y = minY; y <= maxY; y++) {
            idx = terra->cols * y + x;
            tile = &terra->tiles[idx];
            if (tile == NULL) {
                continue;
            }
            model = tile->model;
            if (model == NULL) {
                continue;
            }
            px = model->x;
            py = model->y;
            if (tile->rot != 0) {
                rotateVec2ByQuarterTurns(-tile->rot, &px, &py);
            }
            px = tile->pos.x + px;
            py = tile->pos.y + py;
            pz = tile->pos.z + model->z;
            dx = px - view->pos.x;
            dy = py - view->pos.y;
            dz = pz - view->pos.z;
            if (!isPointWithinPlane(view->view, view->planePts, px, py, pz, model->radius)) {
                continue;
            }
            if (!allPointsAbovePlane(view->planePts, dx, dy, dz, model->radius)) {
                continue;
            }
            stepX = 15.0f / sizeX;
            stepY = 15.0f / sizeY;
            left = tile->pos.x - 0.5f * sizeX;
            right = tile->pos.x + 0.5f * sizeX;
            top = tile->pos.y + 0.5f * sizeY;
            bottom = tile->pos.y - 0.5f * sizeY;
            cellMask = 0xFFFF;
            anyBits = 0;
            for (i = 0; i < view->count; i++) {
                getBoxEdgeCellSpan(&cellX, &cellY, &cellMask, left, right, top, bottom, edgeIntercept[i], slope[i], edgeInvSlope[i], edgeDir[i], stepX, stepY);
                if (cellX >= 0) {
                    nbrA = getWrappedCellNeighbor(tile->rot, cellX, cellY, 0);
                    nbrB = getWrappedCellNeighbor(tile->rot, cellX, cellY, 1);
                    anyBits |= nbrA & nbrB;
                    if (edgeDir[i]) {
                        cellMask &= nbrB;
                    } else {
                        cellMask &= nbrA;
                    }
                }
                if (cellMask == 0) {
                    break;
                }
            }
            edgeBits = cellMask & ~anyBits;
            if (cellMask) {
                rec = &gPendingRecordTable[gPendingRecordCount];
                rec->obj = tile;
                rec->posX = cellMask;
                rec->posY = edgeBits;
                rec->unkC = idx;
                rec->depth = f32Sqrt((view->pos.z - tile->pos.z) * (view->pos.z - tile->pos.z) + ((view->pos.x - tile->pos.x) * (view->pos.x - tile->pos.x) + (view->pos.y - tile->pos.y) * (view->pos.y - tile->pos.y)));
                gPendingRecordCount++;
                if (gPendingRecordCount >= 0x40) {
                    debugPrintf(sUvTerraDrawNqsAssertMsg, 0x40);
                }
            }
        }
    }
}
