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

void func_802CDC88(Obj *arg0, s32 arg1, f32 arg2) {
    u8 *veh;
    f32 dist;
    s32 tgt; f32 bearing; s32 state;
    f32 mtx[16];
    s32 *ids;
    f32 partMtx[16];

    veh = gSlotBase;
    tgt = arg0->target;
    dist = getApproxActorDistance(arg0, tgt);
    bearing = getTargetBearing(arg0, arg0->target);
    angleDelta(4.939284f, bearing);
    state = arg0->state;
    if (dist < 1700.0f && state == 0) {
        arg0->state = 1;
        arg0->timer = 0.0f;
        arg0->phase = 0.0f;
        setObjFlagBF(veh + 0x6D0);
        math_mtx4Identity(mtx);
        mtx[12] = -3296.0f;
        mtx[13] = 350.0f;
        mtx[14] = 410.0f;
        scaleMatrix(mtx, 30.0f, 30.0f, 30.0f);

        arg0->effectVt->e[3].fn((u8 *) &arg0->effect + arg0->effectVt->e[3].off, 0.0f, arg0->effectVt);
        mtxCopy(arg0->effectMtx, mtx);
        arg0->effectOn = 1;
        uvSobjGetIds(getCurStageValue(veh), 0x23, &ids);
        getSobjMatrix(ids[0], 0, partMtx);
        trySpawnPart(veh, ids[0], 0, partMtx, arg0->unk14, 1);
        uvSobjGetIds(getCurStageValue(veh), 0x39, &ids);
        getSobjMatrix(ids[0], 0, partMtx);
        trySpawnPart(veh, ids[0], 0, partMtx, arg0->unk14, 1);
        setVehicleMoveTarget(veh, arg0, -1732.0f, -46.0f, 672.0f);
        state = arg0->state;
    }
    if (state == 1) {
        arg0->phase += arg2;
        if (arg0->phase > 1.5f) {
            arg0->phase = 0.0f;

            arg0->effectVt->e[3].fn((u8 *) &arg0->effect + arg0->effectVt->e[3].off, 0.0f, arg0->effectVt);
        }
        arg0->timer += arg2;
        state = arg0->state;
    }
    if (state == 1 && arg0->timer > 10.0f) {
        arg0->state = 2;
        arg0->phase = 0.0f;

        arg0->effectVt->e[10].fn((u8 *) &arg0->effect + arg0->effectVt->e[10].off, 0.0f, arg0->effectVt);
        applyAnimLine(arg0->model, 6, 0.0f);
        state = arg0->state;
    }
    if (state == 2) {
        if (arg0->phase >= 1.0f) {
            arg0->state = 3;
            arg0->phase = 0.0f;
            setVehicleMoveTarget(veh, arg0, -1350.0f, 225.0f, 100.0f);
        } else if (arg0->phase > 0.66f) {
            arg0->rate = (0.66f / 30.0f);
        } else if (arg0->phase > 0.33f) {
            arg0->rate = 0.0825f;
        } else if (arg0->phase >= 0.0f) {
            arg0->rate = 0.165f;
        }
        applyAnimLine(arg0->model, 6, arg0->phase);
        arg0->phase += arg0->rate * arg2;
        state = arg0->state;
    }
    if (state == 3) {
        if (arg0->phase >= 1.0f) {
            arg0->state = 4;
        }
        applyAnimLine(arg0->model, 7, arg0->phase);
        arg0->phase += 4.0f * arg2;
    }
}
