typedef struct {
    s16 pos[3];
    u16 flag;
    s16 tc[2];
    u8 color[4];
} TintVtx;

void func_8020CE90(TintVtx *vtx, s32 count, f32 r, f32 g, f32 b, f32 rKeep, f32 gKeep, f32 bKeep) {
    s32 i;
    f32 rKeep3;
    f32 gKeep3;
    f32 bKeep3;
    f32 rCubed;
    f32 gCubed;
    f32 bCubed;
    f32 old;
    f32 blend;
    TintVtx *v;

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
        v = &vtx[i];
        old = v->color[0];
        if (v->flag != 0) {
            blend = rKeep * old + r;
        } else {
            blend = rKeep3 * old + rCubed;
        }
        v->color[0] = blend;
        old = v->color[1];
        if (v->flag != 0) {
            blend = gKeep * old + g;
        } else {
            blend = gKeep3 * old + gCubed;
        }
        v->color[1] = blend;
        old = v->color[2];
        if (v->flag != 0) {
            blend = bKeep * old + b;
        } else {
            blend = bKeep3 * old + bCubed;
        }
        v->color[2] = blend;
    }
}
