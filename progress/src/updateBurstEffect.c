extern "C" {
struct Target; struct Manager; struct Sound; struct Burst;
void mtxCopy(f32 *, f32 *);
f32 randomUnitFloat(void);
struct Target *getObjField6FBC(struct Manager *);
s32 sumVarArgs(s32, s32, s32, s32);
void startSoundEmitter(void *, struct Sound *, s32, s32, s32);
void updateEmitterMtx(void *, struct Sound *, f32 *);
void randomizeVehicleJitter(struct Burst *, f32);
}
struct Part {
    u8 pad0[4];
    f32 m[16];
    u8 pad44[0x68 - 0x44];
    s16 flag;
    u8 pad6A[0xAC - 0x6A];
    u8 dirty;
    virtual void v1(); virtual void v2(); virtual void setScale(f32 s);
    void setMatrix(f32 *mtx) {
        mtxCopy(m, mtx);
        dirty = 1;
    }
};
struct Body : Part { u8 padB4[0xF0 - 0xB4]; };
struct Emitter : Part { u8 padB4[0x258 - 0xB4]; };
struct Trail : Part { u8 padB4[0x1DC - 0xB4]; };
struct Vec { f32 x, y, z; void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct Target { u8 pad0[0x19B]; u8 state; };
struct Manager { u8 pad0[0x8F4]; u8 sounds[4]; };
struct Sound { s32 a, b; };
struct Burst {
    Body body;
    Emitter emitters[5];
    Body root;
    Trail trails[5];
    Body extra;
    Vec vel[5];
    Vec pos[5];
    Vec spark[5];
    f32 time;
    f32 scale;
    s16 active;
    Manager *manager;
    Sound sounds[2];
};
/* Advances a burst effect by dt: moves and fades the trails and sparks, plays its two sound emitters while the manager is active, and returns 0 once the body has finished, 1 otherwise. */ extern "C" s32 updateBurstEffect(Burst *obj, s32 arg1, f32 dt) {
    s32 i;
    f32 mtx[16];

    mtxCopy(mtx, obj->root.m);
    obj->time += dt;
    for (i = 0; i < 5; i++) {
        obj->pos[i].x = obj->vel[i].x + obj->pos[i].x;
        obj->pos[i].y = obj->vel[i].y + obj->pos[i].y;
        obj->pos[i].z = obj->vel[i].z + obj->pos[i].z;
        mtx[12] = obj->pos[i].x;
        mtx[13] = obj->pos[i].y;
        mtx[14] = obj->pos[i].z - obj->scale * obj->time * obj->time;
        obj->trails[i].setMatrix(mtx);
    }
    mtxCopy(mtx, obj->root.m);
    if (getObjField6FBC(obj->manager) != NULL && getObjField6FBC(obj->manager)->state != 1) {
        s32 volume = sumVarArgs(5000, 750, 1000, 0);
        if (obj->root.flag == 1) {
            startSoundEmitter(obj->manager->sounds, &obj->sounds[0], 0x25, volume, 0x38);
            updateEmitterMtx(obj->manager->sounds, &obj->sounds[0], mtx);
        }
        if (obj->body.flag == 1) {
            startSoundEmitter(obj->manager->sounds, &obj->sounds[1], 0x26, volume, 0x38);
            updateEmitterMtx(obj->manager->sounds, &obj->sounds[1], mtx);
        }
    }
    if (obj->root.flag < 0) {
        randomizeVehicleJitter(obj, obj->scale);
        s32 j;
        obj->root.setScale(0.0f);
        for (j = 0; j < 5; j++) {
            obj->time = 0.0f;
            obj->trails[j].setScale(0.25f + j * 0.125f);
            obj->pos[j].set(mtx[12], mtx[13], mtx[14]);
        }
    }
    for (i = 0; i < 5; i++) {
        if (obj->emitters[i].flag == -1) {
            f32 *v;
            obj->emitters[i].setScale(0.0f);
            obj->spark[i].set(mtx[12], mtx[13], mtx[14]);
            v = &obj->spark[i].x; *v += (randomUnitFloat() - 0.5f) * obj->scale;
            v = &obj->spark[i].y; *v += (randomUnitFloat() - 0.5f) * obj->scale;
            v = &obj->spark[i].z; *v += randomUnitFloat() * obj->scale;
        }
        mtx[12] = obj->spark[i].x;
        mtx[13] = obj->spark[i].y;
        mtx[14] = obj->spark[i].z;
        obj->emitters[i].setMatrix(mtx);
    }
    if (obj->body.flag < 0) {
        return 0;
    }
    return 1;
}
