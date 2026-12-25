typedef struct Vt Vt;
typedef struct { s16 off; s16 pad; void (*fn)(void *, f32, Vt *); } VtEnt;
struct Vt { VtEnt e[12]; };
typedef struct Obj {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 model;
    /* 0x008 */ u8 pad8[0xC];
    /* 0x014 */ s32 unk14;
    /* 0x018 */ u8 pad18[0x268];
    /* 0x280 */ s32 target;
    /* 0x284 */ s16 state;
    /* 0x286 */ s16 pad286;
    /* 0x288 */ f32 timer;
    /* 0x28C */ f32 rate;
    /* 0x290 */ f32 phase;
    /* 0x294 */ u8 pad294[0x328];
    /* 0x5BC */ s32 effect;
    /* 0x5C0 */ f32 effectMtx[16];
    /* 0x600 */ u8 pad600[0x68];
    /* 0x668 */ s8 effectOn;
    /* 0x669 */ u8 pad669[3];
    /* 0x66C */ Vt *effectVt;
} Obj;
f32 getApproxActorDistance(void *, s32);
f32 getTargetBearing(void *, s32);
f32 angleDelta(f32, f32);
void setObjFlagBF(void *);
void math_mtx4Identity(f32 *);
void scaleMatrix(f32 *, f32, f32, f32);
void mtxCopy(f32 *, f32 *);
s32 getCurStageValue(void *);
s32 uvSobjGetIds(s32, s32, s32 **);
void getSobjMatrix(s32, s32, f32 *);
s32 trySpawnPart(void *, s32, s32, f32 *, s32, s32);
void setVehicleMoveTarget(void *, void *, f32, f32, f32);
void applyAnimLine(s32, s32, f32);
extern u8 *gSlotBase;

/* Runs the launch sequence for the target: once it is within range it starts the effect and spawns parts, then animates and moves the vehicle on. */ void updateLaunchSequence(Obj *obj, s32 arg1, f32 dt) {
    u8 *vehicle;
    f32 dist;
    s32 targetId; f32 bearing; s32 state;
    f32 mtx[16];
    s32 *partIds;
    f32 partMtx[16];

    vehicle = gSlotBase;
    targetId = obj->target;
    dist = getApproxActorDistance(obj, targetId);
    bearing = getTargetBearing(obj, obj->target);
    angleDelta(4.939284f, bearing);
    state = obj->state;
    if (dist < 1700.0f && state == 0) {
        obj->state = 1;
        obj->timer = 0.0f;
        obj->phase = 0.0f;
        setObjFlagBF(vehicle + 0x6D0);
        math_mtx4Identity(mtx);
        mtx[12] = -3296.0f;
        mtx[13] = 350.0f;
        mtx[14] = 410.0f;
        scaleMatrix(mtx, 30.0f, 30.0f, 30.0f);

        obj->effectVt->e[3].fn((u8 *) &obj->effect + obj->effectVt->e[3].off, 0.0f, obj->effectVt);
        mtxCopy(obj->effectMtx, mtx);
        obj->effectOn = 1;
        uvSobjGetIds(getCurStageValue(vehicle), 0x23, &partIds);
        getSobjMatrix(partIds[0], 0, partMtx);
        trySpawnPart(vehicle, partIds[0], 0, partMtx, obj->unk14, 1);
        uvSobjGetIds(getCurStageValue(vehicle), 0x39, &partIds);
        getSobjMatrix(partIds[0], 0, partMtx);
        trySpawnPart(vehicle, partIds[0], 0, partMtx, obj->unk14, 1);
        setVehicleMoveTarget(vehicle, obj, -1732.0f, -46.0f, 672.0f);
        state = obj->state;
    }
    if (state == 1) {
        obj->phase += dt;
        if (obj->phase > 1.5f) {
            obj->phase = 0.0f;

            obj->effectVt->e[3].fn((u8 *) &obj->effect + obj->effectVt->e[3].off, 0.0f, obj->effectVt);
        }
        obj->timer += dt;
        state = obj->state;
    }
    if (state == 1 && obj->timer > 10.0f) {
        obj->state = 2;
        obj->phase = 0.0f;

        obj->effectVt->e[10].fn((u8 *) &obj->effect + obj->effectVt->e[10].off, 0.0f, obj->effectVt);
        applyAnimLine(obj->model, 6, 0.0f);
        state = obj->state;
    }
    if (state == 2) {
        if (obj->phase >= 1.0f) {
            obj->state = 3;
            obj->phase = 0.0f;
            setVehicleMoveTarget(vehicle, obj, -1350.0f, 225.0f, 100.0f);
        } else if (obj->phase > 0.66f) {
            obj->rate = (0.66f / 30.0f);
        } else if (obj->phase > 0.33f) {
            obj->rate = 0.0825f;
        } else if (obj->phase >= 0.0f) {
            obj->rate = 0.165f;
        }
        applyAnimLine(obj->model, 6, obj->phase);
        obj->phase += obj->rate * dt;
        state = obj->state;
    }
    if (state == 3) {
        if (obj->phase >= 1.0f) {
            obj->state = 4;
        }
        applyAnimLine(obj->model, 7, obj->phase);
        obj->phase += 4.0f * dt;
    }
}
