#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void mtxCopy(void *, void *);
s32 allocEntityId(void);
void mtxTranslateBy(void *, f32, f32, f32);
void math_mtx4Identity(float *);
M2C_UNK uvDobjSetModel(s32, s32);
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *);
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);
M2C_UNK setEntityDobjFlags(s32, M2C_UNK);
M2C_UNK loadLevelDs(M2C_UNK);
s32 uvSprtGetId();
M2C_UNK applySpriteProps(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
void setSelectorParams(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK mtxRotateAxis(f32 *, M2C_UNK, M2C_UNK);
void playMusicTrack(void *, s32, f32);
void fillTileMap(M2C_UNK, M2C_UNK, M2C_UNK);
u8 getCraftSideFlagBit(M2C_UNK);
extern s32 D_80328E7C;
extern s32 D_80328E94;
extern s32 D_80328EAC;
extern s32 D_80328EC4;
extern s32 D_80328EDC;
extern s32 D_80328EF4;
extern s32 D_80328F0C;
extern s32 D_80328F24;
extern M2C_UNK D_80328F3C;
typedef struct { s32 w[7]; } Blk;
extern Blk D_80328F54;
extern f32 D_8034481C;
extern f32 D_80344820;
extern f32 D_80344824;
extern f32 D_80344828;
extern f32 D_8034482C;
extern u8 sTuningIndex;

/* Sets up the briefing screen: stores the mode, creates the row and text objects with their layout, and copies the layout matrix into screen+0x4DD4. */ s32 func_802FA5F0(void *screen, s32 mode) {
    f32 mtx[16];
    f32 tableValue;
    f32 rowY;
    s32 *rowSrc;
    Blk layoutTable;
    s32 objId;
    u8 *rowObj;

    M2C_FIELD(screen, s32 *, 0) = mode;
    M2C_FIELD(screen, s8 *, 4) = 1;
    M2C_FIELD(screen, s8 *, 0xC) = 0;
    M2C_FIELD(screen, s8 *, 0xD) = 0;
    M2C_FIELD(screen, f32 *, 8) = 0.0f;
    loadLevelDs(4);
    loadLevelDs(0x18);
    loadLevelDs(0xB);
    objId = allocEntityId();
    M2C_FIELD(screen, s32 *, 0x10) = objId;
    uvDobjSetModel(objId, 0x51);
    uvDobjSetFlags(M2C_FIELD(screen, s32 *, 0x10), 2);
    math_mtx4Identity(mtx);
    getEntityPartMatrix(M2C_FIELD(screen, s32 *, 0x10), 0, mtx);
    M2C_FIELD(screen, s8 *, 0x70) = 0;
    rowSrc = &D_80328F24;
    rowObj = screen;
    M2C_FIELD(screen, f32 *, 0xB4) = 1.0f;
    rowY = 100.0f;
    do {
        objId = allocEntityId();
        M2C_FIELD(rowObj, s32 *, 0x14) = objId;
        uvDobjSetModel(objId, *rowSrc);
        setEntityDobjFlags(M2C_FIELD(rowObj, s32 *, 0x14), 2);
        math_mtx4Identity(mtx);
        mtxTranslateBy(mtx, 0.0f, rowY, 5.0f);
        mtxRotateAxis(mtx, 0x407B53D8, 0x7A);
        getEntityPartMatrix(M2C_FIELD(rowObj, s32 *, 0x14), 0, mtx);
        rowY -= 40.0f;
        rowObj += 4;
        rowSrc += 1;
    } while (rowSrc != &D_80328F3C);
    M2C_FIELD(screen, s32 *, 0x2C) = (s32) D_80328E7C;
    M2C_FIELD(screen, s32 *, 0x30) = (s32) D_80328E94;
    M2C_FIELD(screen, s32 *, 0x34) = (s32) D_80328EC4;
    M2C_FIELD(screen, s32 *, 0x38) = (s32) D_80328EDC;
    M2C_FIELD(screen, s32 *, 0x3C) = (s32) D_80328EF4;
    M2C_FIELD(screen, s32 *, 0x40) = (s32) D_80328F0C;
    M2C_FIELD(screen, s32 *, 0x44) = (s32) D_80328EAC;
    objId = uvSprtGetId();
    M2C_FIELD(screen, s32 *, 0x48) = objId;
    applySpriteProps(objId, 9, 2, 2, 0xE5, 0x62, 0);
    objId = uvSprtGetId();
    M2C_FIELD(screen, s32 *, 0xAC) = objId;
    applySpriteProps(objId, 9, 0x20, 2, 0xE5, 0xC0, 0);
    objId = uvSprtGetId();
    M2C_FIELD(screen, s32 *, 0xA0) = objId;
    applySpriteProps(objId, 9, 0x1D, 2, 0xCC, 0xC0, 0);
    objId = uvSprtGetId();
    M2C_FIELD(screen, s32 *, 0xA8) = objId;
    applySpriteProps(objId, 9, 0x1E, 2, 0xE5, 0x7D, 0);
    objId = uvSprtGetId();
    M2C_FIELD(screen, s32 *, 0xA4) = objId;
    applySpriteProps(objId, 9, 0x1F, 2, 0x125, 0xC0, 0);
    objId = uvSprtGetId();
    M2C_FIELD(screen, s32 *, 0xB0) = objId;
    applySpriteProps(objId, 9, 0x1C, 2, 0xE5, 0x1B, 0);
    M2C_FIELD(screen, u8 *, 0x4C) = getCraftSideFlagBit(0xA);
    M2C_FIELD(screen, u8 *, 0x4D) = getCraftSideFlagBit(0xB);
    if (M2C_FIELD(screen, u8 *, 0x4C) == 0) {
        uvDobjSetFlags(M2C_FIELD(screen, s32 *, 0x24), 0);
    }
    if (M2C_FIELD(screen, u8 *, 0x4D) == 0) {
        uvDobjSetFlags(M2C_FIELD(screen, s32 *, 0x28), 0);
    }
    setSelectorParams(6, 0, 1, 0, 0);
    layoutTable = D_80328F54;
    tableValue = *(f32 *)((s8 *)&layoutTable + sTuningIndex * 4);
    playMusicTrack(*(u8 **)screen + 0x6B8, 0x18, tableValue);
    M2C_FIELD(screen, f32 *, 0x58) = 35.0f;
    M2C_FIELD(screen, f32 *, 0x60) = 35.0f;
    M2C_FIELD(screen, f32 *, 0x5C) = (100.0f - (f32) M2C_FIELD(screen, s8 *, 0xC) * 40.0f) + 6.0f;
    M2C_FIELD(screen, f32 *, 0x64) = D_8034481C;
    M2C_FIELD(screen, f32 *, 0x68) = D_80344820;
    M2C_FIELD(screen, f32 *, 0x6C) = 0.0f;
    fillTileMap(0, 0, 0);
    mtx[2] = 0.0f;
    mtx[3] = 0.0f;
    mtx[5] = 0.0f;
    mtx[7] = 0.0f;
    mtx[9] = 0.0f;
    mtx[11] = 0.0f;
    mtx[12] = 35.0f;
    mtx[14] = 35.0f;
    mtx[6] = D_80344824;
    mtx[8] = D_80344824;
    mtx[0] = -0.0f;
    mtx[1] = 1.0f;
    mtx[4] = D_80344828;
    mtx[10] = D_8034482C;
    mtx[13] = 106.0f;
    mtx[15] = 1.0f;
    mtxCopy((0, *(u8 **)screen) + 0x4DD4, mtx);
    return 1;
}

