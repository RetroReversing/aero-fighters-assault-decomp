/* Returns a 4x4 bitmask of the grid cells inside the rect (x0..x1, y0..y1) that the square centred at (cx, cy) with half-width radius overlaps; each axis is tested separately and the two results are ANDed. */ /* Returns a 4x4 bitmask of the grid cells inside the rect (x0..x1, y0..y1) that the circle at (cx, cy) with the given radius overlaps; each axis is tested separately and the two results are ANDed. */ u16 getBoxCellMask(f32 cx, f32 cy, f32 radius, f32 x0, f32 x1, f32 y0, f32 y1)
{
    f32 w;
    f32 h;
    f32 cellW;
    f32 cellH;
    f32 cellX;
    f32 cellY;
    f32 xEnd;
    f32 yEnd;
    s32 cell;
    u16 colBits;
    u16 rowBits;
    f32 edges[4];

    rowBits = 0;
    colBits = 0;
    w = x1 - x0;
    cellW = w * 0.25f;
    edges[1] = -cellW;
    xEnd = 2.0f * cellW;
    cellX = edges[1];
    cell = 0;
    h = y1 - y0;
    cellH = h * 0.25f;
    edges[0] = -cellH;
    cellY = edges[0];
    if (edges[1] <= xEnd) {
        do {
            if (cx - radius <= cellX && cellX - cellW <= cx + radius) {
                colBits |= 0x8888 >> cell;
            }
            cellX += cellW;
            cell++;
        } while (cellX <= xEnd && cell != 4);
    }
    yEnd = 2.0f * cellH;
    cell = 0;
    while (cellY <= yEnd && cell != 4) {
        if (cy - radius <= cellY && cellY - cellH <= cy + radius) {
            rowBits |= 0xF000 >> (cell * 4);
        }
        cellY += cellH;
        cell++;
    }
    return rowBits & colBits;
}
