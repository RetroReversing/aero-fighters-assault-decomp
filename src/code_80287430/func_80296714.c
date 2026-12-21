#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void clearSpriteSlot(s32);
void setChanEnvId(s32, s32, void *);
s32 initSelectorTable(void *);
extern u8 gCraftSideFlag;
extern s8 gCoinPresetIndex;

/* Clears the craft's sprite slot, copies its channel and side state into the audio state, sets the channel env when valid, and resets the selector table. */ void func_80296714(void *craft) {
    s32 envId;
    s8 *audioState;

    clearSpriteSlot(*(s32 *)((s8 *)craft + 0x5B44));
    *(s32 *)((s8 *)craft + 0x5B44) = -1;
    gCoinPresetIndex = *(s32 *)((s8 *)craft + 0x5B3C);
    envId = *(s32 *)((s8 *)craft + 0x5B38);
    audioState = *(s8 **)((s8 *)craft + 0x5B34);
    *(s32 *)(audioState + 0x7168) = envId;
    if (envId >= 0) {
        setChanEnvId(0, envId, craft);
    }
    gCraftSideFlag = *(u8 *)((s8 *)craft + 0x5B20);
    initSelectorTable(*(s8 **)((s8 *)craft + 0x5B34) + 0x8F4);
}
