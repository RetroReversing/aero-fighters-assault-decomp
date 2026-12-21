#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern struct { f32 value; } sTuningCurve[];
extern u8 sTuningIndex;
s32 setChanRecordState(s32, s32);
s32 setChanEnvId(s32, s32);
s32 setChanTerraId(s32, s32);
s32 loadLevelDs(s32);
s32 playMusicTrack(void *, s32, f32);
s32 fillTileMap(s32, s32, s32);
s32 initBossModel(void *);

typedef struct { f32 a[7]; } F32x7;

/* Sets up a boss's stage link, movement parameters and tuning value from the stage's tuning curve. */ s32 func_8030D840(void *boss, void *stage, s32 unused) {
  void * bossCopy;
    f32 tuneValue;
    f32 curve[7];
  bossCopy = boss;
    (*(s32 *)((s8 *)bossCopy + 0x24)) = 7;
    (*(void **)((s8 *)bossCopy + 0x14)) = stage;
    (*(s32 *)((s8 *)bossCopy + 0xD0)) = (*(s32 *)((s8 *)stage + 0x7168));
    loadLevelDs(0x41);
    loadLevelDs(0x2E);
    setChanRecordState(0, 3);
    { void *p = *(void **)((s8 *)bossCopy + 0x14); (*(s32 *)((s8 *)p + 0x7168)) = 4; }
    setChanEnvId(0, 4);
    setChanTerraId(0, (*(s32 *)((s8 *)bossCopy + 0x24)));
    initBossModel(bossCopy);
    (*(u8 *)((s8 *)bossCopy + 0xD4)) = 1;
    (*(s16 *)((s8 *)bossCopy + 0xC0)) = 4;
    (*(s16 *)((s8 *)bossCopy + 0xC2)) = 3;
    (*(s16 *)((s8 *)bossCopy + 0xC4)) = 2;
    (*(s16 *)((s8 *)bossCopy + 0xC6)) = 1;
    (*(s16 *)((s8 *)bossCopy + 0xC8)) = 4;
    (*(s16 *)((s8 *)bossCopy + 0xCA)) = 2;
    (*(s16 *)((s8 *)bossCopy + 0xCC)) = 3;
    (*(f32 *)((s8 *)bossCopy + 0xB4)) = 1.0f;
    (*(f32 *)((s8 *)bossCopy + 0xB8)) = -1.0f;
    (*(f32 *)((s8 *)bossCopy + 0xBC)) = 255.0f;
    fillTileMap(0, 0, 0);
    *(F32x7 *)curve = *(F32x7 *)sTuningCurve;
    tuneValue = curve[sTuningIndex];
    playMusicTrack((u8 *)(*(void **)((s8 *)bossCopy + 0x14)) + 0x6B8, 2, tuneValue);
    return 1;
}
