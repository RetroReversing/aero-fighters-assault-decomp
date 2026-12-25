struct Fx {
    u8 pad0[4];
    f32 mtx[4][4];
    u8 pad44[0x68];
    u8 visible;
};
struct World {
    u8 pad0[0x10];
    u8 slotPair[0x6A8];
    u8 music[0x2BF0];
    f32 time;
    u8 pad32AC[0x3F18];
    Fx *fx[4];
};
struct Vehicle {
    u8 pad0[0xD8];
    virtual void v1();
    virtual void getMtx(f32 (*m)[4]);
};
struct Aux {
    u8 pad0[0x78];
    s32 flags;
    u8 pad7C[0x1CC];
    s32 flags2;
};
struct Burst { u8 data[0x194]; };
struct Path {
    u8 pad0[0x14];
    World *world;
    u8 pad18[4];
    f32 elapsed;
    u8 pad20[0xF6C];
    u8 intro;
    u8 padF8D[0x193];
    s32 stage;
    s32 track;
    Burst bursts[3];
    u8 pad15E4[0x94CC - 0x15E4];
    s32 dobj;
    s32 model;
    f32 mtx[4][4];
    u8 pad9514[4];
    u8 active;
    u8 lit;
    u8 pad951A[2];
    f32 time;
    f32 speed;
    s32 path;
    u8 shortPath;
    u8 pad9529[3];
    f32 mtx2[4][4];
    f32 mtx3[4][4];
    u8 pad95AC[9];
    u8 warned;
    s16 state;
};
extern "C" {
void actorDispatchMode(Burst *, f32, f32);
Aux *getAuxSlot(World *, s32);
s32 getObjectSlot(World *, s32);
Vehicle *getVehicleObj(s32);
void math_mtx4Identity(f32 (*)[4]);
void mtxCopy(f32 (*)[4], f32 (*)[4]);
void mtxRotateAxis(f32 (*)[4], f32, u8);
void mtxTranslateBy(f32 (*)[4], f32, f32, f32);
void playMusicTrack(void *, s32, f32);
void resetSubObjMtxAndCopy(void *, f32 (*)[4]);
void setObjFloat32AC(World *, f32);
void setSpathPosmtx(f32 (*)[4], s32, f32);
void updateVehicleIntroState(Path *);
void getEntityPartMatrix(s32, s32, f32 (*)[4]);
void updateObjectBursts(Burst *, f32, f32, f32 (*)[4], f32);
struct Volumes { f32 level[7]; };
extern Volumes D_80326B40;
extern Volumes D_80326B5C;
extern Volumes D_80326B78;
extern World *gSlotBase;
extern u8 sMusicVolumeLevel;
extern f32 D_80341EF4;
s32 updateIntroPathScene(Path *self, f32 now, f32 dt);
}

/* Per-frame update for the stage intro scene: before the intro ends it runs the burst effects and picks the music track from the vehicle's height; after it, it moves the camera, the exhaust effects and the spline path that the vehicle follows. */ s32 updateIntroPathScene(Path *self, f32 now, f32 dt) {
    Fx *fx;
    f32 level;
    f32 view[4][4];
    f32 mtx[4][4];

    self->elapsed += dt;
    if (self->intro == 0) {
        if (self->stage != 6) {
            math_mtx4Identity(mtx);
            mtxRotateAxis(mtx, 3.1415927f, 'z');
            mtx[3][0] = -1425.0f;
            mtx[3][1] = -2140.0f;
            mtx[3][2] = 205.5f;
            updateObjectBursts(&self->bursts[0], now, dt, mtx, 0.0f);
            actorDispatchMode(&self->bursts[0], now, dt);
            math_mtx4Identity(mtx);
            mtxRotateAxis(mtx, 3.1415927f, 'z');
            mtx[3][0] = -1370.0f;
            mtx[3][1] = -2140.0f;
            mtx[3][2] = 205.5f;
            updateObjectBursts(&self->bursts[1], now, dt, mtx, 0.0f);
            actorDispatchMode(&self->bursts[1], now, dt);
            math_mtx4Identity(mtx);
            mtxRotateAxis(mtx, 3.1415927f, 'z');
            mtx[3][0] = -1397.5f;
            mtx[3][1] = -2140.0f;
            mtx[3][2] = 205.5f;
            updateObjectBursts(&self->bursts[2], now, dt, mtx, 0.0f);
            actorDispatchMode(&self->bursts[2], now, dt);
        }
        math_mtx4Identity(view);
        Vehicle *vehicle = getVehicleObj(getObjectSlot(self->world, 1));
        vehicle->getMtx(view);
        if (self->track == 1) {
            if (view[3][1] >= -1958.0f) {
                Volumes volume = D_80326B40;
                level = volume.level[sMusicVolumeLevel];
                playMusicTrack(self->world->music, 12, level);
                self->track = 2;
            }
        } else if (self->track == 2) {
            if (view[3][0] >= -19.5f && view[3][1] >= 1958.0f) {
                Volumes volume = D_80326B5C;
                level = volume.level[sMusicVolumeLevel];
                playMusicTrack(self->world->music, 13, level);
                self->track = 3;
            }
        } else if (self->track != 3 && self->track != 2) {
            Volumes volume = D_80326B78;
            level = volume.level[sMusicVolumeLevel];
            playMusicTrack(self->world->music, 11, level);
        }
        self->state = 2;
        if (self->warned == 0 && self->world->time >= 599.0f) {
            Aux *aux;

            self->warned = 1;
            setObjFloat32AC(self->world, 3600.0f);
            aux = getAuxSlot(self->world, 1);
            aux->flags &= ~4;
            aux->flags2 &= ~4;
        }
    } else {
        updateVehicleIntroState(self);
        if (self->state == 3) {
            f32 pos[4][4];
            World *world = gSlotBase;

            mtxCopy(pos, self->mtx);
            mtxTranslateBy(pos, 0.0f, 0.0f, -10.0f);
            mtxTranslateBy(self->mtx2, 0.0f, 0.0f, -10.0f);
            fx = world->fx[0];
            mtxCopy(fx->mtx, pos);
            fx->visible = 1;
            fx = world->fx[1];
            mtxCopy(fx->mtx, pos);
            fx->visible = 1;
            mtxTranslateBy(self->mtx3, 0.0f, 0.0f, -10.0f);
            fx = world->fx[2];
            mtxCopy(fx->mtx, pos);
            fx->visible = 1;
            fx = world->fx[3];
            mtxCopy(fx->mtx, pos);
            fx->visible = 1;
        }
        if (self->active != 0) {
            f32 cam[4][4];

            mtxCopy(cam, self->mtx);
            mtxTranslateBy(cam, 0.0f, 50.0f, 0.0f);
            mtxRotateAxis(cam, 3.141594f, 'z');
            resetSubObjMtxAndCopy(self->world->slotPair, cam);
        }
        if (self->lit != 0) {
            if (self->time >= 1.0f) {
                self->time = 0.0f;
            }
            self->time += self->speed;
            self->speed += 0.00005f;
            if (self->speed < 0.0f) {
                self->speed = 0.0f;
            } else if (self->speed > D_80341EF4) {
                self->speed = D_80341EF4;
            }
            math_mtx4Identity(self->mtx);
            setSpathPosmtx(self->mtx2, self->path, self->time - 8.0);
            setSpathPosmtx(self->mtx3, self->path, self->time - 20.0);
            setSpathPosmtx(self->mtx, self->path, self->time);
            getEntityPartMatrix(self->dobj, 0, self->mtx);
        }
    }
    return 1;
}
