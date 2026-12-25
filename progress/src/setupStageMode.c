typedef struct { s16 off; s16 pad; void (*fn)(); } VEntry;
typedef struct { u8 pad[0x1A0]; VEntry *vt; u8 rest[0x474]; } Unit;
typedef struct { u8 pad[0x1A0]; VEntry *vt; u8 rest[0x152C - 0x1A4]; } Boss;
typedef struct Stage Stage;

struct Stage {
    u8 pad0[0x70];
    u8 path[0xE10];
    u8 metgov[0x6AC];
    Boss boss;
    Unit units[8];
    Unit *partB;
    Unit *partA;
    u8 padc[0x14];
    void *pool;
    u8 padd[8];
    u8 mode;
};

void loadLevelDs(s32);
void initBossVehicle(void *);
void initMetgovVehicle(void *);
void setObjField280(void *, void *);
void setSlotPoolEntry(void *, void *, void *);
void storeMetgovPathPoint(void *, s32, f32, f32, f32);
void setVehicleSubObjectValue(void *, f32);
void setActorFloat378(void *, f32);
void setObjFloat37C(void *, f32);
void queueStageResourceList(void *);
void *getObjSubAddr70F8(void *);
void initPartObj(void *, f32, f32);
f32 fastSin(f32);
f32 scaleCoinValue(f32, s32, u8);
void setObjBoundsRadius(void *, f32);
void setObjFloat44(void *, f32);
void setObjectPosition(void *, f32, f32, f32);
void setObjectAngle(void *, f32);
void setVehicleVelocityChecked(void *, f32);
void addToSlotTable(void *, void *);
void initDebrisObjectState(void *, s32);
void initVehicleEffectSlots(void *);
f32 randomUnitFloat(void);
void fillTileMap(u8, u8, u8);
extern u8 gCraftSideFlag;
Unit *spawnRandomVehiclePart(void *, u8, u8);
/* Loads the stage's level data and spawns its per-mode objects (metgov path, or a ring of eight units plus boss), then spawns the two vehicle parts. */ s32 setupStageMode(Stage *stage, s32 a, s32 b, s32 c) {
    f32 mtx[16];
    u8 partKind;
    s32 i;
    VEntry *vt;
    Boss *boss;
    u8 *metgov;
    u8 *path;

    loadLevelDs(0x15);
    loadLevelDs(0x28);
    switch (stage->mode) {
    case 4:
        path = stage->path; initBossVehicle(path);
        metgov = stage->metgov; initMetgovVehicle(metgov);
        setObjField280(metgov, path);
        setSlotPoolEntry(stage->pool, metgov, path);
        storeMetgovPathPoint(path, 0, 4058.0f, -662.0f, 0.0f);
        storeMetgovPathPoint(path, 1, 3425.0f, -485.0f, 0.0f);
        storeMetgovPathPoint(path, 2, 2308.0f, -262.0f, 0.0f);
        setVehicleSubObjectValue(path, 75.0f);
        setActorFloat378(path, 0.0f);
        setObjFloat37C(path, 23.0f);
        queueStageResourceList(stage->pool);
        partKind = 2;
        initPartObj(getObjSubAddr70F8(stage->pool), 4.712391f, 0.0f);
        break;
    case 1:
        for (i = 0; i < 8; i++) {
            f32 angle;
            f32 x;
            f32 y;
            f32 deg;

            deg = 45.0f;
            deg *= i;
            deg += 22.5f;
            angle = 0.0174533f;
            angle *= deg;
            x = fastSin(angle + 1.5707964f) * 1250.0f + 2500.0f;
            y = fastSin(angle) * 1250.0f;
            vt = stage->units[i].vt; vt[34].fn((u8 *)&stage->units[i] + vt[34].off, 0xAA);
            vt = stage->units[i].vt; vt[22].fn((u8 *)&stage->units[i] + vt[22].off, 1);
            vt = stage->units[i].vt; vt[23].fn((u8 *)&stage->units[i] + vt[23].off, 0x17);
            setObjBoundsRadius(&stage->units[i], scaleCoinValue(64.0f, 5, 0));
            setObjFloat44(&stage->units[i], 7.0f);
            setObjectPosition(&stage->units[i], x, y, 0.0f);
            setObjectAngle(&stage->units[i], 0.0f);
            setVehicleVelocityChecked(&stage->units[i], 8.0f);
            addToSlotTable(stage->pool, &stage->units[i]);
        }
        boss = &stage->boss; initDebrisObjectState(boss, 0xB0);
        vt = stage->boss.vt; vt[22].fn((u8 *)&stage->boss + vt[22].off, 1);
        vt = stage->boss.vt; vt[23].fn((u8 *)&stage->boss + vt[23].off, 0x28);
        setObjectPosition(boss, 2200.0f, 150.0f, -3.0f);
        setObjectAngle(boss, 0.0f);
        setVehicleVelocityChecked(boss, 8.0f);
        initVehicleEffectSlots(boss);
        setSlotPoolEntry(stage->pool, 0, boss);
        partKind = 2;
        break;
    case 2:
        partKind = 4;
        break;
    case 3:
        partKind = 4;
        break;
    case 0:
        partKind = 4;
        break;
    }
    stage->partA = spawnRandomVehiclePart(stage, 1, 4);
    vt = (*stage->partA).vt; vt[12].fn((u8 *)&(*stage->partA) + vt[12].off, mtx);
    gCraftSideFlag = randomUnitFloat() > 0.5f;
    stage->partB = spawnRandomVehiclePart(stage, 2, partKind);
    fillTileMap(0, 0, 0);
    return 1;
}
