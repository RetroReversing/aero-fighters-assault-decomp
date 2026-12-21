#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 D_80324204[6];
extern u8 sTuningIndex;
void setChanRecordState(s32, s32);
void setChanTerraId(s32, s32);
void setChanEnvId(s32, s32);
void loadLevelDs(s32);
void func_802AFFF8(void *, s32);
void loadCraftSideLevels(void);
void playMusicTrack(void *, s32, f32);
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
void fillTileMap(s32, s32, s32);

typedef struct { s32 w[7]; } Blk;

/* Stage setup variant of initStageSubState: stores the vehicle and initial value, resets the stage's handles and resources, and picks a table value by an index byte. */ s32 func_80297B90(u8 *stage, void *vehicle, f32 initialValue) {
    f32 tableValue;
    s32 unusedPad[1];
    Blk table;

    *(void **)(stage + 0x14) = vehicle;
    *(s32 *)(stage + 0x24) = 9;
    *(s32 *)(stage + 0xB88) = 0xFFFF;
    *(s16 *)(stage + 0xC14) = -1;
    *(s32 *)(stage + 0xB7C) = 0xFFFF;
    *(s32 *)(stage + 0xBD0) = 0xFFFF;
    *(u8 *)(stage + 0xC26) = 0;
    *(f32 *)(stage + 0x18) = initialValue;
    *(f32 *)(stage + 0x1C) = 0.0f;
    loadLevelDs(0x44);
    loadLevelDs(0x2E);
    loadCraftSideLevels();
    loadLevelDs(0x22);
    loadLevelDs(0x15);
    loadLevelDs(0x3F);
    loadLevelDs(0x23);
    loadLevelDs(0x40);
    loadLevelDs(0x11);
    loadLevelDs(0x13);
    setChanRecordState(0, 3);
    setChanTerraId(0, *(s32 *)(stage + 0x24));
    setChanEnvId(0, 4);
    func_802AFFF8(*(void **)(stage + 0x14), 0x43960000);
    {
        u8 *t = *(u8 **)(stage + 0x14);
        t[0x716C] = 0;
    }
    *(s16 *)(stage + 0x618) = 0;
    *(u8 *)(stage + 0xB75) = 0;
    func_8030888C(stage, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    table = *(Blk *)D_80324204;
    tableValue = *(f32 *)((s8 *)&table + sTuningIndex * 4);
    playMusicTrack(*(u8 **)(stage + 0x14) + 0x6B8, 0x10, tableValue);
    fillTileMap(0, 0, 0);
    return 1;
}

