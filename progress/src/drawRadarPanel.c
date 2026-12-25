typedef struct {
    void *vehicle;
    u8 pad4[0x308];
    f32 pulse;
    f32 fade;
} RadarPanel;

s16 geomVtxRecAppend(s32 x, s32 y, s32 z, s32 s, s32 t, s32 r, s32 g, s32 b, s32 a);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void gfxSetRenderMode(s32 renderMode);
f32 getVehicleFrameTime(void *vehicle);

/* Draws the radar panel: a black fade-in backdrop, the four frame borders and a pulsing marker, then advances the pulse and fade timers. */
void drawRadarPanel(RadarPanel *panel) {
    s32 centerX;
    s32 centerY;
    s32 alpha;
    s32 bgAlpha;
    f32 pulseW;
    f32 pulseH;
    f32 pulseAlpha;
    f32 halfSize;

    f32 frameDt;

    centerX = 130;
    centerY = 88;
    halfSize = 24.0f;
    alpha = panel->fade * 255.0f;
    if (alpha > 255) {
        alpha = 255;
    }
    bgAlpha = panel->fade * 64.0f;
    if (bgAlpha > 64) {
        bgAlpha = 64;
    }
    gfxSetRenderMode(0xFFF);
    uvVtxSavePos();
    geomVtxRecAppend(centerX - halfSize, centerY - halfSize, 0, 0, 0, 255, 0, 0, bgAlpha);
    geomVtxRecAppend(centerX + halfSize, centerY - halfSize, 0, 0, 0, 255, 0, 0, bgAlpha);
    geomVtxRecAppend(centerX + halfSize, centerY + halfSize, 0, 0, 0, 255, 0, 0, bgAlpha);
    geomVtxRecAppend(centerX - halfSize, centerY + halfSize, 0, 0, 0, 255, 0, 0, bgAlpha);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(centerX - halfSize, centerY - halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX - halfSize + 2.0f, centerY - halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX - halfSize + 2.0f, centerY + halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX - halfSize, centerY + halfSize, 0, 0, 0, 255, 0, 0, alpha);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(centerX + halfSize - 2.0f, centerY - halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX + halfSize, centerY - halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX + halfSize, centerY + halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX + halfSize - 2.0f, centerY + halfSize, 0, 0, 0, 255, 0, 0, alpha);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(centerX - halfSize, centerY + halfSize - 2.0f, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX + halfSize, centerY + halfSize - 2.0f, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX + halfSize, centerY + halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX - halfSize, centerY + halfSize, 0, 0, 0, 255, 0, 0, alpha);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(centerX - halfSize, centerY - halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX + halfSize, centerY - halfSize, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX + halfSize, centerY - halfSize + 2.0f, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(centerX - halfSize, centerY - halfSize + 2.0f, 0, 0, 0, 255, 0, 0, alpha);
    uvVtxEndPoly();
    pulseW = 16.0f * panel->pulse;
    pulseH = 16.0f * panel->pulse;
    pulseAlpha = 255.0f * panel->pulse;
    gfxSetRenderMode(0x5B);
    uvVtxSavePos();
    geomVtxRecAppend(centerX - (s32) pulseW, centerY - (s32) pulseH, 0, -0x400, -0x400, 255, 0, 0, pulseAlpha);
    geomVtxRecAppend(centerX + (s32) pulseW, centerY - (s32) pulseH, 0, 0x400, -0x400, 255, 0, 0, pulseAlpha);
    geomVtxRecAppend(centerX + (s32) pulseW, centerY + (s32) pulseH, 0, 0x400, 0x400, 255, 0, 0, pulseAlpha);
    geomVtxRecAppend(centerX - (s32) pulseW, centerY + (s32) pulseH, 0, -0x400, 0x400, 255, 0, 0, pulseAlpha);
    uvVtxEndPoly();
    gfxSetRenderMode(0xFFF);
    frameDt = getVehicleFrameTime(panel->vehicle);
    panel->pulse += frameDt;
    if (panel->pulse > 1.0f) {
        panel->pulse = 0.0f;
    }
    panel->fade += frameDt;
}
