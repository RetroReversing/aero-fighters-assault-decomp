typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[4];
    u16 idx;
    u8 pad6[0x82];
    f32 mtx[16];
    u8 padC8[0x18];
    f32 valE0;
    u8 padE4[0x5C];
    Vec3f in1[6];
    Vec3f out1[6];
    Vec3f in2[6];
    Vec3f out2[6];
    Vec3f dst[6];
    u8 count;
} Obj;

typedef struct {
    u8 pad0[4];
    s32 *tbl;
} ChanState;

void mtxCopy(void *, void *);
void mtxTransformPoint(void *, void *, void *);
u16 pickNearestOfFour(void *, void *, void *, void *);
void emitQuadItemsInRange(s32, void *, void *, void *, void *, void *);
void buildConvexHull2D(void **, u8 *);
extern ChanState *chanState;
extern f32 sNearZeroEpsilon;

/* Transforms the object's two 6-point sets by its matrix, then builds the footprint polygon (3 or 5 points) into dst when the object's channel is enabled. */ void objBuildFootprint(Obj *arg0) {
    s32 r;
    Vec3f *v;
    void *pts[5];
    f32 mtx[16];
    u8 i;
    u8 count;

    mtxCopy(mtx, arg0->mtx);
    for (i = 0; i < 6; i++) {
        mtxTransformPoint(mtx, &arg0->out1[i], &arg0->in1[i]);
    }
    mtx[12] = mtx[13] = mtx[14] = 0.0f;
    for (i = 0; i < 6; i++) {
        mtxTransformPoint(mtx, &arg0->out2[i], &arg0->in2[i]);
    }

    if (chanState->tbl[arg0->idx] != 0) {
        v = arg0->out1;
        if ((arg0->valE0 > 0.0f ? arg0->valE0 : -arg0->valE0) <= sNearZeroEpsilon) {
            r = pickNearestOfFour(&v[0], &v[1], &v[2], &v[3]);
            switch (r) {
                case 0:
                    pts[0] = &v[5];
                    pts[1] = &v[1];
                    pts[2] = &v[3];
                    break;
                case 1:
                    pts[0] = &v[5];
                    pts[1] = &v[2];
                    pts[2] = &v[0];
                    break;
                case 2:
                    pts[0] = &v[5];
                    pts[1] = &v[3];
                    pts[2] = &v[1];
                    break;
                case 3:
                    pts[0] = &v[5];
                    pts[1] = &v[0];
                    pts[2] = &v[2];
                    break;
            }
            count = 3;
        } else {
            pts[0] = &v[0];
            pts[1] = &v[1];
            pts[2] = &v[2];
            pts[3] = &v[3];
            pts[4] = &v[5];
            count = 5;
            emitQuadItemsInRange(chanState->tbl[arg0->idx], &v[5], &v[0], &v[1], &v[2], &v[3]);
            buildConvexHull2D(pts, &count);
        }
        for (i = 0; i < count; i++) {
            arg0->dst[i].x = ((Vec3f *)pts[i])->x;
            arg0->dst[i].y = ((Vec3f *)pts[i])->y;
        }
        arg0->count = count;
    }
}
