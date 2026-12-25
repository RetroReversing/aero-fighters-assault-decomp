struct Aux { u8 pad0[0x78]; s32 flags; };
struct Object {
    u8 pad0[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void setMode(s32);
};
struct Stage {
    u8 pad0[0x17F4];
    u8 part17F4[0x6684 - 0x17F4];
    u8 part6684[0x739C - 0x6684];
    u8 part739C[0x8740 - 0x739C];
    u8 part8740[0x9B0C - 0x8740];
    u8 *parts[4];
    u8 flags[4];
    u8 pad9B20[0x10];
    s32 sobj;
};
extern "C" {
void initShuttleStats(Stage *);
void initTrackPaths(Stage *);
void initTankPaths(Stage *);
void queueObjResources(Stage *);
void setObjectPosition(Object *, f32, f32, f32);
void setObjectAngle(Object *, f32);
Aux *getAuxSlot(void *, s32);
void setSubObjectLink(Aux *);
void setFireBaseChanceMode2(void);
void setFireBaseChanceMode1(void);
void *spawnDustFx(void *);
s32 uvSobjGetPt(s32, f32, f32, f32);
void sobjSetProps(s32, s32, s32, s32);
s32 initStageLayout(Stage *self, void *world, s32 unused, Object *obj);
}

/* Sets up the stage layout: shuttle, track and tank paths, the boss object's start pose, fire-base modes, the sub-object link and the four stage part tables. */ s32 initStageLayout(Stage *self, void *world, s32 unused, Object *obj) {
    Aux *aux;
    s32 i;

    initShuttleStats(self);
    initTrackPaths(self);
    initTankPaths(self);
    queueObjResources(self);
    obj->setMode(4);
    setObjectPosition(obj, 1950.0f, -1950.0f, 100.0f);
    setObjectAngle(obj, 55.0f);
    aux = getAuxSlot(world, 1);
    aux->flags &= ~0x1000;
    setSubObjectLink(aux);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    spawnDustFx(world);
    self->sobj = uvSobjGetPt(0xB, -200.0f, -270.0f, 100.0f);
    sobjSetProps(self->sobj, 2, 2, 0);
    sobjSetProps(self->sobj, 2, 1, 0);
    sobjSetProps(self->sobj, 2, 4, 0);
    sobjSetProps(self->sobj, 2, 5, 0);
    sobjSetProps(self->sobj, 2, 6, 0);
    sobjSetProps(self->sobj, 3, 3, 0);
    self->parts[0] = self->part6684;
    self->parts[1] = self->part17F4;
    self->parts[2] = self->part8740;
    self->parts[3] = self->part739C;
    for (i = 0; i < 4; i++) {
        self->flags[i] = 0;
    }
    return 1;
}
