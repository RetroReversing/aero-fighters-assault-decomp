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

void func_802129F4(s32 terraId, u32 sid, f32 x, f32 y, f32 *height, PlVec *pl) {
    PlTerra *terra;
    PlCell *cell;
    PlMesh *mesh;
    PlRow *row;
    PlTri *tri;
    PlVtx *vtx;
    f32 lx;
    f32 ly;
    f32 lz;
    s16 row2;
    s16 col;
    PlVtx *v;
    f32 vx;
    f32 vy;
    f32 vz;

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
    terraLocateCell(terra, x, y, 0.0f, &lx, &ly, &lz, &row2, &col, 0);
    lx *= mesh->scale;
    ly *= mesh->scale;
    lz *= mesh->scale;
    if (uvSurfGetNorm(vtx, tri->v0, tri->v1, tri->v2, pl) == 0) {
        debugPrintf(sUvTerraGetPlaneBadSidMsg, terraId, sid, x, y);
        pl->x = 0.0f;
        pl->y = 0.0f;
        pl->z = 1.0f;
    }
    
    vx = vtx[tri->v0].ob[0];
    vy = vtx[tri->v0].ob[1];
    vz = vtx[tri->v0].ob[2];
    if (pl->z != 0.0f) {
        *height = (pl->x * (vx - lx) + pl->y * (vy - ly)) / pl->z + vz;
        *height /= mesh->scale;
        *height += cell->z;
    }
    if (cell->turns != 0) {
        rotateVec2ByQuarterTurns(-cell->turns, &pl->x, &pl->y);
    }
}
