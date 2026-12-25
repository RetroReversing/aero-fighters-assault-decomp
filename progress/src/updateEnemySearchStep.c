typedef struct VTable {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s16 matrixAdjust;
    /* 0x14 */ void (*getMatrix)(s32, f32 *);
} VTable;

typedef struct Actor {
    /* 0x00 */ u8 pad0[0xD8];
    /* 0xD8 */ VTable *vtable;
} Actor;

typedef struct Enemy {
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ Actor *actor;
    /* 0x010 */ u8 pad10[0x98 - 0x10];
    /* 0x098 */ f32 speed;
    /* 0x09C */ f32 rotX;
    /* 0x0A0 */ f32 rotY;
    /* 0x0A4 */ u8 padA4[0x5FA - 0xA4];
    /* 0x5FA */ u8 foundPath;
    /* 0x5FC */ s16 searchStep;
    /* 0x600 */ f32 searchEnd;
} Enemy;

u8 checkVehicleVisible(void *, void *, f32, f32);
f32 f32Sqrt(f32);
f32 getObjFloat10(void *);
f32 getObjFloat94(void *);
f32 getObjFloat98(void *);
f32 getObjFloatA0(void *);
f32 getSlotBaseFloat(void *);
void mtxTranslateBy(f32 *, f32, f32, f32);
extern void *gSlotBase;

void updateEnemySearchStep(Enemy *enemy) {
    f32 mtx[16];
    f32 lowMtx[16];
    f32 speed;
    f32 minSpeed;
    f32 maxSpeed;
    f32 maxLoad;
    f32 load;
    f32 rangeX;
    f32 rangeY;
    f32 rotX;
    f32 rotY;
    f32 radius;
    f32 now;
    f32 scale;
    Actor *actor;
    VTable *vt;

    now = getSlotBaseFloat(gSlotBase);
    speed = getObjFloat10(enemy->actor);
    minSpeed = speed * 3.597f;
    maxSpeed = getObjFloatA0(enemy->actor) * 3.597f;
    maxLoad = getObjFloat94(enemy->actor);
    if (minSpeed < maxSpeed) {
        load = (minSpeed - 100.0f) / (maxSpeed - 100.0f) * (maxLoad - 1.0f) + 1.0f;
    } else {
        load = maxLoad;
    }
    radius = f32Sqrt(load * load - 1.0f) * 9.8f;
    scale = speed / radius;
    rangeY = rangeX = 1.0f / scale;
    actor = enemy->actor;
    vt = actor->vtable;
    vt->getMatrix(vt->matrixAdjust + (s32) actor, mtx);
    actor = enemy->actor;
    vt = actor->vtable;
    vt->getMatrix(vt->matrixAdjust + (s32) actor, lowMtx);
    mtxTranslateBy(lowMtx, 0.0f, 30.0f, -30.0f);
    switch (enemy->searchStep) {
    case 1:
        rotX = 0.0f;
        rotY = rangeY;
        if (checkVehicleVisible(enemy, mtx, rotX, rotY) && checkVehicleVisible(enemy, lowMtx, rotX, rotY)) {
            enemy->foundPath = 1;
            enemy->searchEnd = now + 1.0f;
        } else {
            rotY = -rangeY;
            if (checkVehicleVisible(enemy, mtx, rotX, rotY) && checkVehicleVisible(enemy, lowMtx, rotX, rotY)) {
                enemy->foundPath = 1;
                enemy->searchEnd = now + 1.0f;
            }
        }
        if (!enemy->foundPath) {
            enemy->searchStep++;
        }
        break;
    case 2:
        rotY = 0.0f;
        rotX = rangeX;
        if (checkVehicleVisible(enemy, mtx, rotX, rotY) && checkVehicleVisible(enemy, lowMtx, rotX, rotY)) {
            enemy->foundPath = 1;
            enemy->searchEnd = now + 1.0f;
        } else {
            rotX = -rangeX;
            if (checkVehicleVisible(enemy, mtx, rotX, rotY) && checkVehicleVisible(enemy, lowMtx, rotX, rotY)) {
                enemy->foundPath = 1;
                enemy->searchEnd = now + 1.0f;
            }
        }
        if (!enemy->foundPath) {
            enemy->searchStep++;
        }
        break;
    case 3:
        rotX = rangeX;
        rotY = rangeY;
        if (checkVehicleVisible(enemy, mtx, rotX, rotY) && checkVehicleVisible(enemy, lowMtx, rotX, rotY)) {
            enemy->foundPath = 1;
            enemy->searchEnd = now + 1.0f;
        } else {
            rotY = -rangeY;
            if (checkVehicleVisible(enemy, mtx, rotX, rotY) && checkVehicleVisible(enemy, lowMtx, rotX, rotY)) {
                enemy->foundPath = 1;
                enemy->searchEnd = now + 1.0f;
            }
        }
        if (!enemy->foundPath) {
            enemy->searchStep++;
        }
        break;
    case 4:
        rotX = -rangeX;
        rotY = rangeY;
        if (checkVehicleVisible(enemy, mtx, rotX, rotY) && checkVehicleVisible(enemy, lowMtx, rotX, rotY)) {
            enemy->foundPath = 1;
            enemy->searchEnd = now + 1.0f;
        } else {
            rotY = -rangeY;
            if (checkVehicleVisible(enemy, mtx, rotX, rotY) && checkVehicleVisible(enemy, lowMtx, rotX, rotY)) {
                enemy->foundPath = 1;
                enemy->searchEnd = now + 1.0f;
            }
        }
        if (!enemy->foundPath) {
            enemy->searchStep++;
        }
        break;
    }
    if (enemy->foundPath) {
        enemy->rotX = -rotX * scale;
        enemy->rotY = rotY * scale;
        enemy->speed = getObjFloat98(enemy->actor);
    }
}
