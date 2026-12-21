#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { s32 w[7]; } Blk;
extern Blk D_80324820;
extern u8 sTuningIndex;
void func_80205AA0(s32, s32);
void func_80205EBC(s32, s32);
void func_80205E0C(s32, s32);
void loadLevelDs(s32);
void func_802AFFF8(void *, s32);
void func_8030A92C(void);
void playMusicTrack(void *, s32, f32);
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
void fillTileMap(s32, s32, s32);

/* Initialises a vehicle actor: stores its parent, resets its timers and flags, loads its effect ids and sets the starting level from levelTable. */ s32 func_802A0B50(u8 *arg0, void *parent, f32 startValue) {
    f32 startLevel;
    u8 *parentObj;
    Blk levelTable;

    *(void **)(arg0 + 0x14) = parent;
    *(s32 *)(arg0 + 0x24) = 0xF;
    *(u8 *)(arg0 + 0x5AD4) = 0;
    *(u8 *)(arg0 + 0x5AD5) = 0;
    *(u8 *)(arg0 + 0x5ADC) = 0;
    *(f32 *)(arg0 + 0x1C) = 0.0f;
    *(f32 *)(arg0 + 0x5ACC) = 0.0f;
    *(f32 *)(arg0 + 0x18) = startValue;
    *(f32 *)(arg0 + 0x5AC8) = 10.0f;
    loadLevelDs(0x4F);
    loadLevelDs(0x32);
    loadLevelDs(0x1C);
    func_8030A92C();
    loadLevelDs(0x15);
    loadLevelDs(0x13);
    loadLevelDs(0x11);
    loadLevelDs(0x3F);
    loadLevelDs(0x23);
    func_80205AA0(0, 3);
    parentObj = *(u8 **)(arg0 + 0x14);
    *(s32 *)(parentObj + 0x7168) = 8;
    func_80205E0C(0, 8);
    func_80205EBC(0, *(s32 *)(arg0 + 0x24));
    func_802AFFF8(*(void **)(arg0 + 0x14), 0x44610000);
    parentObj = *(u8 **)(arg0 + 0x14);
    parentObj[0x716C] = 1;
    parentObj = *(u8 **)(arg0 + 0x14);
    parentObj[0x716D] = 0x64;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    *(f32 *)((0, *(u8 **)(arg0 + 0x14)) + 0x7160) = 9.0f;
    levelTable = D_80324820;
    startLevel = *(f32 *)((s8 *)&levelTable + sTuningIndex * 4);
    playMusicTrack(*(u8 **)(arg0 + 0x14) + 0x6B8, 9, startLevel);
    fillTileMap(0, 0, 0);
    return 1;
}

