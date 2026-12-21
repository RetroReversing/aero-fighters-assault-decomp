#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 allocEntityId(void);
void mtxTranslateBy(void *, f32, f32, f32);
void clearSpriteSlot(s32);
s32 getMenuCursorIndex(void);
void math_mtx4Identity(float *);
s32 uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, s32, f32 *);
s32 uvDobjSetFlags(s32, s32);
s32 loadLevelDs(s32);
s32 uvSprtGetId();
s32 applySpriteProps(s32, s32, s32, s32, s32, s32, s32);
s32 mtxRotateAxis(f32 *, f32, s32);
s32 fillTileMap(s32, s32, s32);
extern s32 D_80327008;
extern s32 D_80327050;
extern s32 D_80327098;
extern s8 gCoinCount;

/* Sets up the menu's rotating model preview: picks a frame count from getMenuCursorIndex (clamped to 1..4), allocates a sprite and display object for it, positions the model, and marks the preview active. */ void func_802C9D00(void *preview) {
    s32 oldSpriteId;
    s32 mtx[15];
    s32 id;
    s32 frameCount;

    id = getMenuCursorIndex();
    frameCount = id;
    if (id <= 0) {
        frameCount = 1;
    }
    if (frameCount >= 5) {
        frameCount = 4;
    }
    oldSpriteId = *(s32 *)((s8 *)preview + 0x14);
    *(s8 *)((s8 *)preview + 0x18) = 5;
    *(s8 *)((s8 *)preview + 0x19) = (s8) frameCount;
    *(s8 *)((s8 *)preview + 0x1B) = 0;
    *(s32 **)((s8 *)preview + 0x20) = &D_80327008;
    *(s32 **)((s8 *)preview + 0x28) = &D_80327050;
    *(s32 **)((s8 *)preview + 0x2C) = &D_80327098;
    *(s8 *)((s8 *)preview + 0x30) = 0;
    *(s8 *)((s8 *)preview + 0x32) = (u8)frameCount - 1;
    if (oldSpriteId != -1) {
        clearSpriteSlot(oldSpriteId);
        *(s32 *)((s8 *)preview + 0x14) = -1;
    }
    id = uvSprtGetId();
    *(s32 *)((s8 *)preview + 0x14) = id;
    applySpriteProps(id, 9, 0x15, 2, 0x10, 0xE0, 0);
    loadLevelDs(3);
    loadLevelDs(0x3D);
    loadLevelDs(0x29);
    loadLevelDs(0x4B);
    id = allocEntityId();
    *(s32 *)((s8 *)preview + 0x78) = id;
    uvDobjSetModel(id, 0x10);
    uvDobjSetFlags(*(s32 *)((s8 *)preview + 0x78), 2);
    *(f32 *)((s8 *)preview + 0x80) = -30.0f;
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, 400.0f, *(f32 *)((s8 *)preview + 0x80));
    mtxRotateAxis(mtx, *(f32 *)preview / (f32) 2.0, 0x7A);
    getEntityPartMatrix(*(s32 *)((s8 *)preview + 0x78), 0, mtx);
    gCoinCount = 0;
    fillTileMap(0, 0, 0);
    *(s8 *)((s8 *)preview + 0x34) = 1;
}

