typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;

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

/* Fires one missile from the launcher, steering it at the next queued target when the mode uses them, then sets the cooldown. */
extern "C" s32 fireMissileBurstShot(Actor *launcher, f32 cooldown, f32 arg2) {
    s32 i;
    f32 mtx[16];
    f32 side;
    f32 speed;

    if (launcher->sideOffset > 5.0f || launcher->burstsLeft < 3) {
        launcher->sideOffset -= 4.5f;
    } else {
        launcher->sideOffset += 4.5f;
    }
    i = 0;
    speed = launcher->launchSpeed;
    getActorWorldMatrix(launcher, mtx);
    mtxTranslateBy(mtx, 0.0f, 0.0f, -3.0f);
    mtxTranslateBy(mtx, launcher->sideOffset, 0.0f, 0.0f);
    if (launcher->mode == 0) {
        spawnMissile(launcher->world, mtx, 0x59, speed, 800.0f, 2.0f, 1600.0f, 6.0f, launcher->owner, 9, 1, 1);
    } else {
        side = 2.0f * i;
        speed = launcher->launchSpeed;
        speed -= side;
        if (i % 2 == 0) {
            side = 2.0f * i;
        }
        mtxTranslateBy(mtx, side, 0.0f, 0.0f);
        void *missile = spawnMissile(launcher->world, mtx, 0x59, speed, 800.0f, 2.0f, 1600.0f, 6.0f, launcher->owner, 9, 1, 1);
        if (missile != 0) {
            if (launcher->kinds[launcher->next] == 0) {
                launcher->next = 0;
            }
            if (launcher->kinds[launcher->next] == 1) {
                setMissileTarget(missile, launcher->vehicles[launcher->next++]);
            } else if (launcher->kinds[launcher->next] == 2) {
                setObjActiveValue(missile, launcher->objects[launcher->next++]);
            }
        }
    }
    launcher->cooldown = cooldown;
    if (launcher->burstsLeft == 1) {
        launcher->next = 0;
        launcher->ammo--;
        launcher->sideOffset = -10;
    }
    return 1;
}
