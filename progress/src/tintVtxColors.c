typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 r, g, b, a;
} TintVtx;

/* Multiplies each vertex's r, g, b colour by the tint factors: linearly where the vertex flag is set, by the cube of the factor where it is not. */
void tintVtxColors(TintVtx *verts, s32 count, f32 tintR, f32 tintG, f32 tintB) {
    s32 i;
    f32 chan;
    f32 tinted;
    TintVtx *v;

    for (i = 0; i < count; i++) {
        v = &verts[i];
        chan = v->r;
        if (v->flag) {
            tinted = tintR * chan;
        } else {
            tinted = tintR * tintR * tintR * chan;
        }
        v->r = tinted;
        chan = v->g;
        if (v->flag) {
            tinted = tintG * chan;
        } else {
            tinted = tintG * tintG * tintG * chan;
        }
        v->g = tinted;
        chan = v->b;
        if (v->flag) {
            tinted = tintB * chan;
        } else {
            tinted = tintB * tintB * tintB * chan;
        }
        v->b = tinted;
    }
}
