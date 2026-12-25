typedef struct { f32 v[6]; } PathPoint;
typedef struct { PathPoint p[5]; } PathTable;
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
extern PathTable D_80326D78;
void initShortStagePath(StagePath *arg0);
}

/* Activates a stage path object like initStagePath, but loads only the 5 path points from its own table. */
void initShortStagePath(StagePath *stagePath) {
    s32 i;
    PathTable pts;

    pts = D_80326D78;

    stagePath->active = 1;
    stagePath->time = 0.0f;
    stagePath->rate = 0.002f;
    uvDobjSetModel(stagePath->dobj, stagePath->model);
    uvDobjSetFlags(stagePath->dobj, 2);
    math_mtx4Identity(stagePath->mtx);
    mtxRotateAxis(stagePath->mtx, -0.69813198f, 'z');
    mtxRotateAxis(stagePath->mtx, -9.59285736f, 'x');
    stagePath->mtx[12] = -749.43f;
    stagePath->mtx[13] = -502.35f;
    stagePath->mtx[14] = 1167.57f;
    stagePath->path = claimFreeSlot();
    for (i = 0; i < 5; i++) {
        spathAddPoint(stagePath->path, &pts.p[i]);
    }
    getEntityPartMatrix(stagePath->dobj, 0, stagePath->mtx);
}
