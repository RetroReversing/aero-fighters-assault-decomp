void hsvToRgb(f32, f32, f32, f32 *, f32 *, f32 *);
void rgbToHsv(f32, f32, f32, f32 *, f32 *, f32 *);

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} MyVtx;

/* Converts each vertex colour to HSV, scales hue, saturation and value by the given factors (value is cubed when the vertex flag is 0), then converts back to RGB. */
void adjustVertexColorsHsv(MyVtx *verts, s32 count, f32 hueScale, f32 satScale, f32 valScale) {
    s32 idx;
    MyVtx *vert;
    f32 hue;
    f32 sat;
    f32 val;
    f32 newHue;
    f32 newSat;
    f32 newVal;
    f32 r, g, b;

    for (idx = 0; idx < count; idx++) {
        vert = &verts[idx];
        rgbToHsv((f32)(u32)vert->cn[0] / 255.0f, (f32)(u32)vert->cn[1] / 255.0f, (f32)(u32)vert->cn[2] / 255.0f, &hue, &sat, &val);
        if (vert->flag != 0) {
            newHue = hueScale * hue;
            newSat = satScale * sat;
            newVal = valScale * val;
        } else {
            newHue = hueScale * hue;
            newSat = satScale * sat;
            newVal = valScale * valScale * valScale * val;
        }
        hsvToRgb(newHue, newSat, newVal, &r, &g, &b);
        vert->cn[0] = (u8)(u32)(r * 255.0f);
        vert->cn[1] = (u8)(u32)(g * 255.0f);
        vert->cn[2] = (u8)(u32)(b * 255.0f);
    }
}
