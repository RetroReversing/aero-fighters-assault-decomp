#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 allocPoolBlock(s32);
extern s32 gActiveLightCount;
extern s32 gRecordPool32;
extern s32 gLightGfxBuffer0;
extern s32 gLightGfxBuffer1;
extern s32 gLightColorBuffer0;
extern s32 gLightColorBuffer1;
extern s32 gLightGfxCount;
extern s32 gSceneLightCount;
extern u16 gPoolConfig;

/* Allocates the scene light buffers, sized from the pool config (record pool, two gfx buffers, two colour buffers), clears the record pool's headers, and zeroes the light counts. */ void func_80228080(void) {
    s32 i;
    s32 off;

    gRecordPool32 = allocPoolBlock((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x3E)) << 5);
    gLightGfxBuffer0 = allocPoolBlock((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x42)) * 0x10);
    gLightGfxBuffer1 = allocPoolBlock((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x42)) * 0x10);
    gLightColorBuffer0 = allocPoolBlock((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x40)) * 8);
    gLightColorBuffer1 = allocPoolBlock((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x40)) * 8);
    if ((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x3E)) > 0) {
        off = 0;
        i = 0;
        do {
            i++;
            *(s8 *)(gRecordPool32 + off) = 0;
            *(s8 *)(gRecordPool32 + off + 1) = 0;
            off += 0x20;
        } while (i < (s32)(*(u16 *)((s8 *)&gPoolConfig + 0x3E)));
    }
    gLightGfxCount = gSceneLightCount = gActiveLightCount = 0;
}

