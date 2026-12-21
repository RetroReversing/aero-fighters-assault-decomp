#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 soundBase;
    u8 pad18[0x1C20 - 0x18];
    u8 soundPos[0xD];
    u8 soundPlayed;
    u8 pad1C2E[6];
    s16 codeSeq[11];
    s16 seqIdx;
} MenuCheatState;

void debugPrintf();
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 sumVarArgs(s32, s32);
extern s8 gMenuCheatEnabled;
extern s32 sMenuSeqIndexMsg;
extern s32 sMenuCheatEnabledMsg;

/* Advances the menu cheat sequence by one input; a wrong input resets it, and a full match enables the cheat and plays its sound once. */
void func_8030F364(MenuCheatState *state, s16 input) {
    if (input != state->codeSeq[++state->seqIdx]) {
        state->seqIdx = 0;
    }
    debugPrintf(&sMenuSeqIndexMsg, state->seqIdx);
    if (state->seqIdx == 0xA) {
        debugPrintf(&sMenuCheatEnabledMsg);
        if (state->soundPlayed == 0) {
            state->soundPlayed = 1;
            startSoundEmitter(state->soundBase + 0x8F4, state->soundPos, 0x31, sumVarArgs(0x384, 0), 0x38);
        }
        gMenuCheatEnabled = 1;
    }
}

