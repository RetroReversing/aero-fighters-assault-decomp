#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

/* Claims the first free sprite in the pool, marks it active and returns its index; reports a capacity error and returns -1 when the pool is full. */ s32 func_80233CE8(void) {
    s32 spriteId;

    for (spriteId = 0; spriteId < gPoolConfig.nsprts; spriteId++) {
        if (gSpritePool[spriteId].active == 0) {
            gSpritePool[spriteId].active = 1;
            return spriteId;
        }
    }
    uvSysPropsCheckCapacity(spriteId, sSprtNsprtsLabel, &gPoolConfig.nsprts);
    return -1;
}

