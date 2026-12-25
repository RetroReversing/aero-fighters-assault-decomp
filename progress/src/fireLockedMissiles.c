typedef struct Actor {
    s32 world;
    u8 pad4[0x88];
    s32 owner;
    u8 pad90[0x50];
    f32 launchSpeed;
    u8 padE4[0x10];
    f32 cooldown;
    u8 padF8[0x5C];
    f32 range;
    f32 cone;
} Actor;

extern "C" {
void getActorWorldMatrix(Actor *, f32 *);
s32 collectHudTargets(s32, f32 *, s32 *, s32 *, s32 *, s32, f32, f32, s32);
void mtxTranslateBy(f32 *, f32, f32, f32);
void mtxRotateAxis(f32 *, f32, u8);
void *spawnMissile(s32, f32 *, s32, f32, f32, f32, f32, f32, s32, s32, u8, u8);
void setRandomSwayState(void *, u8);
void setMarkerMode(Actor *, s32);
void setMissileTarget(void *, s32);
void setObjActiveValue(void *, s32);
}

/* Fires a missile volley from an actor: one straight missile if no target is locked, otherwise two missiles homing on the locked targets; then sets the actor's cooldown. */ extern "C" s32 fireLockedMissiles(Actor *actor, f32 cooldown, u8 arg2) {
    s32 vehicles[2];
    s32 objects[2];
    s32 kinds[2];
    s32 count;
    s32 i;
    s32 next;
    f32 mtx[16];
    f32 speed;
    f32 side;

    getActorWorldMatrix(actor, mtx);
    count = collectHudTargets(actor->world, mtx, vehicles, objects, kinds, 2, actor->range, actor->cone, actor->owner);
    speed = actor->launchSpeed;
    mtxTranslateBy(mtx, 0.0f, 0.0f, -3.0f);
    next = 0;
    if (count == 0) {
        void *missile = spawnMissile(actor->world, mtx, 0x5C, speed, 650.0f, 4.0f, 300.0f, 6.0f, actor->owner, 7, 1, 0);
        if (missile != NULL) {
            setRandomSwayState(missile, 1);
        }
    } else {
        setMarkerMode(actor, 2);
        for (i = 0; i < 2; i++) {
            if (i % 2 == 1) {
                side = 2.0f * i;
                speed -= side;
            } else {
                side = 2.0f * -i;
                speed -= 2.0f * i;
            }
            getActorWorldMatrix(actor, mtx);
            mtxTranslateBy(mtx, side, 0.0f, 0.0f);
            mtxRotateAxis(mtx, 0.2f * (1.0f - side), 'z');
            void *missile = spawnMissile(actor->world, mtx, 0x5C, speed, 650.0f, 4.0f, 300.0f, 6.0f, actor->owner, 7, 1, 0);
            if (missile != NULL) {
                if (kinds[next] == 1) {
                    setMissileTarget(missile, vehicles[next]);
                } else if (kinds[next] == 2) {
                    setObjActiveValue(missile, objects[next]);
                }
            }
            next++;
            if (next >= count) {
                next = 0;
            }
        }
    }
    actor->cooldown = cooldown;
    return 1;
}
