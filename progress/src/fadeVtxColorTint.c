typedef struct {
    s16 pos[3];
    u16 flag;
    s16 tc[2];
    u8 color[4];
} TintVtx;

/* Blends each vertex's RGB toward a tint colour: vertices with flag set keep a linear fraction of their colour, others a cubed one. */ void fadeVtxColorTint(TintVtx *vtx, s32 count, f32 r, f32 g, f32 b, f32 rKeep, f32 gKeep, f32 bKeep) {
    s32 i;
    f32 rKeep3;
    f32 gKeep3;
    f32 bKeep3;
    f32 rCubed;
    f32 gCubed;
    f32 bCubed;
    f32 prev;
    f32 mixed;
    TintVtx *vert;

    rKeep3 = rKeep * rKeep * rKeep;
    gKeep3 = gKeep * gKeep * gKeep;
    bKeep3 = bKeep * bKeep * bKeep;
    rCubed = (1.0f - rKeep3) * 255.0f * r;
    gCubed = (1.0f - gKeep3) * 255.0f * g;
    bCubed = (1.0f - bKeep3) * 255.0f * b;
    r = (1.0f - rKeep) * 255.0f * r;
    g = (1.0f - gKeep) * 255.0f * g;
    b = (1.0f - bKeep) * 255.0f * b;
    for (i = 0; i < count; i++) {
        vert = &vtx[i];
        prev = vert->color[0];
        if (vert->flag != 0) {
            mixed = rKeep * prev + r;
        } else {
            mixed = rKeep3 * prev + rCubed;
        }
        vert->color[0] = mixed;
        prev = vert->color[1];
        if (vert->flag != 0) {
            mixed = gKeep * prev + g;
        } else {
            mixed = gKeep3 * prev + gCubed;
        }
        vert->color[1] = mixed;
        prev = vert->color[2];
        if (vert->flag != 0) {
            mixed = bKeep * prev + b;
        } else {
            mixed = bKeep3 * prev + bCubed;
        }
        vert->color[2] = mixed;
    }
}
