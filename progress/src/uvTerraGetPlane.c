typedef struct { s16 ob[3]; u8 pad[10]; } PlVtx;
typedef struct { u16 v0, v1, v2, flags; } PlTri;
typedef struct { u8 pad0[0x10]; PlTri *tris; u8 pad14[0x18]; } PlRow;
typedef struct { PlVtx *vtx; s32 unk4; PlRow *rows; u8 padC[0x20]; f32 scale; } PlMesh;
typedef struct { u8 pad0[0x38]; f32 z; u8 pad3C[4]; PlMesh *mesh; u8 pad44[4]; u8 turns; u8 pad49[3]; } PlCell;
typedef struct { u8 pad0[0x28]; PlCell *cells; } PlTerra;
typedef struct { s32 unk0; PlTerra **terras; } PlState;
typedef struct { f32 x, y, z; } PlVec;
s32 uvSurfGetNorm(PlVtx *, s32, s32, s32, PlVec *);
s32 terraLocateCell(PlTerra *, f32, f32, f32, f32 *, f32 *, f32 *, s16 *, s16 *, s32);
void rotateVec2ByQuarterTurns(s16, f32 *, f32 *);
void debugPrintf(char *, ...);
extern PlState *chanState;
extern char sUvTerraGetPlaneNullSurfaceMsg[];
extern char sUvTerraGetPlaneNotInDatasetMsg[];
extern char sUvTerraGetPlaneBadSidMsg[];

/* Gets the surface plane and height under a world point for a terrain surface id: unpacks cell, row and triangle from sid, computes the plane normal and the height at (x, y), and rotates the normal by the cell's quarter turns. */ void uvTerraGetPlane(s32 terraId, u32 sid, f32 x, f32 y, f32 *height, PlVec *pl) {
    PlTerra *terra;
    PlCell *cell;
    PlMesh *mesh;
    PlRow *row;
    PlTri *tri;
    PlVtx *vtx;
    f32 localX;
    f32 localY;
    f32 localZ;
    s16 cellRow;
    s16 cellCol;
    PlVtx *v;
    f32 vtxX;
    f32 vtxY;
    f32 vtxZ;

    if (sid == (u32)-1) {
        debugPrintf(sUvTerraGetPlaneNullSurfaceMsg);
        return;
    }
    terra = chanState->terras[terraId];
    if (terra == NULL) {
        debugPrintf(sUvTerraGetPlaneNotInDatasetMsg, terraId);
        return;
    }
    cell = &terra->cells[(sid >> 22) & 0x3FF];
    mesh = cell->mesh;
    row = &mesh->rows[(sid >> 12) & 0x3FF];
    tri = &row->tris[sid & 0xFFF];
    vtx = cell->mesh->vtx;
    terraLocateCell(terra, x, y, 0.0f, &localX, &localY, &localZ, &cellRow, &cellCol, 0);
    localX *= mesh->scale;
    localY *= mesh->scale;
    localZ *= mesh->scale;
    if (uvSurfGetNorm(vtx, tri->v0, tri->v1, tri->v2, pl) == 0) {
        debugPrintf(sUvTerraGetPlaneBadSidMsg, terraId, sid, x, y);
        pl->x = 0.0f;
        pl->y = 0.0f;
        pl->z = 1.0f;
    }
    
    vtxX = vtx[tri->v0].ob[0];
    vtxY = vtx[tri->v0].ob[1];
    vtxZ = vtx[tri->v0].ob[2];
    if (pl->z != 0.0f) {
        *height = (pl->x * (vtxX - localX) + pl->y * (vtxY - localY)) / pl->z + vtxZ;
        *height /= mesh->scale;
        *height += cell->z;
    }
    if (cell->turns != 0) {
        rotateVec2ByQuarterTurns(-cell->turns, &pl->x, &pl->y);
    }
}
