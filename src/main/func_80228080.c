#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022BA58(s32);
extern s32 gActiveLightCount;
extern s32 gRecordPool32;
extern s32 D_80275A48;
extern s32 D_80275A4C;
extern s32 D_80275A50;
extern s32 D_80275A54;
extern s32 D_80275A58;
extern s32 D_80275A5C;
extern u16 gPoolConfig;

void func_80228080(void) {
    s32 i;
    s32 off;

    gRecordPool32 = func_8022BA58((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x3E)) << 5);
    D_80275A48 = func_8022BA58((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x42)) * 0x10);
    D_80275A4C = func_8022BA58((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x42)) * 0x10);
    D_80275A50 = func_8022BA58((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x40)) * 8);
    D_80275A54 = func_8022BA58((s32)(*(u16 *)((s8 *)&gPoolConfig + 0x40)) * 8);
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
    D_80275A58 = D_80275A5C = gActiveLightCount = 0;
}

