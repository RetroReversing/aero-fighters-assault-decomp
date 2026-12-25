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

void func_8030916C(Reticle *p, s32 arg1, s32 arg2) {
    f32 viewMtx[16];
    f32 projMtx[16];
    f32 screenMtx[16];
    f32 camMtx[16];
    f32 pos[3];
    f32 sx;
    f32 sy;
    f32 yaw0;
    f32 pitch0;
    f32 yaw1;
    f32 pitch1;
    s32 hit0;
    s32 hit1;
    s32 hit2;
    s32 hit3;
    f32 cosYaw0;
    f32 cosYaw1;
    f32 cosPitch0;
    f32 cosPitch1;
    f32 sinYaw0;
    f32 sinYaw1;
    f32 sinPitch0;
    f32 sinPitch1;
    s32 count;
    f32 size;
    f32 minSize;
    f32 spread;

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
    sx = pos[0] / p->dist;
    sy = pos[1] / p->dist;
    p->screenX = (sx + 1.0f) * 320.0f * 0.5f + 0.5f;
    p->screenY = (sy + 1.0f) * 240.0f * 0.5f + 0.5f;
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
    spread = 0.00872665f;
    yaw0 = p->yaw - spread;
    yaw1 = p->yaw + spread;
    pitch0 = p->pitch - spread;
    pitch1 = p->pitch + spread;
    cosYaw0 = fastSin(yaw0 + 1.5707964f);
    cosYaw1 = fastSin(yaw1 + 1.5707964f);
    cosPitch0 = fastSin(pitch0 + 1.5707964f);
    cosPitch1 = fastSin(pitch1 + 1.5707964f);
    sinYaw0 = fastSin(-yaw0);
    sinYaw1 = fastSin(-yaw1);
    sinPitch0 = fastSin(pitch0);
    sinPitch1 = fastSin(pitch1);
    p->mtx[12] = camMtx[12] + p->dist * sinYaw0 * cosPitch0;
    p->mtx[13] = camMtx[13] + p->dist * cosYaw0 * cosPitch0;
    p->mtx[14] = camMtx[14] + p->dist * sinPitch0;
    hit0 = lockOnTarget(p->state, camMtx, p->mtx, 0.0f, 0.0f, 0, 0);
    p->mtx[12] = camMtx[12] + p->dist * sinYaw0 * cosPitch1;
    p->mtx[13] = camMtx[13] + p->dist * cosYaw0 * cosPitch1;
    p->mtx[14] = camMtx[14] + p->dist * sinPitch1;
    hit1 = lockOnTarget(p->state, camMtx, p->mtx, 0.0f, 0.0f, 0, 0);
    p->mtx[12] = camMtx[12] + p->dist * sinYaw1 * cosPitch0;
    p->mtx[13] = camMtx[13] + p->dist * cosYaw1 * cosPitch0;
    p->mtx[14] = camMtx[14] + p->dist * sinPitch0;
    hit2 = lockOnTarget(p->state, camMtx, p->mtx, 0.0f, 0.0f, 0, 0);
    p->mtx[12] = camMtx[12] + p->dist * sinYaw1 * cosPitch1;
    p->mtx[13] = camMtx[13] + p->dist * cosYaw1 * cosPitch1;
    p->mtx[14] = camMtx[14] + p->dist * sinPitch1;
    hit3 = lockOnTarget(p->state, camMtx, p->mtx, 0.0f, 0.0f, 0, 0);
    count = 0;
    if (hit0) {
        count++;
    }
    if (hit1) {
        count++;
    }
    if (hit2) {
        count++;
    }
    if (hit3) {
        count++;
    }
    size = (400.0f - count * 100.0f + p->size) * 0.5f;
    minSize = 0.001f;
    if (size < minSize) {
        size = minSize;
    }
    p->size = size;
}
