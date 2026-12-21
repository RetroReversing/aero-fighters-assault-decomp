#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setChanRecordState(s32, s32);
void func_8029DEDC(void *);
void teardownStageState(void *);
void debugPrintf(void *);
s32 updateStageEndPrompt(void *, s32, s32, void *);
void func_802A6920(void *);
void setupStageViewport(void *);
void initMenuState(void *, void *, void *, void *);
void func_802F6BA4(void *, s32);
void func_8030BFA0(s32);
extern u8 D_80325D70;
extern u8 D_80325D88;
extern u8 sGameMode;
extern u8 menuCursorFlags;

/* Per-frame stage-end handling: when the stage is not already ending and is active, sets the end-of-stage state from the game mode and the sub-state at +0x3624, then runs the end-state step. A won stage logs its result, a credit state goes to the credit screen, and otherwise it moves on to the next stage or finishes the stage. */ void func_802A6700(u8 *arg0) {
    u8 mode;
    if (*(s32 *)(arg0 + 0x32A4) != 4 && *(s32 *)(arg0 + 0x32A4) != 8 && *(u8 *)(arg0 + 0x3343) == 0 && *(u8 *)(arg0 + 0x35E0) != 0) {
        u8 remaining;
        *(s32 *)(arg0 + 0x4C00) = 0;
        mode = sGameMode;
        remaining = *(u8 *)(&menuCursorFlags + 0x48);
        if (mode == 0xC) {
            *(s32 *)(arg0 + 0x65B4) = 5;
            setChanRecordState(1, 0);
            setupStageViewport(arg0);
        }
        
        if (mode != 0xC && (s32)remaining <= 0) {
            u8 subState;
            subState = *(u8 *)(arg0 + 0x3624);
            if (subState == 1) {
                if (mode == 0xE || mode == 0xD) {
                    *(u8 *)(arg0 + 0x3628) = 8;
                }
            } else {
                if (mode != 0xE || mode != 0xD) {
                    *(s16 *)(&menuCursorFlags + 0x52) = 0;
                }
                *(u8 *)(arg0 + 0x3628) = 8;
                *(u8 *)(arg0 + 0x3624) = 5;
            }
        }
        if (updateStageEndPrompt((arg0 + 0x3570), *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0), &menuCursorFlags) == 0) {
            s32 resultState = *(u8 *)(arg0 + 0x3624);
            switch (resultState) {
                case 1:
                    debugPrintf(&D_80325D70);
                    *(s32 *)(arg0 + 0x32A4) = 4;
                    break;
                case 2:
                    debugPrintf(&D_80325D88);
                    func_802A6920(arg0);
                    break;
                default:
                    *(s32 *)(arg0 + 0x32A4) = 8;
                    if (sGameMode != 0xC && sGameMode != 0xE && sGameMode != 0xD) {
                        *(s8 *)(&menuCursorFlags + 0x49) = *(u8 *)(&menuCursorFlags + 0x48) - 1;
                        *(s32 *)(&menuCursorFlags + 4) = *(s32 *)(&menuCursorFlags + 4) + 1;
                    }
                    if ((s32)*(u8 *)(&menuCursorFlags + 0x48) <= 0) {
                        func_802F6BA4(arg0 + 0x6D0, *(s32 *)(arg0 + 0x8A0) + *(s32 *)(arg0 + 0x8A4));
                    } else {
                        func_8030BFA0(0);
                        teardownStageState(arg0);
                        *(s32 *)(arg0 + 0x32A4) = 2;
                        initMenuState(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                        *(u8 *)(arg0 + 0x3343) = 1;
                    }
                    break;
            }
            func_8029DEDC((arg0 + 0x3570));
        }
    }
}

