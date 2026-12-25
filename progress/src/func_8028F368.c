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

void func_8028F368(RadarPanel *panel) {
    s32 cx;
    s32 cy;
    s32 alpha;
    s32 fill;
    f32 w;
    f32 h;
    f32 a;
    f32 size;

    f32 dt;

    cx = 130;
    cy = 88;
    size = 24.0f;
    alpha = panel->fade * 255.0f;
    if (alpha > 255) {
        alpha = 255;
    }
    fill = panel->fade * 64.0f;
    if (fill > 64) {
        fill = 64;
    }
    gfxSetRenderMode(0xFFF);
    uvVtxSavePos();
    geomVtxRecAppend(cx - size, cy - size, 0, 0, 0, 255, 0, 0, fill);
    geomVtxRecAppend(cx + size, cy - size, 0, 0, 0, 255, 0, 0, fill);
    geomVtxRecAppend(cx + size, cy + size, 0, 0, 0, 255, 0, 0, fill);
    geomVtxRecAppend(cx - size, cy + size, 0, 0, 0, 255, 0, 0, fill);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(cx - size, cy - size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx - size + 2.0f, cy - size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx - size + 2.0f, cy + size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx - size, cy + size, 0, 0, 0, 255, 0, 0, alpha);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(cx + size - 2.0f, cy - size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx + size, cy - size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx + size, cy + size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx + size - 2.0f, cy + size, 0, 0, 0, 255, 0, 0, alpha);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(cx - size, cy + size - 2.0f, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx + size, cy + size - 2.0f, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx + size, cy + size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx - size, cy + size, 0, 0, 0, 255, 0, 0, alpha);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(cx - size, cy - size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx + size, cy - size, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx + size, cy - size + 2.0f, 0, 0, 0, 255, 0, 0, alpha);
    geomVtxRecAppend(cx - size, cy - size + 2.0f, 0, 0, 0, 255, 0, 0, alpha);
    uvVtxEndPoly();
    w = 16.0f * panel->pulse;
    h = 16.0f * panel->pulse;
    a = 255.0f * panel->pulse;
    gfxSetRenderMode(0x5B);
    uvVtxSavePos();
    geomVtxRecAppend(cx - (s32) w, cy - (s32) h, 0, -0x400, -0x400, 255, 0, 0, a);
    geomVtxRecAppend(cx + (s32) w, cy - (s32) h, 0, 0x400, -0x400, 255, 0, 0, a);
    geomVtxRecAppend(cx + (s32) w, cy + (s32) h, 0, 0x400, 0x400, 255, 0, 0, a);
    geomVtxRecAppend(cx - (s32) w, cy + (s32) h, 0, -0x400, 0x400, 255, 0, 0, a);
    uvVtxEndPoly();
    gfxSetRenderMode(0xFFF);
    dt = getVehicleFrameTime(panel->vehicle);
    panel->pulse += dt;
    if (panel->pulse > 1.0f) {
        panel->pulse = 0.0f;
    }
    panel->fade += dt;
}
