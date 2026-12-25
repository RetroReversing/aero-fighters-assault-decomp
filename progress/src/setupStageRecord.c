void loadLevelDs(s32);
void loadCraftSideLevels(void);
void setChanRecordState(s32, s32);
void setChanTerraId(s32, s32);
void setChanEnvId(s32, s32);
f32 getTuningLimit(void *);
void setObjFloat32AC(void *, f32);
void *getObjectSlot(void *, s32);
void playMusicTrack(void *, s32, f32);
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
void fillTileMap(s32, s32, s32);
typedef struct { s32 v[7]; } Blk7;
typedef struct { u8 p0[0x88C]; s32 u88C; u8 p890[0x24]; s32 u8B4[10]; u8 p8DC[0x688C]; s32 u7168; s8 u716C; s8 u716D; } Slot;
typedef struct { u8 p0[0x20]; s32 u20; } Item;
typedef struct {
    u8 p0[0x14]; Slot *u14; f32 u18; f32 u1C; u8 p20[4]; s32 u24; u8 p28[0x3D0]; s32 u3F8; s16 u3FC; s16 u3FE; s16 u400; s16 u402[49];
    u8 p464[8]; s16 u46C; u8 p46E[0x12]; f32 u480[49]; u8 p544[8]; s32 u54C; Item *u550[49]; u8 p614[4]; s16 u618;
} Rec;
extern Blk7 D_8032B4B4;
extern Slot *gSlotBase;
extern u8 sMusicVolumeLevel;

/* Resets a stage record for the mode in rec->u3F8: picks levels, tuning and music for that mode, loads the level data, and clears the per-object and per-track state. */ s32 setupStageRecord(Rec *rec, Slot *slot, f32 start) {
    s32 mainLevel;
    s32 subLevel;
    s32 envId;
    f32 tuningLimit;
    s32 musicTrack;
    s32 i;
    s32 j;
    Slot *cur;
    s8 *slotObj;
    f32 musicVolume;
    Blk7 volumeTable;

    rec->u14 = slot;
    rec->u18 = start;
    rec->u1C = 0.0f;
    subLevel = 0x2D;
    envId = 3;
    for (j = 0; j < 10; j++) {
        rec->u14->u8B4[j] = 0;
    }
    switch (rec->u3F8) {
    case 1:
    case 3:
        rec->u24 = 5;
        mainLevel = 0x3A;
        tuningLimit = getTuningLimit(rec);
        subLevel = 0x35;
        envId = 0xB;
        musicTrack = 0x16;
        break;
    case 2:
    case 4:
        rec->u24 = 0xC;
        mainLevel = 0x47;
        tuningLimit = getTuningLimit(rec);
        musicTrack = 0x16;
        break;
    case 6:
        rec->u24 = 0xC;
        mainLevel = 0x47;
        rec->u618 = 6;
        musicTrack = 0x15;
        tuningLimit = 600.0f;
        break;
    case 7:
        rec->u24 = 0xC;
        mainLevel = 0x47;
        tuningLimit = 1200.0f;
        loadLevelDs(0x21);
        musicTrack = 0x14;
        break;
    }
    loadLevelDs(mainLevel);
    loadLevelDs(subLevel);
    loadLevelDs(0x40);
    loadCraftSideLevels();
    loadLevelDs(0x15);
    loadLevelDs(0x13);
    loadLevelDs(0x11);
    loadLevelDs(0x23);
    loadLevelDs(0x3F);
    setChanRecordState(0, 3);
    setChanTerraId(0, rec->u24);
    cur = rec->u14;
    cur->u7168 = envId;
    if (envId >= 0) {
        setChanEnvId(0, envId);
    }
    setObjFloat32AC(rec->u14, tuningLimit);
    cur = rec->u14;
    cur->u716C = 1;
    cur = rec->u14;
    cur->u716D = 0x64;
    for (i = 0; i < 49; i++) {
        rec->u550[i]->u20 = 0;
        rec->u402[i] = -1;
        rec->u480[i] = 0.0f;
    }
    slotObj = getObjectSlot(rec->u14, 1);
    slotObj[0x968] = 0;
    rec->u46C = 0;
    rec->u400 = 0;
    rec->u3FC = -1;
    rec->u54C = -1;
    if (rec->u14 == 0) {
        rec->u14 = gSlotBase;
    }
    rec->u14->u88C = rec->u3F8;
    rec->u618 = 0;
    volumeTable = D_8032B4B4;
    musicVolume = *(f32 *)((s8 *)&volumeTable + sMusicVolumeLevel * 4);
    playMusicTrack((s8 *)rec->u14 + 0x6B8, musicTrack, musicVolume);
    func_8030888C(rec, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    fillTileMap(0, 0, 0);
    return 1;
}
