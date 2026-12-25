typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 m[4][4]; } Mtx44;
typedef struct { f32 u, v; } TexUV;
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
    s16 r, g, b;
    s16 fade;
    s16 col[4];
    s16 flag86;
    s16 flag88;
    u16 blend;
    f32 mix;
    u8 pad90[8];
    s16 texSize;
    s16 unk9A;
    s16 texId;
    s16 unk9E;
    f32 animRate;
    s16 animMode;
    s16 animCount;
    f32 animPos;
    u8 padAC[8];
    Vec3 *prev;
    s16 *keys;
    s16 stride;
    s16 unkBE;
    f32 time;
    f32 spread;
    f32 dt;
    u8 padCC[8];
    f32 length;
    u8 padD8[8];
    f32 rate;
    s16 shared;
    s16 count;
    u8 padE8[3];
    u8 hideWrapped;
    u8 varyTex;
    u8 padED;
    s16 facing;
} Trail;

void getChanMatrix(s32, s32, s32);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void gfxPopMatrix(void);
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void uvGfxStateClearFlags(s32);
void math_mtx4Mult(void *, void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void scaleMatrix(void *, f32, f32, f32);
f32 normalizeVec3(void *);
void transformVec3ByMtx(void *, void *, void *);
void math_mtx4Identity(float *);
void func_80221F44(f32, f32, f32, f32);
void gfxAddMatrixCmd(void *, s32);
s32 gfxMatrixHandleCreate(void *);
void gfxSetRenderMode(s32);
void mtxInvertRigid(void *, void *);
f32 sqrtf(f32);
s32 isObjFlagSet(s32);
void crossVec3f(void *, void *, void *);
extern s32 gSlotBase;
extern u8 gFxPaused;
extern f32 fxDirTableA[][2];
extern f32 fxDirTableB[][2];
extern f32 fxDirTableC[][2];

#define KEY(k) (s16) (obj->keys[idx1 + (k)] * w1 + obj->keys[idx0 + (k)] * w0)
#define SCALEV(v, s) (v).x *= (s); (v).y *= (s); (v).z *= (s)
#define SCALEVA(v, s) (v)[0] *= (s); (v)[1] *= (s); (v)[2] *= (s)
#define MULVA(d, v, s) (d)[0] = (v)[0] * (s); (d)[1] = (v)[1] * (s); (d)[2] = (v)[2] * (s)
#define MULV(d, v, s) (d).x = (v).x * (s); (d).y = (v).y * (s); (d).z = (v).z * (s)

/* Draws one trail ribbon: fades it with distance, advances its animation, and emits one textured triangle strip per segment. */ void drawTrailRibbon(Trail *obj, s32 camChan) {
    s16 i;
    s16 animFrame = 0;
    s32 r, g, b, a;
    s16 idx, idx0, idx1;
    s16 k;
    s16 hideSeg;
    s16 s0, t0, s1, t1, s2, t2;
    f32 ptPos[3];
    s16 padv[6];
    s16 vtx[3][3];
    f32 upVec[3];
    f32 halfVec[3];
    f32 viewDir[3];
    f32 sideVec[3];
    f32 segDir[3];
    f32 p0[3];
    f32 p1[3];
    f32 p2[3];
    Mtx44 cam;
    Mtx44 toCam;
    Mtx44 inv;
    s32 slot = gSlotBase;
    f32 dist;
    Mtx44 m;
    f32 t;
    f32 end;
    f32 start;
    f32 w0, w1, wa, wb, size, ratio, s, u;
    s32 n;
    s32 mode;
    Vec3 *last;
    f32 x, y, z;
    f32 w;
    s32 ct;
    s32 pad[2];

    if (obj->fade <= 0) {
        return;
    }
    getChanMatrix(camChan, 1, (s32) &cam);
    mtxInvertRigid(&inv, &obj->mtx);
    math_mtx4Mult(&toCam, &inv, &cam);
    goto Q0_0; Q0_0: ;
    viewDir[0] = obj->mtx.m[3][0] - cam.m[3][0];
    viewDir[1] = obj->mtx.m[3][1] - cam.m[3][1];
    viewDir[2] = obj->mtx.m[3][2] - cam.m[3][2];
    { y = viewDir[1]; z = viewDir[2]; x = viewDir[0]; dist = sqrtf(x * x + y * y + z * z); }
    if (dist < 0.1f) {
        return;
    }
    if (obj->maxDist < dist) {
        return;
    }
    u = 1.0f / dist;
    viewDir[0] *= u;
    viewDir[1] *= u;
    viewDir[2] *= u;
    ratio = dist / obj->maxDist;
    if (ratio > 0.5f) {
        obj->alpha = obj->alpha * (1.0f - ratio);
    }
    upVec[0] = 0.0f;
    upVec[1] = 0.0f;
    upVec[2] = 1.0f;
    transformVec3ByMtx(upVec, upVec, &toCam);
    normalizeVec3(upVec);
    u = obj->unit;
    upVec[0] *= u;
    upVec[1] *= u;
    upVec[2] *= u;
    sideVec[2] = 0.0f;
    sideVec[1] = 0.0f;
    sideVec[0] = 1.0f;
    transformVec3ByMtx(sideVec, sideVec, &toCam);
    normalizeVec3(sideVec);
    u = obj->unit;
    sideVec[0] *= u;
    sideVec[1] *= u;
    sideVec[2] *= u;
    uvGfxStatePush();
    s = 1.0f / obj->unit;
    math_mtx4Identity((float *) &m);
    mtxTranslateBy(&m, obj->offset.x, obj->offset.y, obj->offset.z);
    scaleMatrix(&m, obj->scale.x * s, obj->scale.y * s, obj->scale.z * s);
    gfxMatrixHandleCreate(&obj->mtx);
    gfxAddMatrixCmd(&m, 0);
    if (!gFxPaused) {
        mode = obj->animMode;
        switch (mode) {
        case 0:
            obj->animPos = 0.0f;
            break;
        case 1:
            obj->animPos += obj->animRate * obj->dt;
            if (obj->animPos > obj->animCount) {
                obj->animPos = 0.0f;
            }
            break;
        case 2:
            obj->animPos += obj->animRate * obj->dt;
            if (obj->animPos >= obj->animCount) {
                obj->animPos = obj->animCount - 1;
            }
            break;
        }
    }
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
    func_80221F44(obj->col[0] * 0.0392f, obj->col[1] * 0.0392f, obj->col[2] * 0.0392f, obj->col[3] * 0.0392f);
    end = obj->length * obj->rate;
    start = obj->time * obj->rate;
    for (i = 0; i < (ct = obj->count); i++) {
        hideSeg = 0;
        if (obj->varyTex) {
            k = (s16) (i % 5);
            s0 = (s32) (fxDirTableA[k][0] * obj->texSize) << 5;
            t0 = (s32) (fxDirTableA[k][1] * obj->texSize) << 5;
            s1 = (s32) (fxDirTableB[k][0] * obj->texSize) << 5;
            t1 = (s32) (fxDirTableB[k][1] * obj->texSize) << 5;
            s2 = (s32) (fxDirTableC[k][0] * obj->texSize) << 5;
            t2 = (s32) (fxDirTableC[k][1] * obj->texSize) << 5;
        } else {
            s0 = (s32) (fxDirTableA[0][0] * obj->texSize) << 5;
            t0 = (s32) (fxDirTableA[0][1] * obj->texSize) << 5;
            s1 = (s32) (fxDirTableB[0][0] * obj->texSize) << 5;
            t1 = (s32) (fxDirTableB[0][1] * obj->texSize) << 5;
            s2 = (s32) (fxDirTableC[0][0] * obj->texSize) << 5;
            t2 = (s32) (fxDirTableC[0][1] * obj->texSize) << 5;
        }
        if (obj->shared == 0) {
            t = (obj->time + obj->spread * i) * obj->rate;
            if (t > end) {
                t -= end;
                if (obj->hideWrapped) {
                    hideSeg = 1;
                }
            } else if (t < 0.0f) {
                t = 0.0f;
            }
        } else {
            t = start;
        }
        idx = (s16) ((s32) t * ct + i);
        idx0 = (s16) (idx * obj->stride);
        idx1 = (s16) ((idx + ct) * obj->stride);
        s = t - (s32) t;
        w1 = s;
        w0 = 1.0f - s;
        if (idx == 0) {}
        switch (obj->blend) {
        case 1:
        default:
            r = obj->r;
            g = obj->g;
            b = obj->b;
            break;
        case 2:
            r = KEY(3);
            g = KEY(4);
            b = KEY(5);
            r = (s16) (((255 - r) * obj->r + (255 - obj->r) * r) / 255);
            g = (s16) (((255 - g) * obj->g + (255 - obj->g) * g) / 255);
            b = (s16) (((255 - b) * obj->b + (255 - obj->b) * b) / 255);
            break;
        case 3:
            r = KEY(3);
            g = KEY(4);
            b = KEY(5);
            r *= obj->r;
            r = (s16) (r >> 8);
            g *= obj->g;
            g = (s16) (g >> 8);
            b *= obj->b;
            b = (s16) (b >> 8);
            break;
        case 4:
            r = KEY(3);
            g = KEY(4);
            b = KEY(5);
            r = (s16) (r * (1.0f - obj->mix) + obj->r * obj->mix);
            g = (s16) (g * (1.0f - obj->mix) + obj->g * obj->mix);
            b = (s16) (b * (1.0f - obj->mix) + obj->b * obj->mix);
            break;
        case 0:
            r = KEY(3);
            g = KEY(4);
            b = KEY(5);
            break;
        }
        wa = (1.0f - s) * 0.001f;
        wb = s * 0.001f;
        size = obj->keys[idx1 + 7] * wb + obj->keys[idx0 + 7] * wa;
        if (obj->prev != 0) {
            s = obj->keys[idx1 + 8] * wb + obj->keys[idx0 + 8] * wa;
        } else {
            s = -1.0f;
        }
        if (hideSeg) {
            size = 0.0f;
        }
        if (obj->keys[idx1 + 7] == 0) {
            obj->keys[idx1 + 6] = 0;
            wa = 0.001f;
            wb = 0.0f;
        }
        a = KEY(6);
        a = (s16) ((obj->alpha < a * obj->fade / 255) ? obj->alpha : a * obj->fade / 255);
        ptPos[0] = obj->keys[idx1] * wb + obj->keys[idx0] * wa;
        ptPos[1] = obj->keys[idx1 + 1] * wb + obj->keys[idx0 + 1] * wa;
        ptPos[2] = obj->keys[idx1 + 2] * wb + obj->keys[idx0 + 2] * wa;
        if (s > 0.0f && obj->prev != 0) {
            last = &obj->prev[i];
            segDir[0] = ptPos[0] - last->x;
            segDir[1] = ptPos[1] - last->y;
            segDir[2] = ptPos[2] - last->z;
            normalizeVec3(segDir);
            u = s;
            u *= obj->unit;
            upVec[0] = segDir[0] * u;
            upVec[1] = segDir[1] * u;
            upVec[2] = segDir[2] * u;
            if (obj->facing == 0) {
                crossVec3f(sideVec, segDir, viewDir);
            } else if (obj->facing == 1) {
                f32 axis[3];

                axis[0] = 0.0f;
                axis[1] = 0.0f;
                axis[2] = 1.0f;
                crossVec3f(sideVec, segDir, axis);
            }
            normalizeVec3(sideVec);
            u = obj->unit;
    sideVec[0] *= u;
    sideVec[1] *= u;
    sideVec[2] *= u;
        }
        if (obj->prev != 0 && !isObjFlagSet(slot)) {
            *(last = &obj->prev[i]) = *(Vec3 *) ptPos;
        }
        u = obj->unit;
        ptPos[0] *= u;
        ptPos[1] *= u;
        ptPos[2] *= u;
        {
        p0[0] = upVec[0] * size;
        p0[1] = upVec[1] * size;
        w = upVec[2] * size;
        p0[2] = w;
        u = size * 0.866f;
        p1[0] = sideVec[0] * u;
        p1[1] = sideVec[1] * u;
        halfVec[0] = p0[0] * -0.5f;
        halfVec[1] = p0[1] * -0.5f;
        halfVec[2] = p0[2] * -0.5f;
        p2[0] = halfVec[0] - p1[0];
        p2[1] = halfVec[1] - p1[1];
        p2[2] = halfVec[2] - sideVec[2] * u;
        p1[0] = sideVec[0] * u + halfVec[0];
        p1[1] = sideVec[1] * u + halfVec[1];
        p1[2] = sideVec[2] * u + halfVec[2];
        vtx[0][0] = p0[0] + ptPos[0];
        vtx[0][1] = p0[1] + ptPos[1];
        vtx[0][2] = w + ptPos[2];
        vtx[1][0] = (sideVec[0] * u + halfVec[0]) + ptPos[0];
        vtx[1][1] = (sideVec[1] * u + halfVec[1]) + ptPos[1];
        vtx[1][2] = (sideVec[2] * u + halfVec[2]) + ptPos[2];
        vtx[2][0] = p2[0] + ptPos[0];
        vtx[2][1] = p2[1] + ptPos[1];
        vtx[2][2] = (halfVec[2] - sideVec[2] * u) + ptPos[2];
        }
        mode = obj->animMode;
        switch (mode) {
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
        geomVtxRecAppend(vtx[0][0], vtx[0][1], vtx[0][2], s0, t0, r, g, b, a);
        geomVtxRecAppend(vtx[1][0], vtx[1][1], vtx[1][2], s1, t1, r, g, b, a);
        geomVtxRecAppend(vtx[2][0], vtx[2][1], vtx[2][2], s2, t2, r, g, b, a);
        uvVtxEndPoly();
    }
    gfxPopMatrix();
    uvGfxStatePop();
    goto L0; L0:;
}
