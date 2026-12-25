typedef struct { f32 v[7]; } T7;
typedef struct {
    f32 f0;
    u8 f4;
    u8 f5;
    s32 f8;
    s32 fC[4];
    u8 p1C[0xA4 - 0x1C];
    s8 fA4;
    u8 pA5[0xBD - 0xA5];
    s8 fBD;
    u8 pBE[2];
    u8 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    s32 fD0;
    s32 fD4;
    s32 fD8;
    s32 fDC;
    s32 fE0;
    s32 fE4;
    u8 pE8[0x100 - 0xE8];
    s32 f100;
    s32 f104;
    s32 f108;
    s32 f10C;
    u8 p110[8];
    s32 *f118;
    s32 *f11C;
    s32 *f120;
    s32 *f124;
    s8 f128;
    u8 p129[0x160 - 0x129];
    s32 f160;
    u8 p164[0x174 - 0x164];
    u8 f174[9];
    u8 p17D[3];
    u8 f180[0x4A];
    s8 f1CA;
} Obj;
void initObjSubWithTimer(void *, void *, s32, f32);
void initEntryFields(void *, s32, s32, f32, f32, s32);
void applySpriteProps(s32, ...);
u8 playMusicTrack(void *, s32, f32);
void fillTileMap(u8, u8, u8);
void func_802333A0(u8);
void loadLevelDs(s32);
void setupFighterPanelSprites(void *, s32);
void allocObjSpriteIds(void *);
void initPlainSpriteIds(void *);
void noopCallbackWithOneArgDup(void *);
void initSpriteIds(void *);
extern s32 D_80328AF4, D_80328AF8, D_80328AFC, D_80328B00;
extern T7 D_80328B04;
extern u8 *gSlotBase;
extern u8 sMusicVolumeLevel;

/* Sets up a stage object in the given mode: resets its state and timers, loads level data,
   wires its sprite ids and per-slot tables, and starts the stage music. */
s32 initStageObjState(Obj *obj, s32 mode) {
    u8 *slot = gSlotBase;
    s32 pad[5];
    f32 musicVolume;
    u8 i;
    T7 volTable;

    obj->fC0 = 1;
    initObjSubWithTimer(obj->f180, slot + 0x3228, (s32) (slot + 0x8F4), 0.25f);
    initEntryFields(obj->f180, 0x2D, 0x30, 1.0f, 1.0f, 0x3E8);
    obj->fBD = 0;
    obj->fC8 = 0.0f;
    obj->fCC = 0.0f;
    obj->f4 = mode;
    obj->f0 = 0.0f;
    loadLevelDs(7);
    i = 0;
    while (i < 9) {
        obj->f174[i] = 1;
        i++;
    }
    setupFighterPanelSprites(obj, 5);
    obj->f8 = 0;
    obj->f1CA = 0;
    switch (obj->f4) {
    case 5:
    case 6:
    case 7:
    case 8:
        break;
    case 3:
        allocObjSpriteIds(obj);
        break;
    case 4:
        initPlainSpriteIds(obj);
        break;
    case 1:
        noopCallbackWithOneArgDup(obj);
        break;
    case 2:
        initSpriteIds(obj);
        break;
    }
    obj->f5 = 1;
    applySpriteProps(obj->fC[0], 9, 0x13, 2, 0x112, 0x73, 0xB, 1, 0);
    applySpriteProps(obj->fC[1], 9, 0x13, 2, 0x112, 0x8B, 0xB, 1, 0);
    applySpriteProps(obj->fC[2], 9, 0x13, 2, 0x112, 0xA3, 0xB, 1, 0);
    applySpriteProps(obj->fC[3], 9, 0x13, 2, 0x112, 0xBB, 0xB, 1, 0);
    obj->f118 = &D_80328AF4;
    obj->f11C = &D_80328AF8;
    obj->f120 = &D_80328AFC;
    obj->f124 = &D_80328B00;
    obj->fA4 = 0;
    obj->f10C = 0;
    obj->f108 = 0;
    obj->f104 = 0;
    obj->f100 = 0;
    obj->fE4 = 0;
    obj->fE0 = 0;
    obj->fDC = 0;
    obj->fD8 = 0;
    obj->fD4 = 0;
    volTable = D_80328B04;
    musicVolume = volTable.v[sMusicVolumeLevel];
    playMusicTrack(slot + 0x6B8, 0x1C, musicVolume);
    fillTileMap(0, 0, 0);
    obj->f128 = 0;
    obj->f160 = 0;
    func_802333A0(0);
    return 1;
}
