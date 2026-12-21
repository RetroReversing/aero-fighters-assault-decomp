#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[9];
    u16 unkC;
    u8 padE[0x56];
} Sprite;

void drawSpriteObject(void *);
void emitSpriteRenderState(s32 *);
void spResetRenderState(s32 *);
extern s32 gDisplayListPtr;
extern u16 gSprtCount;
extern Sprite *gSpritePool;

/* Draws every active sprite in gSpritePool inside one display-list block: resets render state, skips inactive or hidden entries (unk0/unk2 zero, unkC == 0xFFF), then flushes and rewinds the list pointer. */ void func_8023403C(void) {
    s32 spriteIdx;
    Sprite *sprite;

    spResetRenderState(&gDisplayListPtr);
    for (spriteIdx = 0; spriteIdx < gSprtCount; spriteIdx++) {
        sprite = &gSpritePool[spriteIdx];
        if (sprite->unk0 == 0 || sprite->unk2 == 0) {
            continue;
        }
        if (sprite->unkC == 0xFFF) {
            continue;
        }
        drawSpriteObject(sprite);
    }
    emitSpriteRenderState(&gDisplayListPtr);
    gDisplayListPtr -= 8;
}

