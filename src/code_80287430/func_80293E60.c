#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80205AA0(s32, s32);
void func_80205E0C(s32, s32);
void func_80205EBC(s32, s32);
void func_80223E48(void);
void loadLevelDs(s32);
void func_8028FB04(void *);
void func_8029025C(void *, s32);
void playMusicTrack(void *, s32, f32);
void fillTileMap(s32, s32, s32);
typedef struct { s32 w[7]; } Copy7;
extern s32 sTuningCurveAlt[];
extern s32 D_803481B4;
extern u8 sTuningIndex;

/* Sets up a boss object: links it to its stage, resets its state and picks a tuning value from the curve table. */ s32 func_80293E60(void *boss, void *stage, f32 startValue) {
    f32 tuneValue;
    s32 pad;
    Copy7 curve;

    *(void **)((s8 *)boss + 0x70) = stage;
    *(s32 *)((s8 *)boss + 0x24) = 0x10;
    *(f32 *)((s8 *)boss + 0x18) = startValue;
    *(f32 *)((s8 *)boss + 0x1C) = 0.0f;
    D_803481B4 = 0;
    loadLevelDs(0x51);
    loadLevelDs(0xD);
    loadLevelDs(8);
    loadLevelDs(0x23);
    func_80205AA0(0, 3);
    func_80205EBC(0, *(s32 *)((s8 *)boss + 0x24));
    {
        void *t70 = *(void **)((s8 *)boss + 0x70);
        *(s32 *)((s8 *)t70 + 0x7168) = 0xD;
    }
    func_80205E0C(0, 0xD);
    func_8029025C((s8 *)*(void **)((s8 *)boss + 0x70) + 0x78, 2);
    func_8028FB04((s8 *)*(void **)((s8 *)boss + 0x70) + 0x78);
    curve = *(Copy7 *)sTuningCurveAlt;
    tuneValue = *(f32 *)((s8 *)&curve + sTuningIndex * 4);
    playMusicTrack((s8 *)*(void **)((s8 *)boss + 0x70) + 0x6B8, 0x1D, tuneValue);
    *(s8 *)((s8 *)boss + 0xD0) = 0;
    *(s8 *)((s8 *)boss + 0x12E) = 0;
    *(s8 *)((s8 *)boss + 0xC1) = 0;
    *(s8 *)((s8 *)boss + 0x12F) = 0;
    *(f32 *)((s8 *)boss + 0xC4) = 1.0f;
    fillTileMap(0, 0, 0);
    func_80223E48();
    return 1;
}
