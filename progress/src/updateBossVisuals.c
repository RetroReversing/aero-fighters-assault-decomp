typedef struct { s16 delta; s16 index; void *fn; } VEntry;
typedef struct Boss {
    u8 pad0[4];
    s32 id;
    u8 pad8[4];
    u8 *part;
    u8 pad10[0x190];
    VEntry *vt;
    u8 pad1A4[0xD8];
    VEntry *partVt;
    u8 pad280[0xB38];
    u8 stage;
    u8 mode;
    u8 step;
    u8 unkDBB;
    f32 time;
    f32 duration;
    f32 spinRate;
    f32 spin;
    f32 tilt;
    f32 anim;
    u8 soundA;
    u8 soundB;
} Boss;

extern u8 *gVehicleManager;
f32 getVehicleFrameTime(void *);
void math_mtx4Identity(f32 *);
void mtxTranslateBy(f32 *, f32, f32, f32);
void mtxRotateAxis(f32 *, f32, s32);
void scaleMatrix(f32 *, f32, f32, f32);
void getEntityPartMatrix(s32, s32, f32 *);
void uvDobjGetPosm(s32, s32, f32 *);
void applyAnimLine(s32, s32, f32);
void func_80317114(Boss *, s32, f32, s32, s32);
void updateVehicleEmitterPair(Boss *, f32 *);
void setObjAltSoundEmitter(Boss *, s32);
void playVehicleSound(Boss *, s32, u8);
void updateAimedPartMatrix(Boss *);
f32 randomUnitFloat(void);
void *spawnBlastIfClear(u8 *, f32 *);

/* Per-frame update for a boss's spinning, animated and blast-effect parts, selected by its stage and mode. */ void updateBossVisuals(Boss *boss, s32 arg1, s32 arg2, s32 arg3) {
    f32 mtx[16];
    f32 dt;
    f32 x;
    f32 y;
    f32 z;
    VEntry *vt;

    dt = getVehicleFrameTime(gVehicleManager);
    if (boss->stage == 1) {
        vt = *(VEntry **)(boss->part + 0xD8);
        ((void (*)(u8 *, f32 *))vt[2].fn)(vt[2].delta + boss->part, mtx);
        x = mtx[12];
        y = mtx[13];
        z = mtx[14];
        boss->spin += boss->spinRate * dt;
        math_mtx4Identity(mtx);
        mtxTranslateBy(mtx, x, y, z);
        mtxRotateAxis(mtx, boss->spin, 'z');
        if (boss->mode == 3 || boss->mode == 4) {
            boss->tilt += boss->spinRate * dt;
            mtxRotateAxis(mtx, boss->tilt, 'x');
        }
        getEntityPartMatrix(boss->id, 0, mtx);
        func_80317114(boss, 0x3A, 1.0f, 0xFF, 0xFF);
    }
    if (boss->stage == 2) {
        switch (boss->mode) {
        case 0: {
            f32 m[16];

            boss->anim = boss->time / boss->duration;
            applyAnimLine(boss->id, 0x59, boss->anim);
            applyAnimLine(boss->id, 0x5A, boss->anim);
            func_80317114(boss, 0xFF, 1.0f, 0xFF, 0xFF);
            vt = boss->vt;
            ((void (*)(u8 *, f32 *))vt[12].fn)(vt[12].delta + (u8 *)boss, m);
            updateVehicleEmitterPair(boss, m);
            setObjAltSoundEmitter(boss, 1);
            playVehicleSound(boss, 1, boss->soundA);
            break;
        }
        case 2: {
            f32 m[16];

            boss->anim = 1.0f - boss->time / boss->duration;
            applyAnimLine(boss->id, 0x59, boss->anim);
            applyAnimLine(boss->id, 0x5A, boss->anim);
            func_80317114(boss, 0xFF, 1.0f, 0xFF, 0xFF);
            vt = boss->vt;
            ((void (*)(u8 *, f32 *))vt[12].fn)(vt[12].delta + (u8 *)boss, m);
            updateVehicleEmitterPair(boss, m);
            setObjAltSoundEmitter(boss, 1);
            playVehicleSound(boss, 1, boss->soundA);
            break;
        }
        case 3:
        case 4:
        case 5:
        case 6:
            boss->spin += boss->spinRate * dt;
            uvDobjGetPosm(boss->id, 0, mtx);
            mtxRotateAxis(mtx, boss->spin, 'y');
            getEntityPartMatrix(boss->id, 0, mtx);
            func_80317114(boss, 0x3A, 1.0f, 0xFF, 0xFF);
            playVehicleSound(boss, 0, boss->soundA);
            setObjAltSoundEmitter(boss, 0);
            break;
        }
        updateAimedPartMatrix(boss);
    }
    if ((boss->stage == 1 && boss->mode == 5) || (boss->stage == 2 && boss->mode == 8)) {
        if (boss->anim * 0.2f < boss->time) {
            f32 blast[16];
            f32 pos[16];
            f32 r;

            boss->anim += 1.0f;
            r = (randomUnitFloat() - 0.5f) * 2;
            uvDobjGetPosm(boss->id, 0, pos);
            math_mtx4Identity(blast);
            blast[12] = pos[12] + 50.0f * r;
            blast[13] = pos[13] + 100.0f * r;
            blast[14] = pos[14] + 40.0f * r;
            scaleMatrix(blast, 40.0f, 40.0f, 40.0f);
            spawnBlastIfClear(gVehicleManager, blast);
        }
    }
    if (boss->stage == 3) {
        func_80317114(boss, 0x3A, 1.0f, 0xFF, 0xFF);
        boss->anim += 0.5f * dt;
        if (boss->anim > 1.0f) {
            boss->anim = 0.0f;
        }
        applyAnimLine(boss->id, 0x57, boss->anim);
        if (boss->mode == 1 || boss->mode == 3) {
            f32 t;
            f32 m[16];

            t = boss->time / boss->duration;
            applyAnimLine(boss->id, 0x56, t);
            vt = boss->vt;
            ((void (*)(u8 *, f32 *))vt[12].fn)(vt[12].delta + (u8 *)boss, m);
            updateVehicleEmitterPair(boss, m);
            playVehicleSound(boss, 1, boss->soundB);
        } else {
            playVehicleSound(boss, 0, boss->soundB);
        }
        updateAimedPartMatrix(boss);
    }
    if (boss->stage == 4 && (boss->mode == 1 || boss->mode == 2)) {
        if (boss->anim * 0.75f < boss->time) {
            f32 blast[16];
            f32 pos[16];
            f32 rx;
            f32 ry;

            boss->anim += 1.0f;
            rx = (randomUnitFloat() - 0.5f) * 2;
            ry = (randomUnitFloat() - 0.5f) * 2;
            uvDobjGetPosm(boss->id, 0, pos);
            math_mtx4Identity(blast);
            blast[12] = pos[12] + 125.0f * rx;
            blast[13] = pos[13] + 125.0f * ry;
            blast[14] = pos[14];
            scaleMatrix(blast, 40.0f, 40.0f, 40);
            spawnBlastIfClear(gVehicleManager, blast);
        }
    }
    if (boss->stage == 5 && boss->time <= 15.0f) {
        f32 m[16];
        f32 px;
        f32 py;
        f32 pz;

        boss->anim += 0.5f * dt;
        if (boss->anim > 1.0f) {
            boss->anim = 0.0f;
        }
        applyAnimLine(boss->id, 0x57, boss->anim);
        vt = boss->partVt;
        ((void (*)(u8 *, f32 *, f32 *, f32 *))vt[10].fn)(vt[10].delta + (u8 *)boss + 0x1A4, &px, &py, &pz);
        math_mtx4Identity(m);
        m[12] = px;
        m[13] = py;
        m[14] = (f32) pz + boss->time * dt;
        mtxRotateAxis(m, 1.7935011f, 'z');
        mtxTranslateBy(m, 0.0f, boss->time * 20.0f * dt, 0.0f);
        vt = boss->partVt;
        ((void (*)(u8 *, f32 *))vt[21].fn)(vt[21].delta + (u8 *)boss + 0x1A4, m);
        updateAimedPartMatrix(boss);
    }
}
