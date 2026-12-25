struct Object {
    u8 pad0[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void getMatrix(f32 (*)[4]);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void setActive(s32); virtual void setMode(s32);
};
struct Pod : Object { u8 pad1A4[0x6A0 - 0x1A4]; };
struct Gun : Object { u8 pad1A4[0x68C - 0x1A4]; };
struct View {
    u8 pad0[0x170];
    f32 start;
    void set(f32 v) { start = v; }
};
struct Link { u8 pad0[0x78]; s32 flags; };
struct World {
    u8 pad0[0x10];
    u8 scripts[0x68];
    u8 slots[0x658];
    View view;
    u8 pad844[0x32AC - 0x6D0 - 0x174];
    f32 time;
    f32 get() { return time; }
};
struct Stage {
    u8 pad0[0x14];
    World *world;
    u8 pad18[4];
    f32 time;
    u8 pad20[0x50];
    Object vehicle[1];
    u8 pad214[0x3DC - 0x214];
    u8 alive;
    u8 pad3DD[0x33];
    u8 field_410;
    u8 pad411[3];
    Pod pods[3];
    Gun guns[11];
    Gun turrets[9];
    u8 pad9AE4[0x18];
    u8 warned;
    u8 pad9AFD[0xB];
    f32 idle;
    u8 pad9B0C[0x1C];
    u8 done;
    u8 landed;
    u8 started;
    void *part;
    void *props;
};
extern "C" {
void accumulateFadeTimer(f32);
s32 anyScriptTrackActive(void *);
void buildFacingMatrix(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void copyObjMatrixFrom20(void *, f32 (*)[4]);
Link *getAuxSlot(World *, s32);
Object *getObjectSlot(World *, s32);
u8 getVehicleActive(void *);
s32 getVehicleEntityId(void *);
void *initNamedSinglePart(World *, f32 (*)[4]);
u8 isSubObjFloatAbove30(void *);
void loadScriptIntoList(void *, s16);
void math_mtx4Identity(f32 (*)[4]);
void mtxRotateAxis(f32 (*)[4], f32, u8);
void mtxTranslateBy(f32 (*)[4], f32, f32, f32);
void playLowStatWarning(Stage *);
void processScriptById(void *, s16);
void resetActiveVehicleStates(Stage *);
void resetSubObjMtxAndCopy(void *, f32 (*)[4]);
void setModeFlagBit(u8);
void setObjBoundsRadius(void *, f32);
void setObjFloat32AC(World *, f32);
void setSubObjectLink(Link *);
void setSubSlotState(void *, u16);
void applyEntityProps(s32, s32, s32, s32);
void setupStageSlot(World *, s32, f32 (*)[4]);
void sobjSetProps(void *, s32, s32, s32);
void startVehicleMoveToGoal(Object *);
void updateObjSlotStats(View *, s32);
void updateSpawnZones(Stage *);
extern u8 sGameMode;
s32 updateStageIntroOutro(Stage *self, f32 now, f32 dt);
}

/* Per-frame stage update: runs the intro setup once the vehicle is alive, then the outro countdown and gun/turret clear check when it is destroyed. */ s32 updateStageIntroOutro(Stage *self, f32 now, f32 dt) {
    Object *obj;
    f32 facing[4][4];
    f32 mtx[4][4];
    f32 out[4][4];
    s32 id;
    Link *link;
    Link *other;
    s32 done;
    s32 i;

    self->time += dt;
    if (!self->warned) {
        playLowStatWarning(self);
    }
    if (self->alive) {
        if (!self->started) {
            self->started = 1;
        }
        self->vehicle[0].getMatrix(mtx);
        if (!self->landed) {
            obj = getObjectSlot(self->world, 1);
            self->part = initNamedSinglePart(self->world, mtx);
            loadScriptIntoList(self->world->scripts, 10);
            processScriptById(self->world->scripts, 10);
            setSubSlotState(self->world->slots, 6);
            id = getVehicleEntityId(&self->vehicle[0]);
            applyEntityProps(id, 3, 0, 0);
            sobjSetProps(self->props, 3, 2, 0);
            sobjSetProps(self->props, 3, 1, 0);
            sobjSetProps(self->props, 3, 4, 0);
            sobjSetProps(self->props, 3, 5, 0);
            sobjSetProps(self->props, 3, 6, 0);
            sobjSetProps(self->props, 2, 3, 0);
            resetActiveVehicleStates(self);
            setObjFloat32AC(self->world, self->world->get() + 60.0f);
            link = getAuxSlot(self->world, 1);
            link->flags = 0;
            setSubObjectLink(link);
            obj->setActive(0);
            self->landed = 1;
        }
        copyObjMatrixFrom20(self->world->scripts, facing);
        buildFacingMatrix(out, mtx, facing);
        resetSubObjMtxAndCopy(self->world->scripts, out);
        if (!anyScriptTrackActive(self->world->scripts)) {
            setObjBoundsRadius(&self->vehicle[0], 0.0f);
            self->field_410 = 1;
            setSubSlotState(self->world->slots, 3);
        }
    }
    updateSpawnZones(self);
    if (!self->alive) {
        if (!self->done) {
            if (now >= 314.0f) {
                self->done = 1;
                accumulateFadeTimer(now);
                self->world->view.set(self->world->get() - now);
                setObjFloat32AC(self->world, self->world->get() + 60.0f);
                other = getAuxSlot(self->world, 1);
                other->flags &= ~4;
                setSubObjectLink(other);
                resetActiveVehicleStates(self);
            } else if (self->idle >= 5.0f) {
                done = 1;
                for (i = 0; i < 11; i++) {
                    if (!getVehicleActive(&self->guns[i])) {
                        continue;
                    }
                    done = 0;
                }
                if (done) {
                    for (i = 0; i < 9; i++) {
                        if (!getVehicleActive(&self->turrets[i])) {
                            continue;
                        }
                        done = 0;
                    }
                }
                if (done) {
                    for (i = 0; i < 3; i++) {
                        if (!getVehicleActive(&self->pods[i])) {
                            continue;
                        }
                        done = 0;
                    }
                }
                if (done) {
                    accumulateFadeTimer(now);
                    self->world->view.set(self->world->get() - now);
                    setObjFloat32AC(self->world, self->world->get() + 60.0f);
                    startVehicleMoveToGoal(&self->vehicle[0]);
                    self->done = 1;
                } else {
                    self->idle = 0.0f;
                }
            } else {
                self->idle += dt;
            }
        } else if (isSubObjFloatAbove30(&self->vehicle[0])) {
            f32 rot[4][4];
            s32 mode;

            updateObjSlotStats(&self->world->view, 1);
            mode = sGameMode;
            setModeFlagBit(mode);
            math_mtx4Identity(rot);
            mtxTranslateBy(rot, -3016.0f, 507.42f, 215.53f);
            mtxRotateAxis(rot, -0.001396264f, 'z');
            mtxRotateAxis(rot, -0.06440268f, 'x');
            setupStageSlot(self->world, 1, rot);
        }
    }
    return 1;
}
