void hsvToRgb(f32, f32, f32, f32 *, f32 *, f32 *);
void rgbToHsv(f32, f32, f32, f32 *, f32 *, f32 *);

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} MyVtx;

/* Shifts each vertex colour's hue, saturation and value toward the target, blending by the scale factors; vertices with a nonzero flag use their own blend. */
void shiftVertexColorsHsv(MyVtx *verts, s32 count, f32 hueTarget, f32 satTarget, f32 valTarget, f32 hueScale, f32 satScale, f32 valScale) {
    s32 idx;
    MyVtx *vert;
    f32 hue;
    f32 sat;
    f32 val;
    f32 newHue;
    f32 newSat;
    f32 newVal;
    f32 r, g, b;
    f32 hueAdd;
    f32 valAdd;
    f32 satAdd;
    f32 cube;
    f32 hueInv;
    f32 satInv;

    cube = valScale * valScale * valScale;
    hueInv = 1.0f - hueScale;
    satInv = 1.0f - satScale;
    hueAdd = hueInv * hueTarget;
    satAdd = satInv * satTarget;
    valAdd = (1.0f - cube) * valTarget;
    hueTarget = hueInv * hueTarget;
    satTarget = satInv * satTarget;
    valTarget = (1.0f - valScale) * valTarget;
    for (idx = 0; idx < count; idx++) {
        vert = &verts[idx];
        rgbToHsv((f32)(u32)vert->cn[0] / 255.0f, (f32)(u32)vert->cn[1] / 255.0f, (f32)(u32)vert->cn[2] / 255.0f, &hue, &sat, &val);
        if (vert->flag != 0) {
            newHue = hueScale * hue + hueTarget;
            newSat = satScale * sat + satTarget;
            newVal = valScale * val + valTarget;
        } else {
            newHue = hueScale * hue + hueAdd;
            newSat = satScale * sat + satAdd;
            newVal = cube * val + valAdd;
        }
        hsvToRgb(newHue, newSat, newVal, &r, &g, &b);
        vert->cn[0] = (u8)(u32)(r * 255.0f);
        vert->cn[1] = (u8)(u32)(g * 255.0f);
        vert->cn[2] = (u8)(u32)(b * 255.0f);
    }
}
