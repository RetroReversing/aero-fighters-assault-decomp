#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern u8 sGameMode;
extern s32 menuCursorFlags;
extern u8 D_80348B9B;
extern s32 sStageGoneMsg;
f32 getFrameTime(void);
s16 getCraftModelId();
void *func_802A8C48(void *);
void resetPlayerState(void *);
void loadLevelDs(s32);
void func_80320C88(void);
void initWaveTables(void);
void func_80317CF8(void);
void func_802D1AD0(void);
void func_802E4E24(void *, s32, s32);
s32 lookupVehicleStateCode(void *, s32);
s32 getObjSlotHandle(void *, s32);
s32 func_802FC8CC(void *, s32);
void func_80318C14(void *, s32);
void setVehicleControlState(void *, s32);
void func_802E756C(void *, s32);
void func_802BBE70(void *, void *, void *, s32);
void setEmitterActive(void *, s32);
s32 func_802CD7A8(void *, s32);
s32 func_802CD7B8(void *, s32);
void func_802E7DA0(void *, s32);
void func_802E790C(void *, s32);
void func_802AFFF8(void *, f32);
void debugPrintf(void *);

/* Resets the per-match gameplay state for the current game mode: timers, player and CPU setup, and the stage/actor objects, then runs the stage's init hook. */ void func_802A9B84(u8 *arg0_in) {
    u8 *state;
    s32 timerFrames;
    state = arg0_in;

    *(s32 *)(state + 0x32A4) = 3;
    *(s8 *)(state + 0x32B8) = 0;
    *(f32 *)(state + 0x32B0) = getFrameTime();
    *(f32 *)(state + 0x32A8) = *(f32 *)(state + 0x32B0);
    *(s8 *)(state + 0x3628) = 0;
    *(s8 *)(state + 0x8A8) = 0;
    *(f32 *)(state + 0x32B4) = 6.0f;
    if (*(u8 *)(state + 0x3344) != 0) {
        *(s16 *)(state + 0x362A) = getCraftModelId();
    }
    if (*(void **)(state + 0x65FC) == NULL) {
        *(void **)(state + 0x65FC) = func_802A8C48(state);
    }
    ((void (*)(void *, void *, f32))(*(s32 **)((s8 *)*(void **)(state + 0x65FC) + 0x6C))[9])((s8 *)*(void **)(state + 0x65FC) + *(s16 *)((s8 *)*(void **)((s8 *)*(void **)(state + 0x65FC) + 0x6C) + 0x20), state, *(f32 *)(state + 0x32A8));
    func_80320C88();
    initWaveTables();
    func_80317CF8();
    func_802D1AD0();
    resetPlayerState((state + 0x365C));
    resetPlayerState((state + 0x4E3C));
    loadLevelDs(6);
    if ((s32)sGameMode < 0x10) {
        if (sGameMode == 0xC) {
            func_802E4E24((state + 0x365C), getObjSlotHandle(state + 0x340C, 1), 1);
            setVehicleControlState((state + 0x365C), func_802FC8CC(state + 0x340C, 1) & 0xFFFF);
        } else {
            if (*(u8 *)(state + 0x3344) != 0) {
                *(s16 *)(state + 0x362A) = getCraftModelId();
                *(s32 *)((s8 *)&menuCursorFlags + 4) = *(s32 *)((s8 *)&menuCursorFlags + 0x54);
                func_802E4E24((state + 0x365C), *(u8 *)((s8 *)&menuCursorFlags + 0x6C), 1);
            } else {
                func_802E4E24((state + 0x365C), lookupVehicleStateCode(state + 0x3350, 1), 1);
            }
            if (D_80348B9B || 1) setVehicleControlState((state + 0x365C), (D_80348B9B + 1) & 0xFFFF);
        }
        func_80318C14((state + 0x365C), 0);
        func_802E756C((state + 0x365C), 1);
        if (sGameMode == 0xC) {
            func_802BBE70(state + 0x4B88, state, (state + 0x365C), 0);
        } else {
            func_802BBE70(state + 0x4B88, state, (state + 0x365C), 0);
        }
        setEmitterActive(state + 0x4B88, 1);
        *(s32 *)(state + 0x4E18) = 5;
        *(void **)(state + 0x4E1C) = (state + 0x365C);
    }
    if (sGameMode == 0xC) {
        func_802E4E24((state + 0x4E3C), getObjSlotHandle(state + 0x340C, 2), 1);
        func_802E756C((state + 0x4E3C), 1);
        setVehicleControlState((state + 0x4E3C), func_802FC8CC(state + 0x340C, 2) & 0xFFFF);
        func_80318C14((state + 0x4E3C), 1);
        func_802BBE70(state + 0x6368, state, (state + 0x4E3C), 1);
        setEmitterActive(state + 0x6368, 1);
        *(s32 *)(state + 0x65B4) = 5;
        *(void **)(state + 0x4E1C) = (state + 0x365C);
        if (func_802CD7A8(state + 0x32BC, 2) == 0) {
            func_802E7DA0((state + 0x365C), 0x186A0);
        }
        if (func_802CD7A8(state + 0x32BC, 3) == 0) {
            func_802E790C((state + 0x365C), 0x186A0);
        }
        if (func_802CD7B8(state + 0x32BC, 2) == 0) {
            func_802E7DA0((state + 0x4E3C), 0x186A0);
        }
        if (func_802CD7B8(state + 0x32BC, 3) == 0) {
            func_802E790C((state + 0x4E3C), 0x186A0);
        }
        switch (func_802CD7A8(state + 0x32BC, 1)) {
        case 0:
            timerFrames = 0xE10;
            break;
        case 1:
            timerFrames = 0x258;
            break;
        case 2:
            timerFrames = 0x12C;
            break;
        default:
            break;
        }
        func_802AFFF8(state, (f32)timerFrames);
    }
    if (*(void **)(state + 0x65FC) != NULL) {
        ((void (*)(void *, void *, f32, void *))(*(s32 **)((s8 *)*(void **)(state + 0x65FC) + 0x6C))[19])((s8 *)*(void **)(state + 0x65FC) + *(s16 *)((s8 *)*(void **)((s8 *)*(void **)(state + 0x65FC) + 0x6C) + 0x48), state, *(f32 *)(state + 0x32A8), (state + 0x365C));
    } else {
        debugPrintf(&sStageGoneMsg);
    }
    *(s32 *)(state + 0x7170) = 0;
}

