#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022B780(s32, s32, s32);
s32 allocPoolBlock(s32);
extern s32 gPoolConfig;
extern s32 gSpritePool;

void func_80233D90(void) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    void *temp_v0_2;

    if (gSpritePool == 0) {
        temp_v0 = allocPoolBlock((*((u16 *) (((char *) (&gPoolConfig)) + 0x2C))) * 0x64);
        gSpritePool = temp_v0;
        func_8022B780(temp_v0, 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x2C))) * 0x64);
    }
    var_a0 = 0;
    var_a1 = 0;
    if (((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x2C)))) > 0) {
        do {
            var_a0 += 1;
            temp_v0_2 = var_a1 + gSpritePool;
            *((s16 *) (((char *) temp_v0_2) + 6)) = 0;
            *((s16 *) (((char *) temp_v0_2) + 0xA)) = 0;
            *((s8 *) (((char *) temp_v0_2) + 0)) = 0;
            *((s8 *) (((char *) temp_v0_2) + 1)) = 0;
            *((s8 *) (((char *) temp_v0_2) + 2)) = 0;
            *((u8 *) (((char *) temp_v0_2) + 0xE)) = 0xFF;
            *((u8 *) (((char *) temp_v0_2) + 0xF)) = 0xFF;
            *((u8 *) (((char *) temp_v0_2) + 0x10)) = 0xFF;
            *((u8 *) (((char *) temp_v0_2) + 0x11)) = 0xFF;
            *((s16 *) (((char *) temp_v0_2) + 0xC)) = 0xFFF;
            *((s32 *) (((char *) temp_v0_2) + 0x14)) = 0;
            *((s32 *) (((char *) temp_v0_2) + 0x5C)) = 0;
            *((s32 *) (((char *) temp_v0_2) + 0x60)) = 0;
            *((s16 *) (((char *) temp_v0_2) + 4)) = (s16) (*((s16 *) (((char *) temp_v0_2) + 6)));
            *((s16 *) (((char *) temp_v0_2) + 8)) = (s16) (*((s16 *) (((char *) temp_v0_2) + 0xA)));
            var_a1 += 0x64;
        } while (var_a0 < ((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x2C)))));
    }
}


