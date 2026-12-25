typedef struct { s16 off; s16 pad; void (*fn)(void *, f32 *); } VtEnt;
typedef struct Vehicle {
    /* 0x000 */ u8 pad0[0xD8];
    /* 0x0D8 */ VtEnt *vt;
} Vehicle;
typedef struct { u8 b[0x194]; } Gun;
typedef struct { u8 b[0x1A0]; } Turret;
typedef struct Boss {
    /* 0x0000 */ u8 pad0[0xC];
    /* 0x000C */ Vehicle *vehicle;
    /* 0x0010 */ u8 pad10[8];
    /* 0x0018 */ s32 kind;
    /* 0x001C */ u8 pad1C[0x184];
    /* 0x01A0 */ VtEnt *vt;
    /* 0x01A4 */ u8 pad1A4[0x15C];
    /* 0x0300 */ Gun guns[6];
    /* 0x0C78 */ Gun rearGuns[2];
    /* 0x0FA0 */ Turret turrets[3];
    /* 0x1480 */ s32 unk1480;
    /* 0x1484 */ f32 gunHealth[6];
    /* 0x149C */ f32 rearGunHealth[2];
    /* 0x14A4 */ f32 turretHealth[3];
    /* 0x14B0 */ f32 bayHealth;
    /* 0x14B4 */ u8 pad14B4[5];
    /* 0x14B9 */ u8 active;
    /* 0x14BA */ u8 pad14BA[0x16];
    /* 0x14D0 */ s32 launched[4];
    /* 0x14E0 */ f32 launchTime;
    /* 0x14E4 */ s32 launchCount;
} Boss;
void mtxTranslateBy(f32 *, f32, f32, f32);
void updateObjectBursts(void *, f32, f32, f32 *, f32);
u8 actorDispatchMode(void *, f32, f32);
void mtxRotateAxis(f32 *, f32, u8);
void clearObjByte77C(s32);
s32 aimTurretAtTarget(void *, f32, f32);
f32 updateTargetLink(void *);
Vehicle *getVehicleObj(s32);

/* Updates the boss's active guns, turrets and rear guns, and once the bay is still healthy launches its four carried vehicles in turn. */
void updateBossWeapons(Boss *boss, f32 time, f32 dt) {
    f32 mtx[16];
    s32 i;
    void *part;
    s32 numTurrets;
    Vehicle *vehicle;
    f32 mtx1[16];
    VtEnt *vt;
    f32 mtx2[16];
    f32 mtx3[16];
    f32 mtx4[16];

    vt = boss->vt;
    vt[12].fn((u8 *) boss + vt[12].off, mtx);
    if (boss->active) {
        for (i = 0; i < 6; i++) {
            if (boss->gunHealth[i] > 0.0f) {
                part = &boss->guns[i];
                updateObjectBursts(part, time, dt, mtx, updateTargetLink(boss));
                actorDispatchMode(part, time, dt);
            }
        }
        numTurrets = 2;
        if (boss->kind == 0x28) {
            numTurrets = 3;
        }
        for (i = 0; i < numTurrets; i++) {
            if (boss->turretHealth[i] > 0.0f) {
                part = &boss->turrets[i];
                updateObjectBursts(part, time, dt, mtx, updateTargetLink(boss));
                aimTurretAtTarget(part, time, dt);
            }
        }
        for (i = 0; i < 2; i++) {
            if (boss->rearGunHealth[i] > 0.0f) {
                part = &boss->rearGuns[i];
                updateObjectBursts(part, time, dt, mtx, updateTargetLink(boss));
                actorDispatchMode(part, time, dt);
            }
        }
        if (boss->kind == 0x29 && boss->bayHealth > 0.0f) {
            if (boss->launchCount <= 0) {
                vehicle = boss->vehicle;
                vt = vehicle->vt;
                vt[2].fn((u8 *) vehicle + vt[2].off, mtx1);
                mtxRotateAxis(mtx1, 3.141594f, 'z');
                mtxTranslateBy(mtx1, 0.0f, 60.0f, 40.0f);
                vehicle = getVehicleObj(boss->launched[0]);
                vehicle->vt[21].fn((u8 *) vehicle + vehicle->vt[21].off, mtx1);
                clearObjByte77C(boss->launched[0]);
                boss->launchCount++;
                boss->launchTime = time + 20.0f;
            }
            if (boss->launchTime < time && boss->launchCount < 2) {
                vehicle = boss->vehicle;
                vt = vehicle->vt;
                vt[2].fn((u8 *) vehicle + vt[2].off, mtx2);
                mtxRotateAxis(mtx2, 3.141594f, 'z');
                mtxTranslateBy(mtx2, 0.0f, 60.0f, 40.0f);
                vehicle = getVehicleObj(boss->launched[1]);
                vehicle->vt[21].fn((u8 *) vehicle + vehicle->vt[21].off, mtx2);
                clearObjByte77C(boss->launched[1]);
                boss->launchCount++;
                boss->launchTime = time + 20.0f;
            }
            if (boss->launchTime < time && boss->launchCount < 3) {
                vehicle = boss->vehicle;
                vt = vehicle->vt;
                vt[2].fn((u8 *) vehicle + vt[2].off, mtx3);
                mtxRotateAxis(mtx3, 3.141594f, 'z');
                mtxTranslateBy(mtx3, 0.0f, 60.0f, 40.0f);
                vehicle = getVehicleObj(boss->launched[2]);
                vehicle->vt[21].fn((u8 *) vehicle + vehicle->vt[21].off, mtx3);
                clearObjByte77C(boss->launched[2]);
                boss->launchCount++;
                boss->launchTime = time + 20.0f;
            }
            if (boss->launchTime < time && boss->launchCount < 4) {
                vehicle = boss->vehicle;
                vt = vehicle->vt;
                vt[2].fn((u8 *) vehicle + vt[2].off, mtx4);
                mtxRotateAxis(mtx4, 3.141594f, 'z');
                mtxTranslateBy(mtx4, 0.0f, 60.0f, 40.0f);
                vehicle = getVehicleObj(boss->launched[3]);
                vehicle->vt[21].fn((u8 *) vehicle + vehicle->vt[21].off, mtx4);
                clearObjByte77C(boss->launched[3]);
                boss->launchCount++;
            }
        }
    }
}
