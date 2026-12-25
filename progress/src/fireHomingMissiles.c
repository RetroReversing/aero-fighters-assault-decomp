typedef f32 Mtx[4][4];

void mtxTranslateBy(void *, f32, f32, f32);
void *spawnMissile(s32, void *, s32, f32, f32, f32, f32, f32, s32, s32, u8, u8);
s32 collectHudTargets(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, s32);
void getActorWorldMatrix(void *, void *);
void setMarkerMode(void *, s32);
void setObjActiveValue(void *, s32);
void setMissileTarget(void *, s32);

/* Fires missiles from an actor: one straight shot if no targets were found, otherwise a locked volley that assigns each missile its target or value, then stores the fire delay. */ s32 fireHomingMissiles(void *actor, f32 fireDelay, f32 arg2) {
    s32 spFC[1];
    s32 spF8[1];
    s32 spF4[1];
    s32 targetCount;
    f32 launchSpeed;
    f32 sideOffset;
    Mtx spA8;
    s32 i;
    s32 slot;
    void *newMissile;

    getActorWorldMatrix(actor, &spA8);
    targetCount = collectHudTargets(
        *(s32 *)((u8 *)actor + 0),
        &spA8,
        spFC,
        spF8,
        spF4,
        1,
        *(f32 *)((u8 *)actor + 0x154),
        *(f32 *)((u8 *)actor + 0x158),
        *(s32 *)((u8 *)actor + 0x8C)
    );
    launchSpeed = *(f32 *)((u8 *)actor + 0xE0);
    mtxTranslateBy(&spA8, 0.0f, 0.0f, -3.0f);
    slot = 0;
    if (targetCount == 0) {
        spawnMissile(
            *(s32 *)((u8 *)actor + 0),
            &spA8,
            0x5B,
            launchSpeed,
            600.0f,
            2.0f,
            300.0f,
            4.0f,
            *(s32 *)((u8 *)actor + 0x8C),
            6,
            1,
            0
        );
    } else {
        setMarkerMode(actor, 1);
        for (i = 0; i < 1; i++) {
            if ((i % 2) == 1) {
                sideOffset = 2.0f * (f32)i;
                launchSpeed -= sideOffset;
            } else {
                sideOffset = 2.0f * (f32)-i;
                launchSpeed -= 2.0f * (f32)i;
            }
            mtxTranslateBy(&spA8, sideOffset, 0.0f, 0.0f);
            newMissile = spawnMissile(
                *(s32 *)((u8 *)actor + 0),
                &spA8,
                0x5B,
                launchSpeed,
                600.0f,
                2.0f,
                300.0f,
                4.0f,
                *(s32 *)((u8 *)actor + 0x8C),
                6,
                1,
                0
            );
            if (newMissile != NULL) {
                if (spF4[slot] == 1) {
                    setMissileTarget(newMissile, spFC[slot]);
                } else if (spF4[slot] == 2) {
                    setObjActiveValue(newMissile, spF8[slot]);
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
