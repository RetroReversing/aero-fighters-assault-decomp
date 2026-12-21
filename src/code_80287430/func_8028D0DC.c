#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void func_80307D64(s32); /* extern */
void releaseStageResources(s32, s32); /* extern */
void enableDobjParts(s32); /* extern */
void func_80288DE4(s32); /* extern */
extern u8 sGameMode;

/* Frees the enemy's model handle at +0x1B0 using the release routine for the current game mode (modes 0x10..0x13); other modes free nothing. */ void func_8028D0DC(void *enemy) {
    s32 gameMode = sGameMode;
    switch (gameMode) {
    case 0x10:
        func_80307D64(*(s32 *)((u8 *)enemy + 0x1B0));
        break;
    case 0x11:
        releaseStageResources(*(s32 *)((u8 *)enemy + 0x1B0), 0x28);
        break;
    case 0x12:
        enableDobjParts(*(s32 *)((u8 *)enemy + 0x1B0));
        break;
    case 0x13:
        func_80288DE4(*(s32 *)((u8 *)enemy + 0x1B0));
        break;
    }
}
