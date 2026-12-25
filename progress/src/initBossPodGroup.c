struct Object {
    u8 pad0[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void setActive(s32); virtual void setMode(s32);
};
struct Pod : Object { u8 pad1A4[0x6A0 - 0x1A4]; };
struct World { u8 pad0[0x8F4]; u8 anims[4]; };
struct Boss {
    u8 pad0[0x14];
    World *world;
    u8 pad18[0x5C8 - 0x18];
    Pod pods[35];
    u8 padEDA8[4];
    u8 count;
};
extern "C" {
void addToSlotTable(World *, Pod *);
void animQueueBegin(void *);
void animQueueEnd(void *);
void math_mtx4Identity(f32 *);
void mtxRotateAxis(f32 *, f32, u8);
void mtxTranslateBy(f32 *, f32, f32, f32);
void queueAnimClip(void *, s32, f32, f32);
f32 randomUnitFloat(void);
void setObjectAngle(Pod *, f32);
void setPathPoint(Pod *, s32, f32, f32, f32);
void setSlotFlag(Pod *, s32);
void setSubObjFlag(Pod *, s32);
void setVehicleVelocityChecked(Pod *, f32);
void setupActorMotion(Pod *, s32);
void initBossPodGroup(Boss *self);
}

/* Sets up a group of five pods for the boss at its current count: scatters each pod at a random point in the arena, puts it on a downward path, and then queues the boss's two animation clips. */ void initBossPodGroup(Boss *self) {
    s32 i;
    f32 x;
    f32 y;
    f32 z;
    f32 podAngle;
    f32 mtx[16];

    podAngle = 0.1795196533203125f * self->count;
    for (i = self->count * 5; i < self->count * 5 + 5; i++) {
        x = (randomUnitFloat() - 0.5f) * 2.0f * 2000.0f;
        y = (randomUnitFloat() - 0.5f) * 2.0f * 2000.0f;
        z = randomUnitFloat() * 600.0f;
        math_mtx4Identity(mtx);
        mtxRotateAxis(mtx, 1.2566376f, 'z');
        mtxTranslateBy(mtx, x, y, z);
        x = mtx[12];
        y = mtx[13];
        z = mtx[14];
        setupActorMotion(&self->pods[i], 0x88);
        self->pods[i].setActive(1);
        setPathPoint(&self->pods[i], 0, x, y, z);
        setPathPoint(&self->pods[i], 1, 0.0f, 0.0f, 300.0f);
        setObjectAngle(&self->pods[i], 0.0f);
        self->pods[i].setMode(5);
        setVehicleVelocityChecked(&self->pods[i], 15.0f);
        setSubObjFlag(&self->pods[i], 1);
        setSlotFlag(&self->pods[i], 0);
        addToSlotTable(self->world, &self->pods[i]);
        podAngle += 1.2566376f;
    }
    animQueueBegin(self->world->anims);
    queueAnimClip(self->world->anims, 0x3B, 0.05f, 1.0f);
    queueAnimClip(self->world->anims, 0x88, 0.05f, 1.0f);
    animQueueEnd(self->world->anims);
}
