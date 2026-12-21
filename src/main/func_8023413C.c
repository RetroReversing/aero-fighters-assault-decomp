#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK debugPrintf(M2C_UNK *, s32);              /* extern */
M2C_UNK drawSpriteObject(void *);                      /* extern */
M2C_UNK emitSpriteRenderState(s32 *);                       /* extern */
M2C_UNK spResetRenderState(s32 *, s32, void *);          /* extern */
extern M2C_UNK sUvSprtDrawInvalidIdMsg;
extern s32 gDisplayListPtr;
extern u16 gSprtCount;
extern s32 gSpritePool;

/* Draws sprite spriteId from the sprite pool (0x64-byte entries) unless its id field at +0xC is 0xFFF; resets render state, draws the sprite and emits its render state into the display list. */
void func_8023413C(s32 spriteId) {
    void *sprite;
    void *sp1C;

    if (spriteId >= (s32) gSprtCount) {
        debugPrintf(&sUvSprtDrawInvalidIdMsg, spriteId);
        return;
    }
    sprite = (spriteId * 0x64) + gSpritePool;
    if (M2C_FIELD(sprite, u16 *, 0xC) != 0xFFF) {
        sp1C = sprite;
        spResetRenderState(&gDisplayListPtr, spriteId, sprite);
        drawSpriteObject(sp1C);
        emitSpriteRenderState(&gDisplayListPtr);
        gDisplayListPtr -= 8;
    }
}
