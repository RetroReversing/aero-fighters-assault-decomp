#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80205AA0(s32, s32);
void func_80205E0C(s32, s32);
void func_8021CEF8(s32, s32, f32, f32, s32);
s8 func_80223E1C(s32);
void loadLevelDs(s32);
void copy_matrix(void *, void *);
void resetMainMenu(void *);
void fillTileMap(s32, s32, s32);
void math_mtx4Identity(f32 *);
extern s32 D_8032702C;
extern s32 D_80327074;

/* Sets up the menu object for a menu session: stores the game and its two data blocks, resets the menu's state and timers, clears its identity matrix and selection, and marks the session as open. */ s32 func_802CD3F8(u8 *menu, void *game, s32 dataA, s32 dataB) {
    char identity[0x40];
    void *gameObj;

    *(void **)(menu + 8) = game;
    *(s32 *)(menu + 0xC) = dataA;
    *(s32 *)(menu + 0x10) = dataB;
    *(s8 *)(menu + 0x88) = 0;
    *(s32 *)(menu + 0x28) = (s32)&D_8032702C;
    *(s32 *)(menu + 0x2C) = (s32)&D_80327074;
    *(s8 *)(menu + 0x18) = 2;
    *(f32 *)menu = 0.0f;
    loadLevelDs(9);
    loadLevelDs(0x33);
    func_80205AA0(0, 1);
    math_mtx4Identity((f32 *)identity);
    gameObj = *(void **)(menu + 8);
    copy_matrix((u8 *)gameObj + 0x4DD4, identity);
    gameObj = *(void **)(menu + 8);
    *(s32 *)((u8 *)gameObj + 0x7168) = 9;
    func_80205E0C(0, 9);
    func_8021CEF8(9, 3, 0.0f, 0, 0);
    func_80205E0C(0, 0xFFFF);
    *(s32 *)(menu + 0x14) = -1;
    *(s32 *)(menu + 0x78) = 0xFFFF;
    resetMainMenu(menu);
    *(s8 *)(menu + 0x7C) = func_80223E1C(1);
    fillTileMap(0, 0, 0);
    *(u8 *)(menu + 0x89) = 1;
    *(u8 *)(menu + 0x34) = 1;
    return 1;
}
