s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
f32 f32Sqrt(f32);
f32 approxAtan2(f32, f32);
f32 fastSin(f32);

/* Draws a line segment from (startX, startY) to (endX, endY) as a quad of the given width, using the colour and alpha; does nothing for a zero-length segment. */ void drawThickLine(s32 startX, s32 startY, s32 endX, s32 endY, u8 r, u8 g, u8 b, u8 alpha) {
    f32 unitX;
    f32 unitY;
    f32 segLen;
    f32 normAngle;
    f32 cosNormal;
    f32 sinNormal;
    s32 nearEndX;
    s32 deltaX;
    s32 farEndX;
    s32 deltaY;

    deltaY = endY - startY;
    if (deltaY < 0) {
        startX ^= endX;
        endX ^= startX;
        startX ^= endX;
        startY ^= endY;
        endY ^= startY;
        startY ^= endY;
        deltaY = endY - startY;
    }
    deltaX = endX - startX;
    unitX = deltaX;
    unitY = deltaY;
    normAngle = unitX * unitX + unitY * unitY;
    if (normAngle < 0.001) {
        return;
    }
    segLen = f32Sqrt(normAngle);
    unitX /= segLen;
    unitY /= segLen;
    normAngle = approxAtan2(unitY, unitX) - 1.5707963f;
    sinNormal = fastSin(normAngle);
    cosNormal = fastSin(normAngle + 1.5707964f);
    startX = startX - (cosNormal + 0.5f);
    startY = startY - (sinNormal + 0.5f);
    endX = endX - (cosNormal + 0.5f);
    endY = endY - (sinNormal + 0.5f);
    nearEndX = startX + cosNormal + 0.5f;
    farEndX = endX + cosNormal + 0.5f;
    uvVtxSavePos();
    geomVtxRecAppend(startX, startY, 0, 0, 0, r, g, b, alpha);
    geomVtxRecAppend(nearEndX, startY + sinNormal + 0.5f, 0, 0, 0, r, g, b, alpha);
    geomVtxRecAppend(farEndX, endY + sinNormal + 0.5f, 0, 0, 0, r, g, b, alpha);
    geomVtxRecAppend(endX, endY, 0, 0, 0, r, g, b, alpha);
    uvVtxEndPoly();
}
