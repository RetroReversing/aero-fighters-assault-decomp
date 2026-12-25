typedef f32 Mtx4F[16];

typedef struct Reticle {
    void *state;
    f32 mtx[16];
    f32 yaw;
    f32 pitch;
    f32 dist;
    f32 screenX;
    f32 screenY;
    f32 screenZ;
    f32 size;
    s8 active;
    u8 pad61[3];
    s32 objId;
} Reticle;

f32 fastSin(f32);
void getChanMatrix(s32, s32, f32 *);
s32 lockOnTarget(void *, f32 *, f32 *, f32, f32, s32, s32);
void math_mtx4Identity(f32 *);
void math_mtx4Mult(f32 *, f32 *, f32 *);
void mtxRotateAxis(f32 *, f32, u8);
void mtxTransformPoint(f32 *, f32 *, f32 *);
void getEntityPartMatrix(s32, s32, f32 *);
void mtxInvertRigid(f32 *, f32 *);

/* Projects the lock-on reticle to the screen, then tests four corners around the aim point to shrink or grow its size by how many corners hit a target. */ void updateReticle(Reticle *p, s32 arg1, s32 arg2) {
    f32 viewMtx[16];
    f32 projMtx[16];
    f32 screenMtx[16];
    f32 camMtx[16];
    f32 pos[3];
    f32 ndcX;
    f32 ndcY;
    f32 yawLo;
    f32 pitchLo;
    f32 yawHi;
    f32 pitchHi;
    s32 hitLoLo;
    s32 hitLoHi;
    s32 hitHiLo;
    s32 hitHiHi;
    f32 cosYawLo;
    f32 cosYawHi;
    f32 cosPitchLo;
    f32 cosPitchHi;
    f32 sinYawLo;
    f32 sinYawHi;
    f32 sinPitchLo;
    f32 sinPitchHi;
    s32 count;
    f32 size;
    f32 minReticleSize;
    f32 halfSpread;

    getChanMatrix(0, 2, projMtx);
    getChanMatrix(0, 3, viewMtx);
    mtxInvertRigid(camMtx, viewMtx);
    math_mtx4Identity(screenMtx);
    mtxRotateAxis(projMtx, -1.570797f, 'x');
    math_mtx4Mult(screenMtx, projMtx, viewMtx);
    p->mtx[12] = camMtx[12] + fastSin(p->pitch + 1.5707964f) * (fastSin(-p->yaw) * p->dist);
    p->mtx[13] = camMtx[13] + fastSin(p->pitch + 1.5707964f) * (fastSin(p->yaw + 1.5707964f) * p->dist);
    p->mtx[14] = camMtx[14] + fastSin(p->pitch) * p->dist;
    getEntityPartMatrix(p->objId, 0, p->mtx);
    pos[0] = p->mtx[12];
    pos[1] = p->mtx[13];
    pos[2] = p->mtx[14];
    mtxTransformPoint(screenMtx, pos, pos);
    ndcX = pos[0] / p->dist;
    ndcY = pos[1] / p->dist;
    p->screenX = (ndcX + 1.0f) * 320.0f * 0.5f + 0.5f;
    p->screenY = (ndcY + 1.0f) * 240.0f * 0.5f + 0.5f;
    p->screenZ = pos[2];
    camMtx[0] = 1.0f;
    camMtx[5] = 1.0f;
    camMtx[10] = 1.0f;
    camMtx[15] = 1.0f;
    camMtx[1] = 0.0f;
    camMtx[2] = 0.0f;
    camMtx[3] = 0.0f;
    camMtx[4] = 0.0f;
    camMtx[6] = 0.0f;
    camMtx[7] = 0.0f;
    camMtx[8] = 0.0f;
    camMtx[9] = 0.0f;
    camMtx[11] = 0.0f;
    halfSpread = 0.00872665f;
    yawLo = p->yaw - halfSpread;
    yawHi = p->yaw + halfSpread;
    pitchLo = p->pitch - halfSpread;
    pitchHi = p->pitch + halfSpread;
    cosYawLo = fastSin(yawLo + 1.5707964f);
    cosYawHi = fastSin(yawHi + 1.5707964f);
    cosPitchLo = fastSin(pitchLo + 1.5707964f);
    cosPitchHi = fastSin(pitchHi + 1.5707964f);
    sinYawLo = fastSin(-yawLo);
    sinYawHi = fastSin(-yawHi);
    sinPitchLo = fastSin(pitchLo);
    sinPitchHi = fastSin(pitchHi);
    p->mtx[12] = camMtx[12] + p->dist * sinYawLo * cosPitchLo;
    p->mtx[13] = camMtx[13] + p->dist * cosYawLo * cosPitchLo;
    p->mtx[14] = camMtx[14] + p->dist * sinPitchLo;
    hitLoLo = lockOnTarget(p->state, camMtx, p->mtx, 0.0f, 0.0f, 0, 0);
    p->mtx[12] = camMtx[12] + p->dist * sinYawLo * cosPitchHi;
    p->mtx[13] = camMtx[13] + p->dist * cosYawLo * cosPitchHi;
    p->mtx[14] = camMtx[14] + p->dist * sinPitchHi;
    hitLoHi = lockOnTarget(p->state, camMtx, p->mtx, 0.0f, 0.0f, 0, 0);
    p->mtx[12] = camMtx[12] + p->dist * sinYawHi * cosPitchLo;
    p->mtx[13] = camMtx[13] + p->dist * cosYawHi * cosPitchLo;
    p->mtx[14] = camMtx[14] + p->dist * sinPitchLo;
    hitHiLo = lockOnTarget(p->state, camMtx, p->mtx, 0.0f, 0.0f, 0, 0);
    p->mtx[12] = camMtx[12] + p->dist * sinYawHi * cosPitchHi;
    p->mtx[13] = camMtx[13] + p->dist * cosYawHi * cosPitchHi;
    p->mtx[14] = camMtx[14] + p->dist * sinPitchHi;
    hitHiHi = lockOnTarget(p->state, camMtx, p->mtx, 0.0f, 0.0f, 0, 0);
    count = 0;
    if (hitLoLo) {
        count++;
    }
    if (hitLoHi) {
        count++;
    }
    if (hitHiLo) {
        count++;
    }
    if (hitHiHi) {
        count++;
    }
    size = (400.0f - count * 100.0f + p->size) * 0.5f;
    minReticleSize = 0.001f;
    if (size < minReticleSize) {
        size = minReticleSize;
    }
    p->size = size;
}
