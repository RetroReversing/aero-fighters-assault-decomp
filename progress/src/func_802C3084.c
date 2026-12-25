typedef struct Actor {
    s32 world;
    u8 pad4[0x88];
    s32 owner;
    u8 pad90[0x50];
    f32 launchSpeed;
    u8 padE4[8];
    s32 burstsLeft;
    f32 lastShot;
    f32 cooldown;
    u8 padF8[0x14];
    s16 sideOffset;
    s16 mode;
    u8 next;
    s32 objects[5];
    s32 vehicles[5];
    s32 kinds[5];
    u8 pad150[0x3C];
    s32 ammo;
} Actor;

extern "C" {
void getActorWorldMatrix(Actor *, f32 *);
void mtxTranslateBy(f32 *, f32, f32, f32);
void *spawnMissile(s32, f32 *, s32, f32, f32, f32, f32, f32, s32, s32, u8, u8);
void setMissileTarget(void *, s32);
void setObjActiveValue(void *, s32);
}

extern "C" s32 func_802C3084(Actor *actor, f32 cooldown, f32 arg2) {
    s32 i;
    f32 mtx[16];
    f32 side;
    f32 speed;

    if (actor->sideOffset > 5.0f || actor->burstsLeft < 3) {
        actor->sideOffset -= 4.5f;
    } else {
        actor->sideOffset += 4.5f;
    }
    i = 0;
    speed = actor->launchSpeed;
    getActorWorldMatrix(actor, mtx);
    mtxTranslateBy(mtx, 0.0f, 0.0f, -3.0f);
    mtxTranslateBy(mtx, actor->sideOffset, 0.0f, 0.0f);
    if (actor->mode == 0) {
        spawnMissile(actor->world, mtx, 0x59, speed, 800.0f, 2.0f, 1600.0f, 6.0f, actor->owner, 9, 1, 1);
    } else {
        side = 2.0f * i;
        speed = actor->launchSpeed;
        speed -= side;
        if (i % 2 == 0) {
            side = 2.0f * i;
        }
        mtxTranslateBy(mtx, side, 0.0f, 0.0f);
        void *missile = spawnMissile(actor->world, mtx, 0x59, speed, 800.0f, 2.0f, 1600.0f, 6.0f, actor->owner, 9, 1, 1);
        if (missile != 0) {
            if (actor->kinds[actor->next] == 0) {
                actor->next = 0;
            }
            if (actor->kinds[actor->next] == 1) {
                setMissileTarget(missile, actor->vehicles[actor->next++]);
            } else if (actor->kinds[actor->next] == 2) {
                setObjActiveValue(missile, actor->objects[actor->next++]);
            }
        }
    }
    actor->cooldown = cooldown;
    if (actor->burstsLeft == 1) {
        actor->next = 0;
        actor->ammo--;
        actor->sideOffset = -10;
    }
    return 1;
}
