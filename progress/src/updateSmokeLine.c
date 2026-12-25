typedef struct { f32 m[16]; } Mat16;
typedef struct {
    char pad0[0x58];
    f32 duration;
    f32 time;
    char pad60[4];
    char emitter[0x1C];
    f32 mtx[16];
    s32 fxC0[24];
    char pad120[0x60];
    f32 f180[24];
    f32 f1E0[24];
    f32 f240[24];
    f32 f2A0[24];
    f32 speed;
    f32 width;
    char pad308[4];
    s32 inited;
} Eff;
void mtxCopy(f32 *, f32 *);
void mtxTranslateBy(f32 *, f32, f32, f32);
void setObjActiveFlag(void *, unsigned char);
void setObjEffectFlag(void *, unsigned short);
void captureObjMatrix(s32, f32 *);
void setObjDoubledVec(void *, f32, f32, f32);
s32 spawnEffectObj(u8 *, f32 *, s32, f32);
void updateEmitterMtx(u8 *, void *, f32 *);
s32 isSlotStateFour(void);
f32 randomUnitFloat(void);
s32 sweepSpanProbes(void *);
f32 getStageMaxValue(u8 *, f32, f32);
void updateObjSoundEmitter(void *, u8);
void updateActorShadow(void *, s32, f32 *);
extern u8 sGameMode;
extern u8 *sGameState;

/* Updates a line of 24 smoke effects behind an actor; returns 0 once its time is up. */
/* Updates a line of 24 smoke effects behind an actor; returns 0 once its time is up. */ u8 updateSmokeLine(Eff *obj, f32 now, f32 dt) {
    u8 alive;
    s32 i;
    f32 mtx[16];
    f32 width;
    f32 life;
    f32 x;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 height;
    s32 spanHit;
    s32 slot;
    f32 gap;
    s32 pad[2];

    alive = 1;
    mtxTranslateBy(obj->mtx, 0.0f, obj->speed * dt, 0.0f);
    if (obj->duration < obj->time) {
        updateObjSoundEmitter(obj, 0);
        updateActorShadow(obj, 0, obj->mtx);
        alive = 0;
    }
    if (obj->inited == 0) {
        for (slot = 0; slot < 24; slot++) {
            obj->f180[slot] = randomUnitFloat() * 0.5f + now;
        }
        obj->inited = 1;
    }
    for (i = 0; i < 24; i++) {
        mtxCopy(mtx, obj->mtx);
        obj->width = 20.0f;
        obj->width += obj->time * 200.0f;
        slot = i;
        if (i >= 4 && i < 8) {
            slot = i - 4;
        } else if (i >= 8 && i < 12) {
            slot = i - 8;
        } else if (i >= 12) {
            slot = i - 12;
        }
        x = ((slot + 1.0f) * 0.125f - 0.0625f) * obj->width;
        if (i >= 8) {
            x = -x;
        }
        dx = x;
        dx += obj->f1E0[i];
        dy = obj->f240[i];
        dz = obj->f2A0[i];
        mtxTranslateBy(mtx, dx, dy, dz);
        if (isSlotStateFour() == 0 && sGameMode != 7) {
            height = getStageMaxValue(sGameState, *(f32 *)((char *)obj + 0xB0), *(f32 *)((char *)obj + 0xB4));
            if ((gap = *(f32 *)((char *)obj + 0xB8) - height) <= 10.0f + 5.0f * obj->time) {
                *(f32 *)((char *)obj + 0xB8) = height + 10.0f + 10.0f * obj->time;
            }
        }
        width = randomUnitFloat() * (30.0f + obj->time * 60.0f) + 20.0f;
        if (obj->f180[i] < now) {
            life = randomUnitFloat() * 0.2f + 0.8f;
            obj->f180[i] = now + life;
            obj->f1E0[i] = randomUnitFloat() * obj->time * 10.0f - obj->time * 5.0f;
            obj->f240[i] = randomUnitFloat() * obj->time * 10.0f - obj->time * 5.0f;
            obj->f2A0[i] = randomUnitFloat() * obj->time * 10.0f - obj->time * 5.0f;
            obj->fxC0[i] = spawnEffectObj(sGameState, mtx, 3, life);
            if (obj->fxC0[i] != 0) {
                setObjActiveFlag((void *)obj->fxC0[i], 1);
                setObjEffectFlag((void *)obj->fxC0[i], 1);
                setObjDoubledVec((void *)obj->fxC0[i], width, width, width * 0.75f);
            }
        }
        if (obj->fxC0[i] != 0) {
            captureObjMatrix(obj->fxC0[i], mtx);
        }
    }
    obj->time += dt;
    updateEmitterMtx(sGameState + 0x8F4, obj->emitter, obj->mtx);
    spanHit = sweepSpanProbes(obj);
    if (spanHit != 0) {
        updateActorShadow(obj, spanHit, obj->mtx);
    }
    if (alive) {}
    return alive;
}
