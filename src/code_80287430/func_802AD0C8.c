#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
M2C_UNK func_8021CEF8(s32, M2C_UNK, f64, s32);
M2C_UNK func_8021D228(s32, M2C_UNK, f32 *, M2C_UNK);
M2C_UNK func_8029DF08(void *);
M2C_UNK drawPauseMenu(void *, M2C_UNK);
M2C_UNK drawScreenFrame(void *, M2C_UNK);
s32 func_802AFD20(void *);
s32 func_802BCC2C(void *);
M2C_UNK drawTargetHud(void *, s32, s32, M2C_UNK);
M2C_UNK func_802D7314(void *);
M2C_UNK func_802E555C(void *);
s32 getVehicleActive(void *);
M2C_UNK func_8031A79C(M2C_UNK);
s32 func_80320CE0(void *);
M2C_UNK math_mtx4Identity(void *);
extern u8 sGameMode;

/* Per-frame gameplay update: ticks the object lists and camera, then draws the pause menu or screen frame. */ void func_802AD0C8(u8 *state) {
    s32 activeSlot;
    f32 slotParam;
    s32 idx;

    if ((sGameMode == 0xC) ? 1 : 0) {
        if ((M2C_FIELD(state, s32 *, 0x32A4) != 1) && (M2C_FIELD(state, s32 *, 0x32A4) != 2) && (M2C_FIELD(state, s32 *, 0x32A4) != 5) && (M2C_FIELD(state, s32 *, 0x32A4) != 6) && (M2C_FIELD(state, s32 *, 0x32A4) != 4) && (M2C_FIELD(state, s32 *, 0x32A4) != 8) && (M2C_FIELD(state, s32 *, 0x32A4) != 7)) {
            activeSlot = M2C_FIELD(state, s32 *, 0x7168);
            if (activeSlot >= 0) {
                func_8021D228(activeSlot, 3, &slotParam, 0);
                func_8021CEF8(activeSlot, 3, 0.0, 0);
            }
            for (idx = 0; idx < (s32) M2C_FIELD(state, u8 *, 0x6D44); idx++) {
                if ((((void **)(state + 0x6CE0))[idx] != NULL) && (func_80320CE0(((void **)(state + 0x6CE0))[idx]) != 0)) {
                    M2C_FIELD(M2C_FIELD(((u8 **)(state + 0x6CE0))[idx], void **, 0x7C), M2C_UNK (**)(void *, void *), 0x1C)(((u8 **)(state + 0x6CE0))[idx] + M2C_FIELD(M2C_FIELD(((u8 **)(state + 0x6CE0))[idx], void **, 0x7C), s16 *, 0x18), ((u8 **)(state + 0x6CE0))[idx]);
                }
            }
            for (idx = 0; idx < (s32) M2C_FIELD(state, u8 *, 0x6DA8); idx++) {
                if ((((void **)(state + 0x6D48))[idx] != NULL) && (func_80320CE0(((void **)(state + 0x6D48))[idx]) != 0)) {
                    M2C_FIELD(M2C_FIELD(((u8 **)(state + 0x6D48))[idx], void **, 0x7C), M2C_UNK (**)(void *, void *), 0x1C)(((u8 **)(state + 0x6D48))[idx] + M2C_FIELD(M2C_FIELD(((u8 **)(state + 0x6D48))[idx], void **, 0x7C), s16 *, 0x18), ((u8 **)(state + 0x6D48))[idx]);
                }
            }
            for (idx = 0; idx < (s32) M2C_FIELD(state, u8 *, 0x6E3C); idx++) {
                if ((((void **)(state + 0x6E28))[idx] != NULL) && (func_80320CE0(((void **)(state + 0x6E28))[idx]) != 0)) {
                    M2C_FIELD(M2C_FIELD(((u8 **)(state + 0x6E28))[idx], void **, 0x7C), M2C_UNK (**)(void *, void *), 0x1C)(((u8 **)(state + 0x6E28))[idx] + M2C_FIELD(M2C_FIELD(((u8 **)(state + 0x6E28))[idx], void **, 0x7C), s16 *, 0x18), ((u8 **)(state + 0x6E28))[idx]);
                }
            }
            for (idx = 0; idx < (s32) M2C_FIELD(state, u8 *, 0x6EE8); idx++) {
                if ((((void **)(state + 0x6EE0))[idx] != NULL) && (func_80320CE0(((void **)(state + 0x6EE0))[idx]) != 0)) {
                    M2C_FIELD(M2C_FIELD(((u8 **)(state + 0x6EE0))[idx], void **, 0x7C), M2C_UNK (**)(void *, void *), 0x1C)(((u8 **)(state + 0x6EE0))[idx] + M2C_FIELD(M2C_FIELD(((u8 **)(state + 0x6EE0))[idx], void **, 0x7C), s16 *, 0x18), ((u8 **)(state + 0x6EE0))[idx]);
                }
            }
            for (idx = 0; idx < (s32) M2C_FIELD(state, u8 *, 0x6674); idx++) {
                if ((((void **)(state + 0x664C))[idx] != NULL) && (M2C_FIELD(((void **)(state + 0x664C))[idx], u8 *, 0x14) != 0)) {
                    func_802D7314(((void **)(state + 0x664C))[idx]);
                }
            }
            if (getVehicleActive(state + 0x365C) != 0) {
                func_802E555C(state + 0x365C);
            }
            if (getVehicleActive(state + 0x4E3C) != 0) {
                func_802E555C(state + 0x4E3C);
            }
            func_8031A79C(1);
        }
    }
    if (M2C_FIELD(state, s32 *, 0x32A4) != 7) {
        math_mtx4Identity(state + 0x7174);
        M2C_FIELD(state, f32 *, 0x7174) = (f32) M2C_FIELD(state, f32 *, 0x71BC);
        M2C_FIELD(state, f32 *, 0x7188) = (f32) M2C_FIELD(state, f32 *, 0x71C0);
        M2C_FIELD(state, f32 *, 0x71A4) = 80.0f;
        M2C_FIELD(state, f32 *, 0x71A8) = 8.0f;
        if ((func_802BCC2C(state + 0x6368) != 0) && (func_802AFD20(state) == 0)) {
            if ((M2C_FIELD(state, s32 *, 0x65B4) == 5) || (M2C_FIELD(state, s32 *, 0x65B4) == 0xB) || (M2C_FIELD(state, s32 *, 0x65B4) == 9)) {
                drawTargetHud(state + 0x6368, M2C_FIELD(state, s32 *, 0x32A8), M2C_FIELD(state, s32 *, 0x32B0), 1);
            } else {
                drawTargetHud(state + 0x6368, M2C_FIELD(state, s32 *, 0x32A8), M2C_FIELD(state, s32 *, 0x32B0), 0);
            }
        }
    }
    if ((sGameMode == 0xC) ? 1 : 0) {
        if (M2C_FIELD(state, u8 *, 0x4E38) != 0) {
            drawPauseMenu(state, 2);
        } else {
            drawScreenFrame(state, 1);
        }
    }
    if (activeSlot >= 0) {
        func_8021CEF8(activeSlot, 3, (f64) slotParam, 0);
    }
    if (M2C_FIELD(state, s32 *, 0x32A4) == 7) {
        func_8029DF08(state + 0x3570);
    }
}

