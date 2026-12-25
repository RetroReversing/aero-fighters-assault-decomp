typedef struct EffectObj {
    u8 active;              /* 0x00 */
    u8 pad1[3];
    s32 entityId;           /* 0x04 */
    u8 pad8[4];
    f32 rot[4][4];          /* 0x0C */
    s32 owner;              /* 0x4C */
    s32 extra;              /* 0x50 */
    f32 extraF;             /* 0x54 */
    f32 lifetime;           /* 0x58 */
    f32 age;                /* 0x5C */
    s32 effectKind;         /* 0x60 */
    u8 emitter[0x1C];       /* 0x64 */
    s16 kind;               /* 0x80 */
    u8 pad82[2];
    f32 speed;              /* 0x84 */
    f32 mtx[4][4];          /* 0x88 */
    f32 scale;              /* 0xC8 */
    f32 offset[3];          /* 0xCC */
    f32 step;               /* 0xD8 */
    f32 stepMax;            /* 0xDC */
    f32 stepRate;           /* 0xE0 */
    f32 angX;               /* 0xE4 */
    f32 angY;               /* 0xE8 */
    f32 angZ;               /* 0xEC */
    void *child;            /* 0xF0 */
} EffectObj;

void mtxCopy(f32 (*)[4], f32 (*)[4]);
void mtxTranslateBy(f32 (*)[4], f32, f32, f32);
void mtxRotateAxis(f32 (*)[4], f32, u8);
void mtxRotateVec3(f32 (*)[4], f32 *, f32 *);
void scaleVec3(f32 *, f32 *, f32);
void updateEmitterMtx(u8 *, u8 *, f32 (*)[4]);
void captureObjMatrix(void *, f32 (*)[4]);
void setObjScale(void *, f32);
f32 f32Sqrt(f32);
f32 randomUnitFloat(void);
s32 checkObjectContact(u8 *, f32 (*)[4], f32, s32, f32, s32, u8);
EffectObj *spawnEffectDobj(u8 *, f32 (*)[4], f32, f32, f32, f32, s32, s32, s32);
void *spawnEffectObj(u8 *, f32 (*)[4], s32, f32);
void setObjEffectKind(EffectObj *, s32, s32);
void scaleChildObjIfKind1(EffectObj *, f32);
void setObjFloatC8(EffectObj *, f32);
void getEntityPartMatrix(s32, s32, f32 (*)[4]);
void updateObjSoundEmitter(EffectObj *, u8);
void updateActorShadow(EffectObj *, s32, f32 (*)[4]);
f32 getStageMaxValue(u8 *, f32, f32);
extern u8 sGameMode;
extern u8 *sGameState;

/* Advances one effect object by dt: moves it along its path, checks for contact, spawns impact effects, and returns 0 once it has expired or hit something. */ u8 updateEffectObj(EffectObj *fx, s32 arg1, f32 dt) {
    u8 alive;
    s32 hitContact;
    f32 saved[4][4];
    f32 move[3];
    f32 vel[3];
    f32 dir[3];
    f32 pos[3];
    void *flashObj;
    EffectObj *childDobj;
    f32 scale;
    f32 rnd;
    f32 flashSize;
    f32 heightAboveFloor;

    alive = 1;
    hitContact = 0;
    if (fx->speed > 0.0f) {
        fx->speed -= 50.0f * dt;
    }
    mtxCopy(saved, fx->mtx);
    mtxTranslateBy(fx->mtx, 0.0f, fx->speed * dt, 0.0f);
    updateEmitterMtx(sGameState + 0x8F4, fx->emitter, fx->mtx);
    switch (fx->kind) {
    case 1:
        switch (fx->effectKind) {
        case 0xD:
            captureObjMatrix(fx->child, fx->mtx);
            scale = f32Sqrt(fx->age);
            setObjScale(fx->child, fx->scale * scale);
            break;
        case 0x16:
            captureObjMatrix(fx->child, fx->mtx);
            scale = f32Sqrt(fx->age);
            setObjScale(fx->child, fx->scale * scale);
            hitContact = checkObjectContact(sGameState, fx->mtx, 32.0f, fx->extra, fx->extraF, fx->owner, 1);
            break;
        }
        break;
    case 2:
        if (fx->lifetime - dt <= fx->age) {
            fx->age = fx->lifetime;
            alive = 0;
            switch (fx->effectKind) {
            case 0xE:
                childDobj = spawnEffectDobj(sGameState, fx->mtx, fx->speed, 6.0f, 50.0f, 3.0f, fx->owner, 0x16, 1);
                if (childDobj != NULL) {
                    setObjEffectKind(childDobj, 0, 1);
                    scaleChildObjIfKind1(childDobj, 23.0f);
                    setObjFloatC8(childDobj, 15.0f);
                }
                break;
            case 0xF:
                break;
            }
        }
        mtxCopy(fx->mtx, saved);
        pos[0] = fx->mtx[3][0];
        pos[1] = fx->mtx[3][1];
        pos[2] = fx->mtx[3][2];
        if (0.0f != fx->angX) {
            mtxRotateAxis(fx->mtx, fx->angX, 'x');
        }
        if (0.0f != fx->angY) {
            mtxRotateAxis(fx->mtx, fx->angY, 'y');
        }
        if (0.0f != fx->angZ) {
            mtxRotateAxis(fx->mtx, fx->angZ, 'z');
        }
        fx->mtx[3][0] = pos[0];
        fx->mtx[3][1] = pos[1];
        fx->mtx[3][2] = pos[2];
        if (fx->step <= fx->stepMax) {
            vel[0] = fx->offset[0];
            vel[2] = fx->offset[2];
            fx->step += fx->stepRate;
        } else {
            vel[0] = 0.0f;
            vel[2] = 0.0f;
        }
        vel[1] = fx->speed * dt;
        mtxRotateVec3(fx->rot, dir, vel);
        scaleVec3(move, dir, -fx->step);
        fx->mtx[3][0] += move[0];
        fx->mtx[3][1] += move[1];
        fx->mtx[3][2] += move[2];
        hitContact = checkObjectContact(sGameState, fx->mtx, 16.0f, fx->extra, fx->extraF, fx->owner, 1);
        if (hitContact != 0) {
            fx->age = fx->lifetime;
            alive = 0;
            switch (fx->effectKind) {
            case 0xE:
                childDobj = spawnEffectDobj(sGameState, fx->mtx, fx->speed, 6.0f, 50.0f, 3.0f, fx->owner, 0x16, 1);
                if (childDobj != NULL) {
                    setObjEffectKind(childDobj, 0x1A7, 0);
                    scaleChildObjIfKind1(childDobj, 0.0f);
                    setObjFloatC8(childDobj, 7.0f);
                }
                break;
            case 0xF:
                flashObj = spawnEffectObj(sGameState, fx->mtx, 0, 0.7f);
                if (flashObj != NULL) {
                    rnd = randomUnitFloat();
                    flashSize = 12.0f;
                    flashSize += rnd * 2;
                    setObjScale(flashObj, flashSize);
                }
                break;
            }
        }
        getEntityPartMatrix(fx->entityId, 0, fx->mtx);
        break;
    }
    if (hitContact != 0) {
        alive = 0;
        updateObjSoundEmitter(fx, 0);
        updateActorShadow(fx, hitContact, fx->mtx);
    }
    heightAboveFloor = fx->mtx[3][2] - getStageMaxValue(sGameState, fx->mtx[3][0], fx->mtx[3][1]);
    if ((heightAboveFloor <= 0.0f) && (sGameMode != 7)) {
        alive = 0;
        updateObjSoundEmitter(fx, 0);
        updateActorShadow(fx, 5, fx->mtx);
    }
    fx->age += dt;
    if (fx->lifetime < fx->age) {
        alive = 0;
        updateObjSoundEmitter(fx, 0);
        updateActorShadow(fx, 0, fx->mtx);
    }
    return alive;
}
