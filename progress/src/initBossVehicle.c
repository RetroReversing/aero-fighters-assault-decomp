struct V3 {
    f32 x, y, z;
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};
typedef f32 Mat[4][4];
struct Mount { u8 pad[0x194]; };
struct Body {
    u8 pad0[0xD8];
    virtual void b1(); virtual void b2(); virtual void b3(); virtual void setMode(s32);
    virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8();
    virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12();
    virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16();
    virtual void b17(); virtual void setOffset(f32, f32, f32); virtual void setRange(f32); virtual void setEntity(s32);
};
struct SlotObj {
    s32 unk0;
    s32 entity;                 /* 0x004 */
    s32 unk8;
    Body *cur;                  /* 0x00C */
    s32 unk10;
    s32 kind;                   /* 0x014 */
    u8 pad18[0x2C];
    f32 unk44;                  /* 0x044 */
    u8 pad48[0x158];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void getMtx(f32 *);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void setActive(s32); virtual void setWeapon(s32);
};
struct Boss : SlotObj {
    Body body[1];                  /* 0x1A4 */
    u8 pad280[0xE4];
    u8 unk364;
    u8 pad365[3];
    f32 unk368;
    u8 pad36C[0x14];
    u8 unk380;
    u8 unk381;
    u8 pad382[0x9A];
    f32 healthA[4];             /* 0x41C */
    f32 healthB[6];             /* 0x42C */
    f32 radiusA[4];             /* 0x444 */
    f32 radiusC[2];             /* 0x454 */
    f32 radiusB[4];             /* 0x45C */
    u8 pad46C[0xC];
    s32 light;                  /* 0x478 */
    u8 unk47C;
    u8 flags[4];                /* 0x47D */
    u8 unk481;
    u8 pad482[6];
    f32 unk488;
    s32 unk48C;
    s32 unk490;
    Mount mount[6];             /* 0x494 */
    u8 hard;                    /* 0xE0C */
    Body *getBody() { return body; }
};

extern "C" {
s32 allocEntityId(void);
void debugPrintf(void *, ...);
void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
void func_80307D64(s32);
void setObjByte1C(Body *, u8);
f32 scaleCoinValue(f32, s32, u8);
void setObjBoundsRadius(Boss *, f32);
void setVehicleAlertSound(Boss *, u8);
void setObjSoundEmitter(Boss *, u8);
void updateVehicleEmitterMtxs(Boss *, f32 *);
s32 spawnBossPart(s32, s32, s32, s32);
void setObjVec3At0C(s32, V3);
void math_mtx4Identity(Mat);
void mtxTranslateBy(Mat, f32, f32, f32);
void mtxRotateAxis(Mat, f32, u8);
void initWeaponMount(Mount *, s32, Mat, s32);
void setMountRollRange(Mount *, f32);
void setMountYawRange(Mount *, f32);
void setMountPitchRange(Mount *, f32);
extern u8 D_8032A9C0[], D_8032A9D4[], D_8032A9F4[];
extern s32 gVehicleManager;
}

/* Initialises a boss vehicle: allocates its entity and model, sets health, radius and alert state, spawns its weapon parts and mounts, then selects its default weapon. */ extern "C" void initBossVehicle(Boss *p) {
    s32 part;
    V3 v;
    Mat m1;
    Mat m2;
    Mat m3;
    Mat m4;
    Mat m5;
    Mat m6;

    p->unk380 = 0x37;
    p->unk381 = 0x37;
    p->entity = allocEntityId();
    if (p->entity == 0xFFFF) {
        debugPrintf(D_8032A9C0, D_8032A9D4, D_8032A9F4, 0x5D);
    }
    uvDobjSetModel(p->entity, 0x10);
    uvDobjSetFlags(p->entity, 3);
    func_80307D64(p->entity);
    p->cur = p->body;
    p->body->setMode(0);
    p->body->setEntity(p->entity);
    p->body->setRange(80.0f);
    setObjByte1C(p->body, 0);
    p->unk364 = p->hard ? 2 : 1;
    p->setActive(1);
    p->unk44 = 5.0f;
    setObjBoundsRadius(p, scaleCoinValue(1600.0f, p->kind, 1));
    p->unk368 = 0.0f;
    p->healthA[0] = scaleCoinValue(50.0f, p->kind, 1);
    p->healthA[1] = scaleCoinValue(50.0f, p->kind, 1);
    p->healthA[2] = scaleCoinValue(50.0f, p->kind, 1);
    p->healthA[3] = scaleCoinValue(50.0f, p->kind, 1);
    p->healthB[0] = scaleCoinValue(24.0f, p->kind, 1);
    p->healthB[1] = scaleCoinValue(24.0f, p->kind, 1);
    p->healthB[2] = scaleCoinValue(24.0f, p->kind, 1);
    p->healthB[3] = scaleCoinValue(24.0f, p->kind, 1);
    p->healthB[4] = scaleCoinValue(24.0f, p->kind, 1);
    p->healthB[5] = scaleCoinValue(24.0f, p->kind, 1);
    p->radiusA[0] = 4.0f;
    p->radiusA[1] = 4.0f;
    p->radiusA[2] = 4.0f;
    p->radiusA[3] = 4.0f;
    p->radiusB[0] = 8.0f;
    p->radiusB[1] = 8.0f;
    p->radiusB[2] = 8.0f;
    p->radiusB[3] = 8.0f;
    p->radiusC[0] = 6.0f;
    p->radiusC[1] = 6.0f;
    p->unk481 = 0;
    p->unk48C = 0;
    p->unk488 = 0.0f;
    if (p->hard) {
        f32 emit[16];
        p->flags[0] = 1;
        p->flags[1] = 1;
        p->flags[2] = 1;
        p->flags[3] = 1;
        setVehicleAlertSound(p, 1);
        setObjSoundEmitter(p, 1);
        p->getMtx(emit);
        updateVehicleEmitterMtxs(p, emit);
    } else {
        p->flags[0] = 0;
        p->flags[1] = 0;
        p->flags[2] = 0;
        p->flags[3] = 0;
    }
    part = spawnBossPart(gVehicleManager, p->entity, 0xE, p->kind);
    v.set(0.0f, 30.0f, 60.0f);
    setObjVec3At0C(part, v);
    spawnBossPart(gVehicleManager, p->entity, 1, p->kind);
    p->light = spawnBossPart(gVehicleManager, p->entity, 2, p->kind);
    v.set(0.0f, 0.0f, 60.0f);
    setObjVec3At0C(p->light, v);
    part = spawnBossPart(gVehicleManager, p->entity, 0x13, p->kind);
    v.set(30.0f, -20.0f, 50.0f);
    setObjVec3At0C(part, v);
    part = spawnBossPart(gVehicleManager, p->entity, 0x1F, p->kind);
    v.set(-30.0f, -20.0f, 50.0f);
    setObjVec3At0C(part, v);
    part = spawnBossPart(gVehicleManager, p->entity, 0x19, p->kind);
    v.set(30.0f, 20.0f, 50.0f);
    setObjVec3At0C(part, v);
    part = spawnBossPart(gVehicleManager, p->entity, 0x25, p->kind);
    v.set(-30.0f, 20.0f, 50.0f);
    setObjVec3At0C(part, v);
    math_mtx4Identity(m1);
    math_mtx4Identity(m2);
    math_mtx4Identity(m3);
    math_mtx4Identity(m4);
    math_mtx4Identity(m5);
    math_mtx4Identity(m6);
    mtxTranslateBy(m1, 10.25f, -1.57500005f, 65.5f);
    mtxTranslateBy(m2, -10.25f, -1.57500005f, 65.5f);
    mtxTranslateBy(m3, 12.0f, -20.6749992f, 62.5f);
    mtxTranslateBy(m4, -12.0f, -20.6749992f, 62.5f);
    mtxTranslateBy(m5, 0.0f, 45.0f, 68.0f);
    mtxTranslateBy(m6, 0.0f, -11.0f, 68.0f);
    mtxRotateAxis(m1, -0.925024867f, 'z');
    mtxRotateAxis(m2, 0.925024867f, 'z');
    mtxRotateAxis(m3, -2.01585603f, 'z');
    mtxRotateAxis(m4, 2.01585603f, 'z');
    initWeaponMount(&p->mount[0], 0x2D, m1, p->kind);
    initWeaponMount(&p->mount[1], 0x2D, m2, p->kind);
    initWeaponMount(&p->mount[2], 0x2D, m3, p->kind);
    initWeaponMount(&p->mount[3], 0x2D, m4, p->kind);
    setMountRollRange(&p->mount[0], 0.0f);
    setMountRollRange(&p->mount[1], 0.0f);
    setMountRollRange(&p->mount[2], 0.0f);
    setMountRollRange(&p->mount[3], 0.0f);
    initWeaponMount(&p->mount[4], 0x2E, m6, p->kind);
    setMountRollRange(&p->mount[4], 0.0f);
    initWeaponMount(&p->mount[5], 0x2E, m5, p->kind);
    setMountYawRange(&p->mount[5], 60.0f);
    setMountPitchRange(&p->mount[5], 20.0f);
    setMountRollRange(&p->mount[5], 0.0f);
    p->setWeapon(0x2D);
}
