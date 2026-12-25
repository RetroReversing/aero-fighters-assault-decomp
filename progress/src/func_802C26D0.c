typedef f32 Mtx[4][4];

void mtxTranslateBy(void *, f32, f32, f32);
void *spawnMissile(s32, void *, s32, f32, f32, f32, f32, f32, s32, s32, u8, u8);
s32 func_802AD9D0(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, s32);
void getActorWorldMatrix(void *, void *);
void setMarkerMode(void *, s32);
void setObjActiveValue(void *, s32);
void setMissileTarget(void *, s32);

s32 func_802C26D0(void *actor, f32 fireDelay, f32 arg2) {
    s32 sp120[4];
    s32 sp110[4];
    s32 sp100[4];
    s32 targetCount;
    f32 launchSpeed;
    f32 sideOffset;
    Mtx spB4;
    s32 i;
    s32 slot;
    void *newMissile;
    f32 range;
    u8 flag;
    f32 spread = 2.0f;

    if (*(s32 *)((u8 *)actor + 0x8C) == 1 || *(s32 *)((u8 *)actor + 0x8C) == 5) {
        range = 200.0f;
        flag = 0;
    } else {
        range = 800.0f;
        flag = 1;
    }
    getActorWorldMatrix(actor, &spB4);
    targetCount = func_802AD9D0(*(s32 *)((u8 *)actor + 0), &spB4, sp120, sp110, sp100, 4,
        *(f32 *)((u8 *)actor + 0x154), *(f32 *)((u8 *)actor + 0x158), *(s32 *)((u8 *)actor + 0x8C));
    launchSpeed = *(f32 *)((u8 *)actor + 0xE0);
    mtxTranslateBy(&spB4, 0.0f, 0.0f, -2.0f);
    slot = 0;
    if (targetCount == 0) {
        spawnMissile(*(s32 *)((u8 *)actor + 0), &spB4, 0x58, launchSpeed, 650.0f, spread, range, 6.0f,
            *(s32 *)((u8 *)actor + 0x8C), 5, 1, flag);
    } else {
        setMarkerMode(actor, 4);
        for (i = 0; i < 4; i++) {
            if ((i % 2) == 1) {
                sideOffset = spread; sideOffset *= i;
                launchSpeed -= sideOffset;
            } else {
                sideOffset = spread; sideOffset *= -i;
                launchSpeed -= spread * i;
            }
            mtxTranslateBy(&spB4, sideOffset, 0.0f, 0.0f);
            newMissile = spawnMissile(*(s32 *)((u8 *)actor + 0), &spB4, 0x58, launchSpeed, 650.0f, spread, range, 6.0f,
                *(s32 *)((u8 *)actor + 0x8C), 5, 1, flag);
            if (newMissile != NULL) {
                if (sp100[slot] == 1) {
                    setMissileTarget(newMissile, sp120[slot]);
                } else if (sp100[slot] == 2) {
                    setObjActiveValue(newMissile, sp110[slot]);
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
