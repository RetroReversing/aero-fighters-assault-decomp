#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void memsetBytes(s32, s32, s32);
s32 allocPoolBlock(s32);
extern s32 gPoolConfig;
extern s32 gSpritePool;

/* Allocates the sprite pool on first use (one 0x64-byte entry per slot, count at gPoolConfig+0x2C), then resets every entry to its idle defaults. */ void func_80233D90(void) {
    s32 block;
    s32 i;
    s32 offset;
    void *sprite;

    if (gSpritePool == 0) {
        block = allocPoolBlock((*((u16 *) (((char *) (&gPoolConfig)) + 0x2C))) * 0x64);
        gSpritePool = block;
        memsetBytes(block, 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x2C))) * 0x64);
    }
    i = 0;
    offset = 0;
    if (((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x2C)))) > 0) {
        do {
            i += 1;
            sprite = offset + gSpritePool;
            *((s16 *) (((char *) sprite) + 6)) = 0;
            *((s16 *) (((char *) sprite) + 0xA)) = 0;
            *((s8 *) (((char *) sprite) + 0)) = 0;
            *((s8 *) (((char *) sprite) + 1)) = 0;
            *((s8 *) (((char *) sprite) + 2)) = 0;
            *((u8 *) (((char *) sprite) + 0xE)) = 0xFF;
            *((u8 *) (((char *) sprite) + 0xF)) = 0xFF;
            *((u8 *) (((char *) sprite) + 0x10)) = 0xFF;
            *((u8 *) (((char *) sprite) + 0x11)) = 0xFF;
            *((s16 *) (((char *) sprite) + 0xC)) = 0xFFF;
            *((s32 *) (((char *) sprite) + 0x14)) = 0;
            *((s32 *) (((char *) sprite) + 0x5C)) = 0;
            *((s32 *) (((char *) sprite) + 0x60)) = 0;
            *((s16 *) (((char *) sprite) + 4)) = (s16) (*((s16 *) (((char *) sprite) + 6)));
            *((s16 *) (((char *) sprite) + 8)) = (s16) (*((s16 *) (((char *) sprite) + 0xA)));
            offset += 0x64;
        } while (i < ((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x2C)))));
    }
}


