#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct Gfx {
    unsigned int w0;
    unsigned int w1;
} Gfx;

void func_8023CD40(void *, s32, s32);
s32 spDraw(void *);
void spScale(void *, f32, f32);
extern void *gChanState;
extern u16 gActiveBufferIdx;
extern Gfx *gDisplayListPtr;
extern s32 gDisplayStateFlags;
extern s32 gDisplayStateFlagsShadow;

/* Draws one sprite object: scales it from its reference object's size, copies its colour and position bytes into the sprite state, and appends its display-list word; then resets the display state flags. */ void func_80233EA0(u8 *sprite) {
    u32 refIndex;
    void *refObj;
    u8 *spriteState;
    f32 scaleX;
    f32 scaleY;
    s32 dlWord;
    Gfx *gfx;

    *(s32 *)(sprite + 0x50) = *(s32 *)((sprite + 0x5C) + (gActiveBufferIdx * 4));
    *(s32 *)(sprite + 0x54) = *(s32 *)(sprite + 0x50);
    refIndex = *(u16 *)(sprite + 0xC);
    if (refIndex != 0xFFFF) {
        refObj = ((void **)(*(s32 *)((s8 *)gChanState + 0x2C)))[refIndex];
        scaleX = (f32)*(s16 *)(sprite + 4) / (f32)*(u16 *)((u8 *)refObj + 0xA);
        scaleY = (f32)*(s16 *)(sprite + 6) / (f32)*(u16 *)((u8 *)refObj + 0xC);
        spriteState = sprite + 0x18;
        spScale(spriteState, scaleX, scaleY);
    } else {
        spriteState = sprite + 0x18;
        spScale(spriteState, 1.0f, 1.0f);
    }
    spriteState[0x18] = sprite[0xE];
    spriteState[0x19] = sprite[0xF];
    spriteState[0x1A] = sprite[0x10];
    spriteState[0x1B] = sprite[0x11];
    func_8023CD40(spriteState, *(s16 *)(sprite + 8), (s16)(0xF0 - *(s16 *)(sprite + 0xA)));
    dlWord = spDraw(spriteState);
    if (dlWord != 0) {
        gfx = gDisplayListPtr++;
        gfx->w1 = dlWord;
        gfx->w0 = 0x06000000;
    }
    gDisplayStateFlags = (gDisplayStateFlags & ~0xFFF) | 0xFFE;
    gDisplayStateFlagsShadow = 0xFFE;
}

