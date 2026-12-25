struct Fx {
    u8 pad0[0x44];
    f32 scale[3];
    u8 pad50[0x26];
    s16 red;
    s16 green;
    s16 blue;
    u8 pad7C[0xE];
    s16 life;
    f32 alpha;
    void setColor(f32 r, f32 g, f32 b, s16 frames, f32 a) { red = r * 255.0f; green = g * 255.0f; blue = b * 255.0f; life = frames; alpha = a; }
    void setScale(f32 x, f32 y, f32 z) { scale[0] = x; scale[1] = y; scale[2] = z; }
};
struct World {
    u8 pad0[0x10];
    u8 slotPair[0x68];
    u8 slots[0x418];
    f32 view[4][4];
    u8 pad4D0[0x1E8];
    u8 music[0x7168 - 0x6B8];
    s32 envId;
    u8 pad716C[0x58];
    Fx *fx[4];
    void setEnv(s32 id) { envId = id; }
};
struct Path {
    u8 pad0[0x14];
    World *world;
    u8 pad18[0x58];
    u8 object[0x945C];
    s32 dobj;
    s32 model;
    f32 mtx[4][4];
    u8 pad9514[4];
    u8 active;
    u8 lit;
    u8 pad951A[0xE];
    u8 shortPath;
    u8 pad9529[0x8D];
    s16 state;
};
extern "C" {
void debugPrintf(const char *);
void fillTileMap(u8, u8, u8);
void getEntityPartMatrix(s32, s32, f32 (*)[4]);
s16 getObjModelId(World *);
void initExplosionEffect(void *, f32);
void initShortStagePath(Path *);
void initStagePath(Path *);
void loadLevelDs(s32);
void math_mtx4Identity(f32 (*)[4]);
void mtxCopy(f32 (*)[4], f32 (*)[4]);
void mtxRotateAxis(f32 (*)[4], f32, u8);
void playMusicTrack(void *, s32, f32);
void resetObjSubHookF0(Fx *);
void resetSlotPair(void *);
void setChanEnvId(s32, s32);
void setChanRecordState(s32, s32);
void setChanTerraId(s32, s32);
void setObjBoundsRadius(void *, f32);
void setSubSlotState(void *, u16);
Fx *spawnFxObj(World *);
void uvDobjFreeId(s32);
void uvDobjSetFlags(s32, s32);
void uvDobjSetModel(s32, s32);
void *vehicleAllocSecondarySlot(World *, f32 (*)[4]);
extern char D_80326B94[];
extern u8 sMusicVolumeLevel;
struct Volumes { f32 level[7]; };
extern Volumes D_80326BAC;
void runStagePathEvent(Path *self, s32 arg1, s32 event);
}

/* Runs the stage-path state machine step for event 0-5: setup, stage path init, the four lit marker effects, reset and load, the explosion, and cleanup. */
void runStagePathEvent(Path *self, s32 arg1, s32 event) {
    f32 mtx[4][4];
    void *slot;
    s32 model;

    switch (event) {
    case 0: {
        Volumes volume;
        f32 level;
        World *world;
        f32 (*view)[4];

        debugPrintf(D_80326B94);
        volume = D_80326BAC;
        level = volume.level[sMusicVolumeLevel];
        playMusicTrack(self->world->music, 14, level);
        math_mtx4Identity(self->mtx);
        world = self->world;
        model = getObjModelId(world);
        self->model = model;
        uvDobjSetModel(self->dobj, model);
        uvDobjSetFlags(self->dobj, 2);
        getEntityPartMatrix(self->dobj, 0, self->mtx);
        view = self->world->view;
        mtxCopy(view, self->mtx);
        fillTileMap(0, 0, 0);
        self->active = 0;
        break;
    }
    case 1:
        initStagePath(self);
        break;
    case 2:
        self->active = 1;
        self->lit = 1;
        self->state = 3;
        fillTileMap(0, 0, 0);
        spawnFxObj(self->world);
        spawnFxObj(self->world);
        spawnFxObj(self->world);
        spawnFxObj(self->world);
        self->world->fx[0]->setColor(1.0f, 0.0f, 0.0f, 200, 0.5f);
        self->world->fx[1]->setColor(1.0f, 1.0f, 0.0f, 200, 0.5f);
        self->world->fx[0]->setScale(50.0f, 50.0f, 50.0f);
        self->world->fx[1]->setScale(50.0f, 50.0f, 50.0f);
        self->world->fx[2]->setColor(1.0f, 0.0f, 0.0f, 200, 0.5f);
        self->world->fx[3]->setColor(1.0f, 1.0f, 0.0f, 200, 0.5f);
        self->world->fx[2]->setScale(50.0f, 50.0f, 50.0f);
        self->world->fx[3]->setScale(50.0f, 50.0f, 50.0f);
        break;
    case 3:
        resetObjSubHookF0(self->world->fx[0]);
        resetObjSubHookF0(self->world->fx[1]);
        resetObjSubHookF0(self->world->fx[2]);
        resetObjSubHookF0(self->world->fx[3]);
        self->active = 0;
        loadLevelDs(0x2F);
        loadLevelDs(0x3E);
        fillTileMap(0, 0, 0);
        setChanRecordState(0, 3);
        fillTileMap(0, 0, 0);
        setChanTerraId(0, 6);
        self->world->setEnv(5);
        setChanEnvId(0, 5);
        self->shortPath = 1;
        initShortStagePath(self);
        break;
    case 4:
        math_mtx4Identity(mtx);
        mtx[3][0] = 1254.58f;
        mtx[3][1] = 2943.51f;
        mtx[3][2] = 293.06f;
        mtxRotateAxis(mtx, 1.570797f, 'x');
        slot = vehicleAllocSecondarySlot(self->world, mtx);
        if (slot != 0) {
            initExplosionEffect(slot, 100.0f);
        }
        break;
    case 5:
        setObjBoundsRadius(self->object, 0.0f);
        uvDobjFreeId(self->dobj);
        setSubSlotState(self->world->slots, 3);
        resetSlotPair(self->world->slotPair);
        break;
    }
}
