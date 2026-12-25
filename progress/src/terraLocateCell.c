typedef struct { u8 pad0[0x48]; u8 turns; u8 pad49[3]; } PlCell;
typedef struct { f32 x; f32 y; u8 pad8[0x10]; u8 cols; u8 rows; f32 w; f32 h; u8 pad24[4]; PlCell *cells; } PlTerra;
void rotateVec2ByQuarterTurns(s16, f32 *, f32 *);

/* Finds the terrain grid cell under point (px, py) and stores the cell index (outCell), its position relative to the cell centre (outX, outY) and an edge mask (outMask: 0 when the point is outside the cell's inner area). Returns 0 when the point is off the grid. */
s32 terraLocateCell(PlTerra *terra, f32 px, f32 py, f32 pz, f32 *outX, f32 *outY, f32 *outZ, u16 *outCell, s16 *outMask, u8 flags) {
    f32 cellSize[2];
    f32 colF;
    f32 rowF;
    u16 col;
    u16 row;
    u16 subX;
    u16 subY;
    f32 originX;
    f32 originY;
    u8 outside;
    f32 halfW;
    f32 halfH;

    *outX = px;
    *outY = py;
    *outZ = pz;
    cellSize[1] = terra->w;
    cellSize[0] = terra->h;
    originX = terra->x;
    col = (s32) (px - originX) / (s32) cellSize[1];
    if (flags & 1) {
        col -= 1;
    }
    originY = terra->y;
    row = (s32) (py - originY) / (s32) cellSize[0];
    if (flags & 2) {
        row -= 1;
    }
    if (col >= terra->cols || row >= terra->rows) {
        return 0;
    }
    *outCell = col + row * terra->cols;
    colF = col;
    *outX = px - colF * cellSize[1] - originX - (halfW = cellSize[1] * 0.5f);
    rowF = row;
    *outY = py - rowF * cellSize[0] - originY - (halfH = cellSize[0] * 0.5f);
    if (*outX < -halfW) {
        outside = 1;
    } else if (*outX >= halfW) {
        outside = 1;
    } else if (*outY < -halfH) {
        outside = 1;
    } else if (*outY >= halfH) {
        outside = 1;
    } else {
        outside = 0;
    }
    rotateVec2ByQuarterTurns(terra->cells[*outCell].turns, outX, outY);
    if (outside) {
        *outMask = 0;
    } else {
        subX = (s32) ((*outX + halfW) * 4.0f / cellSize[1]);
        subY = (s32) ((*outY + halfH) * 4.0f / cellSize[0]);
        if (subX == 4) {
            subX = 3;
        }
        if (subY == 4) {
            subY = 3;
        }
        *outMask = 0x8000 >> (subY * 4 + subX % 4);
    }
    return 1;
}
