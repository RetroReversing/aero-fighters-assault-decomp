extern u16 gWrappedCellGrid[64][64];
/* Returns the value of a neighbouring cell in the wrapped 64x64 grid, relative to the cell at (arg1, arg2) scaled by arg0. arg3 picks the direction; 0xFFFF means the step would cross an edge. */ u16 getWrappedCellNeighbor(s32 arg0, s16 arg1, s16 arg2, u8 arg3) {
    s16 diff;
    arg1 = arg1 - arg0 * 16;
    arg2 = arg2 - arg0 * 16;
    if (arg3 != 0) {
        diff = arg2 - arg1;
        if (diff == 1 || diff == 0 || diff == -0x3F) {
            return 0xFFFF;
        }
        arg1 = arg1 + 1;
        arg2 = arg2 - 1;
        if (arg1 >= 0x40) {
            arg1 -= 0x40;
        } else if (arg1 < 0) {
            arg1 += 0x40;
        }
        if (arg2 >= 0x40) {
            arg2 -= 0x40;
        } else if (arg2 < 0) {
            arg2 += 0x40;
        }
        return gWrappedCellGrid[arg1][arg2];
    }
    diff = arg2 - arg1;
    if (diff == -1 || diff == 0 || diff == 0x3F) {
        return 0xFFFF;
    }
    arg1 = arg1 - 1;
    arg2 = arg2 + 1;
    if (arg1 >= 0x40) {
        arg1 -= 0x40;
    } else if (arg1 < 0) {
        arg1 += 0x40;
    }
    if (arg2 >= 0x40) {
        arg2 -= 0x40;
    } else if (arg2 < 0) {
        arg2 += 0x40;
    }
    return gWrappedCellGrid[arg2][arg1];
}
