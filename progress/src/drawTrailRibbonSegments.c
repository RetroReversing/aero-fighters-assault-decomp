struct Vec3 { f32 v[3]; f32 &operator[](s32 i) { return v[i]; } };
typedef struct { f32 m[4][4]; } Mtx44;
typedef struct {
    s32 unk0;
    Mtx44 mtx;
    Vec3 scale;
    Vec3 offset;
    u8 pad5C[0x10];
    f32 maxDist;
    s16 unit;
    s16 alpha;
    s16 unk74;
    s16 r, g, b, a;
    s16 col[4];
    s16 flag86;
    s16 flag88;
    u8 pad8A[0xE];
    s16 texW;
    s16 texH;
    s16 texId;
    s16 unk9E;
    f32 animRate;
    s16 animMode;
    s16 animCount;
    f32 animPos;
    u8 active;
    u8 padAD[7];
    s16 maxPoints;
    s16 unkB6;
    f32 *sizes;
    s16 numSizes;
    s16 phase;
    s16 period;
    s16 timer;
    s16 unkC4;
    s16 width;
    Vec3 lastPos;
    s16 numPoints;
    s16 count;
    s16 length;
    s16 unkDA;
    Vec3 *points;
    s16 endR, endG, endB, endA;
    s16 jitter;
} Trail;

static inline void subVec(Vec3 *d, Vec3 *a, Vec3 *b) { (*d)[0] = (*a)[0] - (*b)[0]; (*d)[1] = (*a)[1] - (*b)[1]; (*d)[2] = (*a)[2] - (*b)[2]; }
static inline void scaleVec(Vec3 *d, Vec3 *a, f32 s) { d->v[0] = a->v[0] * s; d->v[1] = a->v[1] * s; d->v[2] = a->v[2] * s; }
extern "C" {
void getChanMatrix(s32, s32, s32);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void gfxPopMatrix(void);
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void uvGfxStateClearFlags(s32);
void scaleMatrix(void *, f32, f32, f32);
f32 normalizeVec3(void *);
void math_mtx4Identity(float *);
void setRdpPrimAndFillColor(f32, f32, f32, f32);
s32 gfxMatrixHandleCreate(void *);
void gfxSetRenderMode(s32);
f32 sqrtf(f32);
void crossVec3f(void *, void *, void *);
extern u8 gFxPaused;
extern Vec3 sRandomVecs[];
}

/* Draws one trail as a ribbon of triangles along its points: sizes and colours fade toward the tail, the blink colour replaces the tail near the head, and each segment is oriented to face the camera. */ extern "C" void drawTrailRibbonSegments(Trail *obj, s32 camChan) {
    f32 size;
    s16 i;
    s16 animFrame = 0;
    Vec3 ptPos;
    Vec3 dir;
    Vec3 halfVec;
    Vec3 viewDir;
    Vec3 sideVec;
    Vec3 p0;
    Vec3 p1;
    Vec3 p2;
    f32 t;
    f32 ratio;
    f32 w0, w1;
    f32 step;
    f32 blink;
    s16 vtx[3][3];
    s16 idx;
    f32 dist;
    Mtx44 cam;
    Mtx44 m;
    f32 u, w;
    s16 r, g, b, a;

    if (obj->active == 0) {
        return;
    }
    if (obj->numPoints <= 0) {
        return;
    }
    math_mtx4Identity((float *) &m);
    scaleMatrix(&m, obj->scale[0] / obj->unit, obj->scale[1] / obj->unit, obj->scale[2] / obj->unit);
    m.m[3][0] = obj->mtx.m[3][0];
    m.m[3][1] = obj->mtx.m[3][1];
    m.m[3][2] = obj->mtx.m[3][2];
    getChanMatrix(camChan, 1, (s32) &cam);
    viewDir[0] = m.m[3][0] - cam.m[3][0];
    viewDir[1] = m.m[3][1] - cam.m[3][1];
    viewDir[2] = m.m[3][2] - cam.m[3][2];
    dist = sqrtf(viewDir[0] * viewDir[0] + viewDir[1] * viewDir[1] + viewDir[2] * viewDir[2]);
    if (dist < 0.1f) {
        return;
    }
    if (obj->maxDist < dist) {
        return;
    }
    viewDir[0] /= dist;
    viewDir[1] /= dist;
    viewDir[2] /= dist;
    gfxMatrixHandleCreate(&m);
    uvGfxStatePush();
    uvGfxStateSetFlags(0x800000);
    uvGfxStateClearFlags(0x4120000);
    if (obj->flag86) {
        uvGfxStateSetFlags(0x400000);
    } else {
        uvGfxStateClearFlags(0x400000);
    }
    if (obj->flag88) {
        uvGfxStateSetFlags(0x200000);
    } else {
        uvGfxStateClearFlags(0x200000);
    }
    setRdpPrimAndFillColor(obj->col[0] * 0.0392f, obj->col[1] * 0.0392f, obj->col[2] * 0.0392f, obj->col[3] * 0.0392f);
    if (!gFxPaused) {
                switch (obj->animMode) {
        case 0:
            obj->animPos = 0.0f;
            break;
        case 1:
            obj->animPos += obj->animRate / 30.0f;
            if (obj->animPos > obj->animCount) {
                obj->animPos = 0.0f;
            }
            break;
        case 2:
            obj->animPos += obj->animRate / 30.0f;
            if (obj->animPos >= obj->animCount) {
                obj->animPos = obj->animCount - 1;
            }
            break;
        }
    }
    step = (f32) (obj->maxPoints - 1) / obj->count;
    blink = (f32) obj->timer / obj->period;
    for (i = 0; i < obj->count; i++) {
        t = obj->phase * 0.01f + step * i;
        if (t >= obj->maxPoints - 1) {
            t -= obj->maxPoints - 1;
        }
        idx = t;
        w1 = t - idx;
        w0 = 1.0f - w1;
        ratio = t / obj->numPoints;
        if (t >= obj->numPoints - 1) {
            size = 0.0f;
            ptPos[0] = 0.0f;
            ptPos[1] = 0.0f;
            ptPos[2] = 0.0f;
            dir[0] = 0.0f;
            dir[1] = 0.0f;
            dir[2] = 0.0f;
            sideVec[0] = 0.0f;
            sideVec[1] = 0.0f;
            sideVec[2] = 0.0f;
        } else {
            if (idx < obj->numSizes - 1) {
                size = 0.01f * obj->width * (obj->sizes[idx] * w0 + obj->sizes[idx + 1] * w1);
            } else {
                size = 0.01f * obj->width;
            }
            ptPos[0] = (obj->points[idx][0] * w0 + obj->points[idx + 1][0] * w1 + obj->offset[0]) * obj->unit;
            ptPos[1] = (obj->points[idx][1] * w0 + obj->points[idx + 1][1] * w1 + obj->offset[1]) * obj->unit;
            ptPos[2] = (obj->points[idx][2] * w0 + obj->points[idx + 1][2] * w1 + obj->offset[2]) * obj->unit;
            u = obj->jitter / 255.0f * ratio;
            ptPos[0] += u * sRandomVecs[i][0];
            ptPos[1] += u * sRandomVecs[i][1];
            ptPos[2] += u * sRandomVecs[i][2];
            subVec(&dir, &obj->points[idx], &obj->points[idx + 1]);
            crossVec3f(&sideVec, &dir, &viewDir);
            normalizeVec3(&sideVec);
        }
        u = 0.00833f * obj->length * obj->unit;
        scaleVec(&p0, &dir, u);
        u = size * 0.866f * obj->unit;
        scaleVec(&p1, &sideVec, u);
        halfVec.v[0] = p0.v[0] * -0.6f; halfVec.v[1] = p0.v[1] * -0.6f; halfVec.v[2] = p0.v[2] * -0.6f;
        p2[0] = halfVec[0] - p1[0];
        p2[1] = halfVec[1] - p1[1];
        p2[2] = halfVec[2] - p1[2];
        p1[0] = halfVec[0] + sideVec[0] * u;
        p1[1] = halfVec[1] + sideVec[1] * u;
        p1[2] = halfVec[2] + sideVec[2] * u;
        vtx[0][0] = ptPos[0] + p0[0];
        vtx[0][1] = ptPos[1] + p0[1];
        vtx[0][2] = ptPos[2] + p0[2];
        vtx[1][0] = ptPos[0] + p1[0];
        vtx[1][1] = ptPos[1] + p1[1];
        vtx[1][2] = ptPos[2] + p1[2];
        vtx[2][0] = ptPos[0] + p2[0];
        vtx[2][1] = ptPos[1] + p2[1];
        vtx[2][2] = ptPos[2] + p2[2];
        w = 3.0f * ratio;
        if (w > 1.0f) {
            w = 1.0f;
        }
        r = (obj->r * w + obj->endR * (1.0f - w));
        g = (obj->g * w + obj->endG * (1.0f - w));
        b = (obj->b * w + obj->endB * (1.0f - w));
        a = (s16) (obj->a * w + obj->endA * (1.0f - w));
        a = (s16) ((1.0f - ratio) * a);
        a = (obj->alpha < a) ? obj->alpha : a;
        if (t >= obj->numPoints - blink) {
            r = 255;
            g = 0;
            b = 0;
            a = 255;
        }
                switch (obj->animMode) {
        case 0:
            animFrame = 0;
            break;
        case 1:
            animFrame = (i + (s32) obj->animPos) % obj->animCount;
            break;
        case 2:
            animFrame = obj->animPos;
            if (animFrame >= obj->animCount) {
                animFrame = obj->animCount - 1;
            }
            break;
        }
        gfxSetRenderMode(obj->texId + animFrame);
        uvVtxSavePos();
        geomVtxRecAppend(vtx[0][0], vtx[0][1], vtx[0][2], (s32) (obj->texW * 0.5f) << 5, (s32) (obj->texH * 1.5f) << 5, r, g, b, a);
        geomVtxRecAppend(vtx[1][0], vtx[1][1], vtx[1][2], (s32) (obj->texW * -0.366f) << 5, 0, r, g, b, a);
        geomVtxRecAppend(vtx[2][0], vtx[2][1], vtx[2][2], (s32) (obj->texW * 1.366f) << 5, 0, r, g, b, a);
        uvVtxEndPoly();
    }
    gfxPopMatrix();
    uvGfxStatePop();
}
