typedef struct { f32 v[6]; } PathPoint;
typedef struct { PathPoint p[18]; } PathTable;
typedef struct {
    u8 pad0[0x94CC];
    s32 dobj;
    s32 model;
    f32 mtx[16];
    u8 pad9514[6];
    s8 active;
    u8 pad951B;
    f32 time;
    f32 rate;
    s32 path;
} StagePath;

extern "C" {
void uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32, f32 *);
void uvDobjSetFlags(s32, s32);
void mtxRotateAxis(void *, f32, u8);
s32 claimFreeSlot(void);
void spathAddPoint(s32, void *);
void math_mtx4Identity(f32 *);
extern PathTable D_80326BC8;
void func_802C8FA0(StagePath *arg0);
}

void func_802C8FA0(StagePath *arg0) {
    s32 i;
    PathTable pts;

    pts = D_80326BC8;

    arg0->active = 1;
    arg0->time = 0.0f;
    arg0->rate = 0.002f;
    uvDobjSetModel(arg0->dobj, arg0->model);
    uvDobjSetFlags(arg0->dobj, 2);
    math_mtx4Identity(arg0->mtx);
    mtxRotateAxis(arg0->mtx, -0.69813198f, 'z');
    mtxRotateAxis(arg0->mtx, -9.59285736f, 'x');
    arg0->mtx[12] = -749.43f;
    arg0->mtx[13] = -502.35f;
    arg0->mtx[14] = 1167.57f;
    arg0->path = claimFreeSlot();
    for (i = 0; i < 18; i++) {
        spathAddPoint(arg0->path, &pts.p[i]);
    }
    getEntityPartMatrix(arg0->dobj, 0, arg0->mtx);
}
