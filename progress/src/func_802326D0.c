extern u16 gWrappedCellGrid[64][64];
u16 func_802326D0(s32 arg0, s16 arg1, s16 arg2, u8 arg3) {
    s16 d;
    arg1 = arg1 - arg0 * 16;
    arg2 = arg2 - arg0 * 16;
    if (arg3 != 0) {
        d = arg2 - arg1;
        if (d == 1 || d == 0 || d == -0x3F) {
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
    d = arg2 - arg1;
    if (d == -1 || d == 0 || d == 0x3F) {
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
