#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 getObjectSlot(s32, s32);
extern s32 D_803278B4;

typedef struct {
    u8 pad0[0xDC];
    s32 slot;
    u8 active;
    u8 padE1;
    s16 pattern;
    u8 step;
    u8 padE5[3];
    s32 param;
    f32 speed;
    f32 total;
    f32 duration;
    f32 blend;
} BossPatternState;

/* Starts boss attack pattern `pattern` on state: stores speed and param, resets the step, sets the duration and blend for that pattern (total is their sum), marks the state active and claims an object slot. */
void func_802D6DC4(BossPatternState *state, u16 pattern, f32 speed, s32 param) {
    state->pattern = (u16)(s16)pattern;
    if (state->pattern == 1) {
        state->speed = speed;
        state->param = param;
        state->step = 0;
        state->duration = 2.0f;
        state->blend = 1.0f;
        state->total = state->duration + state->blend;
    } else if (state->pattern == 2) {
        state->speed = speed;
        state->param = param;
        state->step = 0;
        state->duration = 3.3f;
        state->blend = 1.0f;
        state->total = state->duration + state->blend;
    } else if (state->pattern == 3) {
        state->blend = 0.5f;
    }
    state->active = 1;
    state->slot = getObjectSlot(D_803278B4, 1);
}

