#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
M2C_UNK initBazeelBoss(void *);
M2C_UNK setSlotPoolEntry(s32, M2C_UNK, void *);
M2C_UNK spawnDustFx(s32);
void *getAuxSlot(s32, M2C_UNK);
M2C_UNK setSubObjectLink(void *);
M2C_UNK playMusicTrack(s32, M2C_UNK, f32);
M2C_UNK setFireBaseChanceMode1();
M2C_UNK setFireBaseChanceMode2();
M2C_UNK setObjectAngle(void *, M2C_UNK);
M2C_UNK setObjectPosition(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK spawnBazeelBossParts(void *);
M2C_UNK func_80320FCC(void *);
M2C_UNK spawnBazeelFixedParts(void *);
M2C_UNK func_80321F50(void *);
extern u8 D_8032AA04;
extern M2C_UNK D_8033E6B4;
extern M2C_UNK D_8033E6D0;
extern u8 sTuningIndex;

typedef struct { s32 w[7]; } __repair_block7;
/* Sets up the Bazeel boss stage: picks the start speed, initialises the boss, configures its actor and the camera, then runs the boss-stage hooks. */ s32 func_8032297C(u8 *boss, M2C_UNK arg1, M2C_UNK arg2, u8 *cam) {
    void *bossDataSave;
    void *bossData;
    void *ctl;
    f32 sp80[7];
    f32 sp64[7];
    void *actor;
    void *camCtl;
    u8 *bossCtl;
    f32 speedScale;

    if (M2C_FIELD(boss, u8 *, 0x28) != 0) {
        M2C_FIELD(boss, s8 *, 0xC00) = 1;
        *(__repair_block7 *) &sp80[0] = *(__repair_block7 *) &D_8033E6B4;
        speedScale = (&sp80[0])[sTuningIndex];
        playMusicTrack(M2C_FIELD(boss, s32 *, 0x14) + 0x6B8, 0x13, speedScale);
    } else {
        *(__repair_block7 *) &sp64[0] = *(__repair_block7 *) &D_8033E6D0;
        speedScale = (&sp64[0])[sTuningIndex];
        playMusicTrack(M2C_FIELD(boss, s32 *, 0x14) + 0x6B8, 8, speedScale);
    }
    M2C_FIELD(boss, s8 *, 0xC00) = 1;
    bossCtl = boss + 0x70;
    bossData = bossCtl;
    bossDataSave = bossData;
    initBazeelBoss(bossData);
    setSlotPoolEntry(M2C_FIELD(boss, s32 *, 0x14), 0, bossData);
    if (M2C_FIELD(boss, u8 *, 0x28) == 0) {
        M2C_UNK sp24[12];
        ctl = M2C_FIELD(boss, M2C_UNK **, 0x210);
        M2C_FIELD(ctl, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(ctl, s16 *, 0x60) + boss + 0x70, &sp24);
        spawnBazeelBossParts(boss);
        spawnBazeelFixedParts(boss);
        func_80320FCC(boss);
        if (D_8032AA04 == 0) {
            func_80321F50(boss);
        }
    }
    actor = getAuxSlot(M2C_FIELD(boss, s32 *, 0x14), 1);
    M2C_FIELD(actor, s32 *, 0x78) = (s32) (M2C_FIELD(actor, s32 *, 0x78) & ~0x2000);
    setSubObjectLink(actor);
    do { camCtl = M2C_FIELD(cam, M2C_UNK **, 0x1A0); } while (0);
    M2C_FIELD(camCtl, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(camCtl, s16 *, 0xB0) + cam, 4);
    setObjectPosition(cam, 0xC5A8C000, 0x44A50000, 0x43250000);
    setObjectAngle(cam, 0x43870000);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    spawnDustFx(M2C_FIELD(boss, s32 *, 0x14));
    return 1;
}

