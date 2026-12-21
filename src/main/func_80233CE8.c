#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[1];
    u8 active;
    u8 pad2[0x62];
} Sprite;

typedef struct {
    u8 pad[0x2C];
    u16 nsprts;
} PoolConfig;

s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
extern char sSprtNsprtsLabel[];
extern Sprite *gSpritePool;
extern PoolConfig gPoolConfig;

s32 func_80233CE8(void) {
    s32 i;

    for (i = 0; i < gPoolConfig.nsprts; i++) {
        if (gSpritePool[i].active == 0) {
            gSpritePool[i].active = 1;
            return i;
        }
    }
    uvSysPropsCheckCapacity(i, sSprtNsprtsLabel, &gPoolConfig.nsprts);
    return -1;
}

