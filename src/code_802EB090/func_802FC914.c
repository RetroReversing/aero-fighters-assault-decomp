#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s8 updateSelectorChannel(s32 a);
u8 updateSelectorInput(void *a, s32 b, s32 c, s32 d);
void loadSelectorEntry(void *a, void *b, void *c, s32 d, void *e);

/* Reads input for both selector channels; once both are ready, latches each channel's chosen value and runs its follow-up step. Returns the ready flag. */ u8 func_802FC914(u8 *selector) {
    u8 ready;

    ready = updateSelectorInput(selector, 0, selector + 4, selector + 6);
    if (ready != 0) {
        ready = updateSelectorInput(selector, 1, selector + 6, selector + 4);
        if (ready != 0) {
            if (*(s16 *)(selector + 4) == 1) {
                selector[0xA4] = updateSelectorChannel(0);
                loadSelectorEntry(selector, selector + 0xA4, selector + 0xA6, *(s32 *)(selector + 0x1C), selector + 0x24);
            } else if (*(s16 *)(selector + 4) == 2) {
                *(s16 *)(selector + 0x160) = updateSelectorChannel(0);
            }
            if (*(s16 *)(selector + 6) == 1) {
                selector[0xA5] = updateSelectorChannel(1);
                loadSelectorEntry(selector, selector + 0xA5, selector + 0xAC, *(s32 *)(selector + 0x20), selector + 0x64);
            } else if (*(s16 *)(selector + 6) == 2) {
                *(s16 *)(selector + 0x162) = updateSelectorChannel(1);
            }
        }
    }
    return ready;
}

