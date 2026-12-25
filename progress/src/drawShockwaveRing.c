typedef struct { f32 x, y, z; } Vec3p48;
typedef struct { f32 m[4][4]; } Mtxp48;
typedef struct {
    s32 id;
    s32 unk4;
    u8 r[3];
    u8 g[3];
    u8 b[3];
    u8 pad11[7];
    Mtxp48 mtx;
    u8 done;
    u8 pad59[7];
    f32 duration;
    f32 time;
} Shockp48;
typedef struct { f32 v[3]; } Tri3p48;

f32 fastSin(f32);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 gfxMatrixHandleCreate(void *);
void gfxPopMatrix(void);
void gfxSetRenderMode(s32);
void math_mtx4Identity(float *);
void math_mtx4Mult(void *, void *, void *);
void mtxRotateAxis(void *, f32, u8);
void scaleMatrix(void *, f32, f32, f32);
void uvGfxStatePop(void);
void uvGfxStatePush(void);
void uvGfxStateSetFlags(s32);
void uvVtxSavePos(void);
void getActorWorldMatrix(s32, void *);
void uvVtxEndPoly(void);
extern Tri3p48 D_80327950;
extern Tri3p48 D_8032795C;
extern f32 D_80343488;
extern f32 D_8034348C;
extern f32 sWaveTableA[9];
extern f32 sWaveTableB[9];

/* Draws one expanding shockwave: rings scale and fade with the object's time over duration, built as quad strips and submitted with the actor's world matrix. */
void drawShockwaveRing(Shockp48 *shock) {
    f32 ringScale;
    f32 ringAlpha;
    Mtxp48 localMtx;
    Mtxp48 worldMtx;
    s32 i;
    s32 j;
    Vec3p48 pts[3][10];
    Tri3p48 ringRadii;
    Tri3p48 ringHeights;
    f32 radius;
    f32 height;

    if (shock->done != 0) {
        return;
    }
    ringScale = fastSin((f32)D_80343488 * (shock->time / shock->duration));
    ringAlpha = 1.0f - (shock->time / shock->duration);
    ringRadii = D_80327950;
    ringHeights = D_8032795C;
    uvGfxStatePush();
    uvGfxStateSetFlags(0x04F20000);
    for (i = 0; i < 3; i++) {
        radius = ringRadii.v[i] * ringScale;
        height = ringHeights.v[i] * ringScale;
        for (j = 0; j < 9; j++) {
            pts[i][j].x = radius * sWaveTableA[j] * 50.0f;
            ((Vec3p48 (*)[10])((f32 *)pts + (0, 1)))[i][j].x = radius * sWaveTableB[j] * 50.0f;
            ((Vec3p48 (*)[10])((f32 *)pts + (0, 2)))[i][j].x = height * 50.0f;
        }
        pts[i][9] = pts[i][0];
    }
    math_mtx4Identity((f32 *)&localMtx);
    getActorWorldMatrix(shock->id, &worldMtx);
    math_mtx4Mult(&localMtx, &worldMtx, &shock->mtx);
    mtxRotateAxis(&localMtx, -1.570797f, 0x78);
    scaleMatrix(&localMtx, D_8034348C, D_8034348C, D_8034348C);
    gfxMatrixHandleCreate(&localMtx);
    gfxSetRenderMode(0xFFF);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 9; j++) {
            uvVtxSavePos();
            geomVtxRecAppend((s32)pts[i][j].x, (s32)pts[i][j].y, (s32)pts[i][j].z, 0, 0, shock->r[i], shock->g[i], shock->b[i], (s32)(255.0f * ringAlpha));
            geomVtxRecAppend((s32)pts[i][j + 1].x, (s32)pts[i][j + 1].y, (s32)pts[i][j + 1].z, 0, 0, shock->r[i], shock->g[i], shock->b[i], (s32)(255.0f * ringAlpha));
            geomVtxRecAppend((s32)pts[i + 1][j + 1].x, (s32)pts[i + 1][j + 1].y, (s32)pts[i + 1][j + 1].z, 0, 0, shock->r[i + 1], shock->g[i + 1], shock->b[i + 1], (s32)(255.0f * ringAlpha));
            geomVtxRecAppend((s32)pts[i + 1][j].x, (s32)pts[i + 1][j].y, (s32)pts[i + 1][j].z, 0, 0, shock->r[i + 1], shock->g[i + 1], shock->b[i + 1], (s32)(255.0f * ringAlpha));
            uvVtxEndPoly();
            uvGfxStatePush();
            uvGfxStateSetFlags(0x10000000);
            uvVtxSavePos();
            geomVtxRecAppend((s32)pts[i][j].x, (s32)pts[i][j].y, (s32)pts[i][j].z, 0, 0, 0, 0, 0, 0);
            geomVtxRecAppend((s32)pts[i][j + 1].x, (s32)pts[i][j + 1].y, (s32)pts[i][j + 1].z, 0, 0, 0, 0, 0, 0);
            geomVtxRecAppend((s32)pts[i + 1][j + 1].x, (s32)pts[i + 1][j + 1].y, (s32)pts[i + 1][j + 1].z, 0, 0, 0, 0, 0, 0);
            geomVtxRecAppend((s32)pts[i + 1][j].x, (s32)pts[i + 1][j].y, (s32)pts[i + 1][j].z, 0, 0, 0, 0, 0, 0);
            uvVtxEndPoly();
            uvGfxStatePop();
            uvVtxSavePos();
            geomVtxRecAppend((s32)pts[i][j].x, (s32)pts[i][j].y, (s32)pts[i][j].z, 0, 0, shock->r[i], shock->g[i], shock->b[i], (s32)(255.0f * ringAlpha));
            geomVtxRecAppend((s32)pts[i + 1][j].x, (s32)pts[i + 1][j].y, (s32)pts[i + 1][j].z, 0, 0, shock->r[i + 1], shock->g[i + 1], shock->b[i + 1], (s32)(255.0f * ringAlpha));
            geomVtxRecAppend((s32)pts[i + 1][j + 1].x, (s32)pts[i + 1][j + 1].y, (s32)pts[i + 1][j + 1].z, 0, 0, shock->r[i + 1], shock->g[i + 1], shock->b[i + 1], (s32)(255.0f * ringAlpha));
            geomVtxRecAppend((s32)pts[i][j + 1].x, (s32)pts[i][j + 1].y, (s32)pts[i][j + 1].z, 0, 0, shock->r[i], shock->g[i], shock->b[i], (s32)(255.0f * ringAlpha));
            uvVtxEndPoly();
            uvGfxStatePush();
            uvGfxStateSetFlags(0x10000000);
            uvVtxSavePos();
            geomVtxRecAppend((s32)pts[i][j].x, (s32)pts[i][j].y, (s32)pts[i][j].z, 0, 0, 0, 0, 0, 0);
            geomVtxRecAppend((s32)pts[i + 1][j].x, (s32)pts[i + 1][j].y, (s32)pts[i + 1][j].z, 0, 0, 0, 0, 0, 0);
            geomVtxRecAppend((s32)pts[i + 1][j + 1].x, (s32)pts[i + 1][j + 1].y, (s32)pts[i + 1][j + 1].z, 0, 0, 0, 0, 0, 0);
            geomVtxRecAppend((s32)pts[i][j + 1].x, (s32)pts[i][j + 1].y, (s32)pts[i][j + 1].z, 0, 0, 0, 0, 0, 0);
            uvVtxEndPoly();
            uvGfxStatePop();
        }
    }
    gfxPopMatrix();
    uvGfxStatePop();
}
