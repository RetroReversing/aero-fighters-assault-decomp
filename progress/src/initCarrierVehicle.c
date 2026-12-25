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
    s32 stage;                  /* 0x018 */
    u8 pad1C[0x28];
    f32 unk44;                  /* 0x044 */
    u8 pad48[0x158];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void getMtx(f32 *);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void setActive(s32); virtual void setWeapon(s32);
};
struct PartMount { u8 pad[0x1A0]; };
struct Carrier : SlotObj {
    u8 pad1A4[0x15C];
    Mount mount[8];             /* 0x0300 */
    PartMount parts[3];         /* 0x0FA0 */
    f32 health;                 /* 0x1480 */
    f32 gunHealth[6];           /* 0x1484 */
    f32 towerHealth[2];         /* 0x149C */
    f32 lifeA4[4];              /* 0x14A4 */
    u8 pad14B4[0x1C];
    SlotObj *planes[4];         /* 0x14D0 */
    u8 pad14E0[0x38];
    s32 model;                  /* 0x1518 */
    u8 ready;                   /* 0x151C */
};

extern "C" {
s32 allocEntityId(void);
void debugPrintf(void *, ...);
void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
f32 scaleCoinValue(f32, s32, u8);
void setObjBoundsRadius(SlotObj *, f32);
s32 spawnBossPart(s32, s32, s32, s32);
void setObjVec3At0C(s32, V3);
void releaseStageResources(s32, s32);
void math_mtx4Identity(Mat);
void mtxTranslateBy(Mat, f32, f32, f32);
void mtxRotateAxis(Mat, f32, u8);
void initWeaponMount(Mount *, s32, Mat, s32);
void setMountRange(Mount *, f32);
void setMountRollRange(Mount *, f32);
void setMountYawRange(Mount *, f32);
void setMountPitchRange(Mount *, f32);
void setMountTurnRate(Mount *, f32);
void initWeaponMountParts(PartMount *, s32, Mat, s32, s32, s16, s16, s16);
SlotObj *spawnPlaneObj(s32, s32);
void setVehicleState(SlotObj *, s32);
void setObjWord2C(SlotObj *, s32);
void setVehicleWord30(SlotObj *, s32);
void setObjWord34(SlotObj *, s32);
void setObjectPosition(SlotObj *, f32, f32, f32);
void setObjectAngle(SlotObj *, f32);
void setVehicleFlag(SlotObj *);
extern u8 D_803245B4[], D_803245C8[], D_803245E8[];
extern s32 gVehicleManager;
}

/* Initialises the carrier vehicle: spawns its model and boss parts for the stage, sets up eight weapon mounts and the stage-specific parts or planes, then sets its health values. */ extern "C" void initCarrierVehicle(Carrier *p) {
    Mat m;

    if (!p->ready) {
        p->model = allocEntityId();
        if (p->model == 0xFFFF) {
            debugPrintf(D_803245B4, D_803245C8, D_803245E8, 0x181);
        }
        if (p->stage == 0x28) {
            s32 part;
            V3 v;

            uvDobjSetModel(p->model, 0xAE);
            spawnBossPart(gVehicleManager, p->entity, 7, 1);
            spawnBossPart(gVehicleManager, p->entity, 5, 1);
            spawnBossPart(gVehicleManager, p->entity, 2, 1);
            spawnBossPart(gVehicleManager, p->entity, 3, 1);
            spawnBossPart(gVehicleManager, p->entity, 8, 1);
            spawnBossPart(gVehicleManager, p->entity, 6, 1);
            spawnBossPart(gVehicleManager, p->entity, 1, 1);
            spawnBossPart(gVehicleManager, p->entity, 4, 1);
            part = spawnBossPart(gVehicleManager, p->entity, 0xF, 1);
            v.set(0.0f, 0.0f, 15.0f);
            setObjVec3At0C(part, v);
            part = spawnBossPart(gVehicleManager, p->entity, 0x10, 1);
            setObjVec3At0C(part, v);
            part = spawnBossPart(gVehicleManager, p->entity, 0x11, 1);
            setObjVec3At0C(part, v);
            uvDobjSetFlags(p->model, 2);
        } else if (p->stage == 0x29) {
            uvDobjSetModel(p->model, 0xAF);
            uvDobjSetFlags(p->model, 3);
        }
        p->ready = 1;
    }
    releaseStageResources(p->model, p->stage);
    math_mtx4Identity(m);
    mtxTranslateBy(m, 10.0f, 239.0f, 18.0f);
    mtxRotateAxis(m, -1.57079697f, 'z');
    initWeaponMount(&p->mount[0], 0x33, m, 1);
    setMountRange(&p->mount[0], 600.0f);
    setMountYawRange(&p->mount[0], 90.0f);
    setMountPitchRange(&p->mount[0], 90.0f);
    setMountRollRange(&p->mount[0], 0.0f);
    math_mtx4Identity(m);
    mtxTranslateBy(m, -10.0f, 239.0f, 18.0f);
    mtxRotateAxis(m, 1.57079697f, 'z');
    initWeaponMount(&p->mount[1], 0x33, m, 1);
    setMountRange(&p->mount[1], 600.0f);
    setMountYawRange(&p->mount[1], 90.0f);
    setMountPitchRange(&p->mount[1], 90.0f);
    setMountRollRange(&p->mount[1], 0.0f);
    math_mtx4Identity(m);
    mtxTranslateBy(m, -15.0f, 0.0f, 18.0f);
    mtxRotateAxis(m, 1.57079697f, 'z');
    initWeaponMount(&p->mount[2], 0x33, m, 1);
    setMountRange(&p->mount[2], 600.0f);
    setMountYawRange(&p->mount[2], 90.0f);
    setMountPitchRange(&p->mount[2], 90.0f);
    setMountRollRange(&p->mount[2], 0.0f);
    math_mtx4Identity(m);
    mtxTranslateBy(m, 15.0f, 0.0f, 18.0f);
    mtxRotateAxis(m, -1.57079697f, 'z');
    initWeaponMount(&p->mount[3], 0x33, m, 1);
    setMountRange(&p->mount[3], 600.0f);
    setMountYawRange(&p->mount[3], 90.0f);
    setMountPitchRange(&p->mount[3], 90.0f);
    setMountRollRange(&p->mount[3], 0.0f);
    math_mtx4Identity(m);
    mtxTranslateBy(m, 15.0f, -30.0f, 18.0f);
    mtxRotateAxis(m, -1.57079697f, 'z');
    initWeaponMount(&p->mount[4], 0x33, m, 1);
    setMountRange(&p->mount[4], 600.0f);
    setMountYawRange(&p->mount[4], 90.0f);
    setMountPitchRange(&p->mount[4], 90.0f);
    setMountRollRange(&p->mount[4], 0.0f);
    math_mtx4Identity(m);
    mtxTranslateBy(m, -15.0f, -30.0f, 18.0f);
    mtxRotateAxis(m, 1.57079697f, 'z');
    initWeaponMount(&p->mount[5], 0x33, m, 1);
    setMountRange(&p->mount[5], 600.0f);
    setMountYawRange(&p->mount[5], 90.0f);
    setMountPitchRange(&p->mount[5], 90.0f);
    setMountRollRange(&p->mount[5], 0.0f);
    if (p->stage == 0x28) {
        math_mtx4Identity(m);
        mtxTranslateBy(m, 0.0f, 30.0f, 18.0f);
        initWeaponMountParts(&p->parts[0], 0x2F, m, 1, p->model, 0x14, 0x15, 0);
        math_mtx4Identity(m);
        mtxTranslateBy(m, 0.0f, 10.0f, 26.0f);
        initWeaponMountParts(&p->parts[1], 0x2F, m, 1, p->model, 0x18, 0x19, 0);
        math_mtx4Identity(m);
        mtxTranslateBy(m, 0.0f, -50.0f, 18.0f);
        mtxRotateAxis(m, 3.14159393f, 'z');
        initWeaponMountParts(&p->parts[2], 0x2F, m, 1, p->model, 0x1C, 0x1D, 0);
    } else if (p->stage == 0x29) {
        math_mtx4Identity(m);
        mtxTranslateBy(m, 0.0f, 30.0f, 18.0f);
        initWeaponMountParts(&p->parts[0], 0x2F, m, 1, p->model, 0x16, 0x17, 0);
        math_mtx4Identity(m);
        mtxTranslateBy(m, 0.0f, 10.0f, 26.0f);
        initWeaponMountParts(&p->parts[1], 0x2F, m, 1, p->model, 0x1A, 0x1B, 0);
        p->planes[0] = spawnPlaneObj(gVehicleManager, 0x11);
        p->planes[0]->setActive(1);
        setVehicleState(p->planes[0], 4);
        setObjWord2C(p->planes[0], 2);
        setVehicleWord30(p->planes[0], 2);
        setObjWord34(p->planes[0], 2);
        setObjectPosition(p->planes[0], 20000.0f, 0.0f, 20000.0f);
        setObjectAngle(p->planes[0], 0.0f);
        setVehicleFlag(p->planes[0]);
        p->planes[1] = spawnPlaneObj(gVehicleManager, 0x11);
        p->planes[1]->setActive(1);
        setVehicleState(p->planes[1], 4);
        setObjWord2C(p->planes[1], 2);
        setVehicleWord30(p->planes[1], 2);
        setObjWord34(p->planes[1], 2);
        setObjectPosition(p->planes[1], 20000.0f, 0.0f, 20000.0f);
        setObjectAngle(p->planes[1], 0.0f);
        setVehicleFlag(p->planes[1]);
        p->planes[2] = spawnPlaneObj(gVehicleManager, 0x11);
        p->planes[2]->setActive(1);
        setVehicleState(p->planes[2], 4);
        setObjWord2C(p->planes[2], 2);
        setVehicleWord30(p->planes[2], 2);
        setObjWord34(p->planes[2], 2);
        setObjectPosition(p->planes[2], 20000.0f, 0.0f, 20000.0f);
        setObjectAngle(p->planes[2], 0.0f);
        setVehicleFlag(p->planes[2]);
        p->planes[3] = spawnPlaneObj(gVehicleManager, 0x11);
        p->planes[3]->setActive(1);
        setVehicleState(p->planes[3], 4);
        setObjWord2C(p->planes[3], 2);
        setVehicleWord30(p->planes[3], 2);
        setObjWord34(p->planes[3], 2);
        setObjectPosition(p->planes[3], 20000.0f, 0.0f, 20000.0f);
        setObjectAngle(p->planes[3], 0.0f);
        setVehicleFlag(p->planes[3]);
    }
    math_mtx4Identity(m);
    mtxTranslateBy(m, 15.0f, -15.0f, 18.0f);
    mtxRotateAxis(m, -1.57079697f, 'z');
    initWeaponMount(&p->mount[6], 0x30, m, 1);
    setMountTurnRate(&p->mount[6], 20.0f);
    setMountYawRange(&p->mount[6], 90.0f);
    setMountPitchRange(&p->mount[6], 30.0f);
    setMountRollRange(&p->mount[6], 5.0f);
    math_mtx4Identity(m);
    mtxTranslateBy(m, -15.0f, -15.0f, 18.0f);
    mtxRotateAxis(m, 1.57079697f, 'z');
    initWeaponMount(&p->mount[7], 0x30, m, 1);
    setMountTurnRate(&p->mount[7], 20.0f);
    setMountYawRange(&p->mount[7], 90.0f);
    setMountPitchRange(&p->mount[7], 30.0f);
    setMountRollRange(&p->mount[7], 5.0f);
    setObjBoundsRadius(p, scaleCoinValue(1000.0f, p->kind, 1));
    p->health = scaleCoinValue(200.0f, p->kind, 1);
    p->lifeA4[0] = scaleCoinValue(80.0f, p->kind, 1);
    p->lifeA4[1] = scaleCoinValue(80.0f, p->kind, 1);
    p->lifeA4[2] = scaleCoinValue(80.0f, p->kind, 1);
    p->lifeA4[3] = scaleCoinValue(80.0f, p->kind, 1);
    p->towerHealth[0] = scaleCoinValue(120.0f, p->kind, 1);
    p->towerHealth[1] = scaleCoinValue(120.0f, p->kind, 1);
    p->gunHealth[0] = scaleCoinValue(64.0f, p->kind, 1);
    p->gunHealth[1] = scaleCoinValue(64.0f, p->kind, 1);
    p->gunHealth[2] = scaleCoinValue(64.0f, p->kind, 1);
    p->gunHealth[3] = scaleCoinValue(64.0f, p->kind, 1);
    p->gunHealth[4] = scaleCoinValue(64.0f, p->kind, 1);
    p->gunHealth[5] = scaleCoinValue(64.0f, p->kind, 1);
}
