u16 getObjBoxMask(f32, f32, void *, f32, f32);
extern f32 sVerticalSlopeSentinel;

/* Returns the 4x4 sample-cell bit mask of the box (boxX0..boxY1) that lies inside the rect, ANDed with getObjBoxMask for the line and object. */ u16 getRectSampleMask(f32 lineX0, f32 lineY0, f32 lineX1, f32 lineY1, f32 rectX0, f32 rectY0, f32 rectX1, f32 rectY1, f32 boxX0, f32 boxX1, f32 boxY0, f32 boxY1, void *obj) {
    f32 boxH;
    f32 boxW;
    f32 stepX;
    f32 stepY;
    f32 rectMaxX;
    f32 rectMinY;
    f32 rectMaxY;
    f32 var_ft4;
    f32 twoStepX;
    f32 rectMinX;
    f32 var_fv0;
    f32 var_fv1;
    s32 i;
    u16 rowMask;
    u16 colMask;

    rowMask = 0;
    colMask = 0;
    if (rectX0 < rectX1) {
        rectMinX = rectX0;
        rectMaxX = rectX1;
    } else {
        rectMinX = rectX1;
        rectMaxX = rectX0;
    }
    boxW = boxX1 - boxX0;
    boxH = boxY0 - boxY1;
    stepX = 0.25f * boxW;
    if (rectY0 < rectY1) {
        rectMinY = rectY0;
        rectMaxY = rectY1;
    } else {
        rectMinY = rectY1;
        rectMaxY = rectY0;
    }
    twoStepX = 2.0f * stepX;
    var_fv0 = -stepX;
    i = 0;
    stepY = 0.25f * boxH;
    var_fv1 = -stepY;
    if (var_fv0 <= twoStepX) {
        do {
            if ((rectMinX <= var_fv0) && ((var_fv0 - stepX) <= rectMaxX)) {
                colMask |= (0x8888 >> i);
            }
            var_fv0 += stepX;
            i += 1;
        } while ((var_fv0 <= twoStepX) && (i != 4));
    }
    var_fv0 = 2.0f * stepY;
    i = 0;
    if (var_fv1 <= var_fv0) {
        do {
            if ((rectMinY <= var_fv1) && ((var_fv1 - stepY) <= rectMaxY)) {
                rowMask |= (0xF000 >> (i * 4));
            }
            var_fv1 += stepY;
            i += 1;
        } while ((var_fv1 <= var_fv0) && (i != 4));
    }
    if (lineX1 != lineX0) {
        var_fv1 = (lineY1 - lineY0) / (lineX1 - lineX0);
        var_ft4 = lineY1 - (var_fv1 * lineX1);
    } else {
        var_fv1 = sVerticalSlopeSentinel;
        var_ft4 = lineX1;
    }
    { s32 res = getObjBoxMask(boxW, boxH, obj, var_fv1, var_ft4);
    return (u16)(rowMask & colMask) & res; }
}
