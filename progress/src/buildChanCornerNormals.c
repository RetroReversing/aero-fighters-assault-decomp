typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x120];
    f32 m120;
    f32 m124;
    f32 m128;
    f32 m12C;
    f32 m130;
    f32 m134;
    u8 pad138[0x8];
    Vec3f corners[6];
    u8 pad188[0x48];
    Vec3f normals[6];
} ChanRec;

void copyVec3(void *, void *);
void vec3Cross(void *, void *, void *);
s32 vec3Normalize(void *, void *);

/* Fills the six corner points of a channel's box from its scale fields, then computes the four side normals and the top/bottom normals. */ void buildChanCornerNormals(ChanRec *chan) {
    u8 faceIdx;
    f32 xMin;
    f32 xMax;
    f32 zMin;
    f32 zMax;
    Vec3f *topNormal;

    xMin = (chan->m120 / chan->m130) * chan->m134;
    xMax = (chan->m124 / chan->m130) * chan->m134;
    zMin = (chan->m128 / chan->m130) * chan->m134;
    zMax = (chan->m12C / chan->m130) * chan->m134;

    chan->corners[0].x = xMax;
    chan->corners[0].y = chan->m134;
    chan->corners[0].z = zMin;
    chan->corners[1].x = xMax;
    chan->corners[1].y = chan->m134;
    chan->corners[1].z = zMax;
    chan->corners[2].x = xMin;
    chan->corners[2].y = chan->m134;
    chan->corners[2].z = zMax;
    chan->corners[3].x = xMin;
    chan->corners[3].y = chan->m134;
    chan->corners[3].z = zMin;
    chan->corners[4].x = 0.0f;
    chan->corners[4].y = chan->m134;
    chan->corners[4].z = 0.0f;
    chan->corners[5].x = 0.0f;
    chan->corners[5].y = 0.0f;
    chan->corners[5].z = 0.0f;

    for (faceIdx = 0; faceIdx < 4; faceIdx++) {
        vec3Cross(&chan->normals[faceIdx], &chan->corners[(faceIdx + 1) % 4], &chan->corners[faceIdx]);
        vec3Normalize(&chan->normals[faceIdx], &chan->normals[faceIdx]);
    }

    topNormal = &chan->normals[4];
    copyVec3(topNormal, &chan->corners[4]);
    vec3Normalize(topNormal, topNormal);
    chan->normals[5].x = -topNormal->x;
    chan->normals[5].y = -topNormal->y;
    chan->normals[5].z = -topNormal->z;
}
