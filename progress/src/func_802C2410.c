typedef f32 Mtx[4][4];

void mtxTranslateBy(void *, f32, f32, f32);
void *spawnMissile(s32, void *, s32, f32, f32, f32, f32, f32, s32, s32, u8, u8);
s32 func_802AD9D0(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, s32);
void getActorWorldMatrix(void *, void *);
void setMarkerMode(void *, s32);
void setObjActiveValue(void *, s32);
void setMissileTarget(void *, s32);

s32 func_802C2410(void *arg0, f32 arg1, f32 arg2) {
    s32 spFC[1];
    s32 spF8[1];
    s32 spF4[1];
    s32 count;
    f32 speed;
    f32 offset;
    Mtx spA8;
    s32 i;
    s32 idx;
    void *missile;

    getActorWorldMatrix(arg0, &spA8);
    count = func_802AD9D0(
        *(s32 *)((u8 *)arg0 + 0),
        &spA8,
        spFC,
        spF8,
        spF4,
        1,
        *(f32 *)((u8 *)arg0 + 0x154),
        *(f32 *)((u8 *)arg0 + 0x158),
        *(s32 *)((u8 *)arg0 + 0x8C)
    );
    speed = *(f32 *)((u8 *)arg0 + 0xE0);
    mtxTranslateBy(&spA8, 0.0f, 0.0f, -3.0f);
    idx = 0;
    if (count == 0) {
        spawnMissile(
            *(s32 *)((u8 *)arg0 + 0),
            &spA8,
            0x5B,
            speed,
            600.0f,
            2.0f,
            300.0f,
            4.0f,
            *(s32 *)((u8 *)arg0 + 0x8C),
            6,
            1,
            0
        );
    } else {
        setMarkerMode(arg0, 1);
        for (i = 0; i < 1; i++) {
            if ((i % 2) == 1) {
                offset = 2.0f * (f32)i;
                speed -= offset;
            } else {
                offset = 2.0f * (f32)-i;
                speed -= 2.0f * (f32)i;
            }
            mtxTranslateBy(&spA8, offset, 0.0f, 0.0f);
            missile = spawnMissile(
                *(s32 *)((u8 *)arg0 + 0),
                &spA8,
                0x5B,
                speed,
                600.0f,
                2.0f,
                300.0f,
                4.0f,
                *(s32 *)((u8 *)arg0 + 0x8C),
                6,
                1,
                0
            );
            if (missile != NULL) {
                if (spF4[idx] == 1) {
                    setMissileTarget(missile, spFC[idx]);
                } else if (spF4[idx] == 2) {
                    setObjActiveValue(missile, spF8[idx]);
                }
            }
            idx++;
            if (idx >= count) {
                idx = 0;
            }
        }
    }
    *(f32 *)((u8 *)arg0 + 0xF4) = arg1;
    return 1;
}
