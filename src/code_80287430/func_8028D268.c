#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setChanRecordState(s32, s32);
void setChanRegion(s32, f32, f32, f32, f32, f32, f32);
void setChanRect(s32, s32, s32, s32, s32);
void setChanEnvId(s32, s32);
void setChanTerraId(s32, s32);
s32 allocEntityId(void);
void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
void loadLevelDs(s32);
s32 uvSprtGetId(void);
void applySpriteProps(s32, s32, s32, s32, s32, s32, s32);
void setSubStateEnabled(void *, u8);
void func_8028E1D0(s32 *, s32);
void setSelectorParams(s32, s32, s32, s32, s32);
void playMusicTrack(void *, s32, f32);
void func_8030888C(s32, s32, s32, s32, s32, s32, f32, s32);
void fillTileMap(s32, s32, s32);
typedef struct { f32 f[7]; } UnkF32;
typedef struct {
    s8 pad0[0x78];
    s32 f78;
    s8 pad7C[0x6B8 - 0x7C];
    s32 f6B8;
    s8 pad6BC[0x7168 - 0x6BC];
    s32 f7168;
} SubObj;
typedef struct {
    SubObj *f0;
    s32 f4;
    s16 f8;
    f32 fC;
    s32 f10;
    s8 pad14[0x58 - 0x14];
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s8 pad70[0x12A - 0x70];
    s16 f12A;
    f32 f12C;
    u8 f130;
    s8 pad131[0x1B0 - 0x131];
    s32 f1B0;
    u8 f1B4;
    u8 f1B5;
    s8 pad1B6[0x224 - 0x1B6];
    f32 f224;
    u8 f228;
    s8 pad229[0x22C - 0x229];
    s32 f22C;
    u8 f230;
    s8 pad231[0x234 - 0x231];
    s32 f234;
} MainObj;
extern UnkF32 D_803235A8;
extern SubObj *gSlotBase;
extern u8 sGameMode;
extern f32 D_8033EDFC;
extern u8 sTuningIndex;

/* Boss-stage setup: resets the boss object, sets up the camera and sprite handles, then configures the HUD. */ void func_8028D268(MainObj *boss, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    boss->f0 = gSlotBase;
    boss->f4 = arg3;
    boss->f8 = 1;
    boss->f130 = 0;
    boss->fC = 0.0f;
    boss->f10 = arg4;
    { SubObj *s = boss->f0; boss->f58 = s->f7168; }
    setChanRecordState(0, 9);
    loadLevelDs(0x4E);
    loadLevelDs(0xB);
    {
        SubObj *p = boss->f0;
        func_8028E1D0(&p->f78, (s32)p);
    }
    setSubStateEnabled(&boss->f0->f78, 1);
    { UnkF32 sp34; sp34 = D_803235A8;
    {
        f32 fv = sp34.f[sTuningIndex];
        playMusicTrack(&boss->f0->f6B8, arg5, fv);
    }
    if (sGameMode == 0x10) {
        boss->f230 = 1;
        loadLevelDs(0xE);
        arg3 = uvSprtGetId();
        boss->f234 = arg3;
        applySpriteProps(arg3, 9, 0x22, 2, 0xE5, 0xBB, 0);
    } else {
        boss->f230 = 0;
    }
    if (boss->f230 == 0) {
        setChanTerraId(1, arg1);
        setChanEnvId(1, arg2);
        setChanRecordState(1, 0xA);
        setChanRegion(1, -3.0f, 3.0f, -3.0f, 3.0f, 10.0f, D_8033EDFC);
        setChanRect(1, 0xE5, 0x125, 0x7D, 0xB9);
        setChanRecordState(1, 0);
    }
    boss->f12A = 0;
    boss->f12C = 0.0f;
    arg3 = allocEntityId();
    boss->f1B0 = arg3;
    uvDobjSetModel(arg3, 0xFFFF);
    uvDobjSetFlags(boss->f1B0, 0);
    boss->f1B4 = 0;
    boss->f1B5 = 0;
    boss->f228 = 0;
    boss->f22C = 0xFFFF;
    boss->f224 = 0.0f;
    func_8030888C(boss->f4, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    arg3 = uvSprtGetId();
    boss->f68 = arg3;
    applySpriteProps(arg3, 9, 0x20, 2, 0xE5, 0xC0, 0);
    arg3 = uvSprtGetId();
    boss->f5C = arg3;
    applySpriteProps(arg3, 9, 0x1D, 2, 0xCC, 0xC0, 0);
    arg3 = uvSprtGetId();
    boss->f64 = arg3;
    applySpriteProps(arg3, 9, 0x1E, 2, 0xE5, 0x7D, 0);
    arg3 = uvSprtGetId();
    boss->f60 = arg3;
    applySpriteProps(arg3, 9, 0x1F, 2, 0x125, 0xC0, 0);
    arg3 = uvSprtGetId();
    boss->f6C = arg3;
    applySpriteProps(arg3, 9, 0x1C, 2, 0xE5, 0x1B, 0);
    fillTileMap(0, 0, 0);
    setSelectorParams(3, 0, 1, 0, 0);
} }

