#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void resetSoundSlot(s32, s32);
f32 getParamTableValue(s32, s32);
u8 findFreeEmitter(void);
f64 getTimerSeconds(s32);
s32 debugPrintf(void *, ...);
extern char D_8032A1B4[];

typedef struct {
    f32 startTime; s32 unk4; f32 paramValue; s32 unkC; s32 unk10; s32 param14; s32 priority; s16 paramIdx; u8 unk1E; u8 unk1F;
} SoundSlot;
typedef struct {
    SoundSlot slots[256]; u8 pad[0x20]; u8 activeSlot;
} SoundPool;
typedef struct {
    f32 startTime; u8 slot;
} SoundHandle;

/* Claims a free sound slot for a new emitter. If the pool is full, it takes the active slot only when that slot has lower priority. Fills in start time, param and priority. Returns 1 on success. */
s32 func_80301C74(SoundPool *pool, SoundHandle *outHandle, s32 paramIdx, s32 priority, s32 param14) {
    u8 slot;

    slot = findFreeEmitter();
    if (slot == 0xFF) {
        if (pool->activeSlot == 0xFF) {
            return 0;
        }
        if (pool->slots[pool->activeSlot].priority >= priority) {
            debugPrintf(D_8032A1B4);
            return 0;
        }
        slot = pool->activeSlot;
    }
    resetSoundSlot((s32)pool, slot);
    pool->slots[slot].startTime = (f32)getTimerSeconds(0);
    pool->slots[slot].paramIdx = (s16)paramIdx;
    pool->slots[slot].priority = priority;
    pool->slots[slot].paramValue = getParamTableValue((s32)pool, paramIdx);
    pool->slots[slot].param14 = param14;
    outHandle->slot = slot;
    outHandle->startTime = pool->slots[slot].startTime;
    return 1;
}

