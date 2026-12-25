typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 r, g, b, a;
} TintVtx;

/* Scales the colours of n vertices in place: by the factors themselves where the vertex's flag is set, by their cubes
   where it is not. */
void func_80210A44(TintVtx *vtx, s32 n, f32 r, f32 g, f32 b) {
    s32 i;
    f32 c;
    f32 t;
    TintVtx *p;

    for (i = 0; i < n; i++) {
        p = &vtx[i];
        c = p->r;
        if (p->flag) {
            t = r * c;
        } else {
            t = r * r * r * c;
        }
        p->r = t;
        c = p->g;
        if (p->flag) {
            t = g * c;
        } else {
            t = g * g * g * c;
        }
        p->g = t;
        c = p->b;
        if (p->flag) {
            t = b * c;
        } else {
            t = b * b * b * c;
        }
        p->b = t;
    }
}
