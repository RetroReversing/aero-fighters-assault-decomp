typedef f32 Mat[4][4];
typedef struct { f32 v[14]; } AngleTable;
typedef struct {
    u8 pad0[0xC];
    f32 lift;              /* 0x00C */
    u8 pad10[0xA];
    s16 state;             /* 0x01A */
    u8 pad1C[2];
    s16 kind;              /* 0x01E */
    u8 pad20[0xA];
    s16 frame;             /* 0x02A */
    s16 animDirA;          /* 0x02C */
    u8 pad2E[2];
    f32 animTimeA;         /* 0x030 */
    s16 animDirB;          /* 0x034 */
    u8 pad36[2];
    f32 animTimeB;         /* 0x038 */
    u8 pad3C[0x44];
    u8 faceCamera;         /* 0x080 */
    u8 pad81[0x44];
    u8 pullCamera;         /* 0x0C5 */
    u8 padC6[0x52];
    f32 targetX;           /* 0x118 */
    f32 targetY;           /* 0x11C */
    f32 targetZ;           /* 0x120 */
    u8 pad124[0x18];
    Mat liftMtx;           /* 0x13C */
    u8 pad17C[0x22];
    s16 pulseMode;         /* 0x19E */
    u8 active;             /* 0x1A0 */
    u8 pad1A1[0x1C3];
    u8 attached[0xB0];     /* 0x364 */
    s32 entity;            /* 0x414 */
    Mat mtx;               /* 0x418 */
    u8 pad458[4];
    Mat glowA;             /* 0x45C */
    u8 pad49C[0x68];
    u8 glowAOn;            /* 0x504 */
    u8 pad505[0x47];
    Mat glowB;             /* 0x54C */
    u8 pad58C[0x68];
    u8 glowBOn;            /* 0x5F4 */
    u8 pad5F5[0x43];
    s32 bodyEntity;        /* 0x638 */
    s32 topEntity;         /* 0x63C */
} Pulse;
void updateChannelLevels(Pulse *);
void applyAnimLine(s32, s32, f32);
void uvDobjGetPosm(s32, s32, Mat);
void getEntityPartMatrix(s32, s32, Mat);
void mtxTranslateBy(Mat, f32, f32, f32);
void mtxCopy(Mat, Mat);
void math_mtx4Identity(Mat);
void copyObjMatrixFrom20(u8 *, Mat);
void resetSubObjMtxAndCopy(u8 *, Mat);
void buildFacingMatrix(Mat, Mat, Mat);
void mtxRotateAxis(Mat, f32, u8);
void initAttachedObj(u8 *, Mat);
void updatePulseIntensity(Pulse *, s16);
extern f32 D_8033F0A0[];
extern u8 *gSlotBase;
extern AngleTable D_80323720;

/* Per-frame update for a pulse (light/glow) object: animates its two sub-part tracks, moves or lifts it for its state, optionally steers the camera, and copies the glow matrices. */ s32 updatePulseObj(Pulse *p, f32 x, f32 y) {
    Mat facing;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 offset = 0.0f;
    u8 *game = gSlotBase;
    AngleTable angles = D_80323720;
    Mat glow;
    f32 stepA;
    f32 stepB;
    Mat camera;
    Mat target;
    Mat view;
    s32 i;

    updateChannelLevels(p);
    switch (p->kind) {
    case 0x75:
        offset = -1.0f;
        break;
    case 0x6E:
        offset = -1.0f;
        break;
    case 0x74:
        offset = -1.0f;
        break;
    case 0x6D:
    case 0x7C:
        break;
    }
    p->active = 1;
    if (p->animDirA != 0) {
        if (p->animDirA == 1) {
            stepA = 0.01f;
        } else {
            stepA = -0.01f;
        }
        p->animTimeA += stepA;
        if (p->animTimeA < 0.0f) {
            p->animTimeA = 0.0f;
        } else if (p->animTimeA > 1.0f) {
            p->animTimeA = 1.0f;
        }
        applyAnimLine(p->entity, 0xF, p->animTimeA);
    }
    if (p->animDirB != 0) {
        if (p->animDirB == 1) {
            stepB = 0.01f;
        } else {
            stepB = -0.01f;
        }
        p->animTimeB += stepB;
        if (p->animTimeB < 0.0f) {
            p->animTimeB = 0.0f;
        } else if (p->animTimeB > 1.0f) {
            p->animTimeB = 1.0f;
        }
        applyAnimLine(p->entity, 0x10, p->animTimeB);
        uvDobjGetPosm(p->entity, 1, p->mtx);
        p->mtx[3][2] += 3.0f + offset;
        getEntityPartMatrix(p->topEntity, 0, p->mtx);
        getEntityPartMatrix(p->bodyEntity, 0, p->mtx);
    }
    if (p->state == 3) {
        p->animDirB = 0;
        mtxTranslateBy(p->mtx, 0.0f, p->lift, 0.0f);
        getEntityPartMatrix(p->topEntity, 0, p->mtx);
        mtxCopy(p->liftMtx, p->mtx);
        if (p->lift < 1.0f) {
            p->lift += 0.1f;
        }
        getEntityPartMatrix(p->bodyEntity, 0, p->liftMtx);
    }
    if (p->pullCamera) {
        math_mtx4Identity(target);
        copyObjMatrixFrom20(game + 0x10, camera);
        nx = camera[3][0];
        ny = camera[3][1];
        nz = camera[3][2];
        if (camera[3][0] < p->targetX - 1.0) {
            nx += (p->targetX - camera[3][0]) * 0.02;
        }
        if (p->targetY < camera[3][1]) {
            ny += (p->targetY - camera[3][1]) * 0.02;
        }
        if (p->targetZ > camera[3][2]) {
            nz = camera[3][2] - (p->targetZ - camera[3][2]) * 0.02;
        }
        target[3][0] = nx;
        target[3][1] = ny;
        target[3][2] = nz;
        resetSubObjMtxAndCopy(game + 0x10, target);
    }
    if (p->faceCamera) {
        copyObjMatrixFrom20(game + 0x10, view);
        buildFacingMatrix(facing, p->mtx, view);
        resetSubObjMtxAndCopy(game + 0x10, facing);
    }
    if (p->state == 6) {
        i = p->frame;
        if (i < 14) {
            mtxRotateAxis(p->mtx, angles.v[i] * D_8033F0A0[0], 'x');
            getEntityPartMatrix(p->topEntity, 0, p->mtx);
            p->frame++;
        }
    }
    switch (p->state) {
    case 4:
        mtxTranslateBy(p->mtx, 0.0f, p->lift, 0.0f);
        getEntityPartMatrix(p->bodyEntity, 0, p->mtx);
        getEntityPartMatrix(p->topEntity, 0, p->mtx);
        p->lift -= 0.1f;
        if (p->lift <= 0.0f) {
            p->lift = 0.0f;
        }
        break;
    }
    if (p->state == 5) {
        mtxRotateAxis(p->mtx, 0.0523599014f, 'x');
        mtxTranslateBy(p->mtx, 0.0f, p->lift, 0.0f);
        getEntityPartMatrix(p->bodyEntity, 0, p->mtx);
        mtxRotateAxis(p->mtx, -0.0523599014f, 'x');
        getEntityPartMatrix(p->topEntity, 0, p->mtx);
        if (p->lift < 5.0f) {
            p->lift += 0.2f;
        }
        if (p->lift >= 5.0f) {
            *(s16 *) (*(u8 **) (game + 0x71C4) + 0xF2) = 1;
        }
    }
    mtxCopy(glow, p->mtx);
    initAttachedObj(p->attached, p->mtx);
    mtxCopy(p->glowA, glow);
    p->glowAOn = 1;
    mtxCopy(p->glowB, glow);
    p->glowBOn = 1;
    updatePulseIntensity(p, p->pulseMode);
    return 1;
}
