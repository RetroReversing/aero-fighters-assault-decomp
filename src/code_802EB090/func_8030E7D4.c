#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void stopEmitterSlot(s32 arg0, void *arg1);
extern s8 gCoinPresetIndex;

/* Marks the actor's emitter state as idle, saves the actor's byte at 0x1C30 to gCoinPresetIndex, and stops the four emitter slots at 0x1C00-0x1C18. */
void func_8030E7D4(u8 *actor)
{
    s8 *state;
    state = *(s8 **)(actor + 0x14);
    *(s32 *)(state + 0x7168) = -1;
    gCoinPresetIndex = (s8)*(s32 *)(actor + 0x1C30);
    stopEmitterSlot((s32)(*(s8 **)(actor + 0x14) + 0x8F4), actor + 0x1C00);
    stopEmitterSlot((s32)(*(s8 **)(actor + 0x14) + 0x8F4), actor + 0x1C08);
    stopEmitterSlot((s32)(*(s8 **)(actor + 0x14) + 0x8F4), actor + 0x1C10);
    stopEmitterSlot((s32)(*(s8 **)(actor + 0x14) + 0x8F4), actor + 0x1C18);
}
