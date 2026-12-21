#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 stopEmitter(u8);
s32 releaseEmitter(u8);
s32 isEmitterActive(u8);
void resetSoundSlot(void *, u8);

typedef struct {
    u8 pad[0x18];
    s32 unk18;
    u8 pad2[4];
} Entry;

typedef struct {
    Entry entries[0xFF];
    u8 pad[0x40];
    u8 unk2020;
} Pool;

/* Stops and releases emitter emitterId if it is active, resets its sound slot, then caches the first free pool entry (unk18 in [0, 99999)) as the next free index, or 0xFF if none. */ void func_80301D60(Pool *pool, u8 emitterId)
{
    f32 limit;
    u8 i;

    if (isEmitterActive(emitterId) != 0) {
        releaseEmitter(emitterId);
        stopEmitter(emitterId);
    }
    resetSoundSlot(pool, emitterId);
    if (pool->unk2020 != 0xFF) {
        for (i = 0; i < 0xFF; i++) {
            do {
                limit = 99999.0f;
            } while (0);
            if (pool->entries[i].unk18 >= 0 && pool->entries[i].unk18 < limit) {
                pool->unk2020 = i;
                return;
            }
        }
        pool->unk2020 = 0xFF;
    }
}

