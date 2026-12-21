typedef struct { s32 w[16]; } Blk64;
void pushMatrixDrawCmd(Blk64);
void submitDrawItem(Blk64);
void mtxCopy(void *, void *);
void mtxToFixedPoint(void *, void *);
void resetXformDefaults(void *);
void math_mtx4Mult(void *, void *, void *);
void math_mtx4RotateAxis(void *, s32, s32);
void math_mtx4Identity(void *);
extern s32 gViewMatrix;
extern s32 gModelMatrix;

/* Sets the view to the scene transform rotated by -90 degrees about axis 0x78 and submits it as a draw item. */ void drawRotatedViewMatrix(void *viewMtx) {
    Blk64 drawItem;
    Blk64 rotMtx;
    Blk64 tmpMtx;

    mtxCopy(&gViewMatrix, viewMtx);
    mtxCopy(&tmpMtx, &gViewMatrix);
    math_mtx4Identity(&rotMtx);
    math_mtx4RotateAxis(&rotMtx, 0xBFC90FDA, 0x78);
    math_mtx4Mult(&gViewMatrix, &rotMtx, &tmpMtx);
    math_mtx4Mult(&tmpMtx, &gModelMatrix, &gViewMatrix);
    mtxToFixedPoint(&drawItem, &tmpMtx);
    submitDrawItem(drawItem);
    resetXformDefaults(&drawItem);
    pushMatrixDrawCmd(drawItem);
}
