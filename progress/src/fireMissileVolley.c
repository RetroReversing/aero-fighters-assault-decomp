typedef f32 Mtx[4][4];

void mtxTranslateBy(void *, f32, f32, f32);
void *spawnMissile(s32, void *, s32, f32, f32, f32, f32, f32, s32, s32, u8, u8);
s32 collectHudTargets(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, s32);
void getActorWorldMatrix(void *, void *);
void setMarkerMode(void *, s32);
void setObjActiveValue(void *, s32);
void setMissileTarget(void *, s32);

/* Fires a volley of missiles from the actor's launch point: one missile when there is no target, otherwise four spread side by side, each homing on its target. Stores the fire delay in the actor when done. */ s32 fireMissileVolley(void *actor, f32 fireDelay, f32 arg2) {
    s32 sp120[4];
    s32 sp110[4];
    s32 sp100[4];
    s32 targetCount;
    f32 speed;
    f32 sideX;
    Mtx spB4;
    s32 i;
    s32 slot;
    void *missile;
    f32 range;
    u8 flag;
    f32 spacing = 2.0f;

    if (*(s32 *)((u8 *)actor + 0x8C) == 1 || *(s32 *)((u8 *)actor + 0x8C) == 5) {
        range = 200.0f;
        flag = 0;
    } else {
        range = 800.0f;
        flag = 1;
    }
    getActorWorldMatrix(actor, &spB4);
    targetCount = collectHudTargets(*(s32 *)((u8 *)actor + 0), &spB4, sp120, sp110, sp100, 4,
        *(f32 *)((u8 *)actor + 0x154), *(f32 *)((u8 *)actor + 0x158), *(s32 *)((u8 *)actor + 0x8C));
    speed = *(f32 *)((u8 *)actor + 0xE0);
    mtxTranslateBy(&spB4, 0.0f, 0.0f, -2.0f);
    slot = 0;
    if (targetCount == 0) {
        spawnMissile(*(s32 *)((u8 *)actor + 0), &spB4, 0x58, speed, 650.0f, spacing, range, 6.0f,
            *(s32 *)((u8 *)actor + 0x8C), 5, 1, flag);
    } else {
        setMarkerMode(actor, 4);
        for (i = 0; i < 4; i++) {
            if ((i % 2) == 1) {
                sideX = spacing; sideX *= i;
                speed -= sideX;
            } else {
                sideX = spacing; sideX *= -i;
                speed -= spacing * i;
            }
            mtxTranslateBy(&spB4, sideX, 0.0f, 0.0f);
            missile = spawnMissile(*(s32 *)((u8 *)actor + 0), &spB4, 0x58, speed, 650.0f, spacing, range, 6.0f,
                *(s32 *)((u8 *)actor + 0x8C), 5, 1, flag);
            if (missile != NULL) {
                if (sp100[slot] == 1) {
                    setMissileTarget(missile, sp120[slot]);
                } else if (sp100[slot] == 2) {
                    setObjActiveValue(missile, sp110[slot]);
                }
            }
            slot++;
            if (slot >= targetCount) {
                slot = 0;
            }
        }
    }
    *(f32 *)((u8 *)actor + 0xF4) = fireDelay;
    return 1;
}
