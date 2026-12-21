#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    s8 state;
    f32 startTime;
    f32 strength;
} RumbleSlot;

f64 getTimerSeconds(s32);
void startRumbleMotor(s32);

/* Starts a rumble on a controller slot if it is idle: stores the strength, records the start time and marks the slot active, then starts the motor when the slot has a rumble pak. */
void func_802E9BFC(RumbleSlot *slots, u8 index, f32 strength) {
    if (slots[index].active == 0) {
        slots[index].strength = strength;
        slots[index].startTime = (f32)getTimerSeconds(0);
        slots[index].state = 0;
        slots[index].active = 1;
        startRumbleMotor(index);
    }
}
